#include <iostream>
#include <string>
#include <opencv2/opencv.hpp>

using namespace cv;
using namespace std;

class HybridImage {
    Mat low, high, img1, img2, hybrid_norm;
    String path1, path2;
public:
    HybridImage(const String path1 = "albert-einstein.jpg", const String path2 = "marilyn-monroe.jpg") : path1(path1), path2(path2){

    }

    void process() {
        this->img1 = imread(path1, IMREAD_GRAYSCALE);
        img2 = imread(path2, IMREAD_GRAYSCALE);

        if (img1.empty() || img2.empty()) {
            cout << "Error: cannot load one or both images!\n";
            return;
        }

        // Make sure both images have the **same size**
        const int W = 500;
        const int H = 400;
        resize(img1, img1, Size(W, H), 0, 0, INTER_LINEAR);
        resize(img2, img2, Size(W, H), 0, 0, INTER_LINEAR);


        low = img2.clone();   // Marilyn → low frequencies
        high = img1.clone();   // Einstein → high frequencies

        // Apply filters (tune kernelSize & sigma!)
        applyLowPass(low, low, 21, 7.0);
        applyHighPass(high, high, 21, 7.0);

        // Convert to float32 so we can add properly
        Mat lowF, highF;
        low.convertTo(lowF, CV_32F);
        high.convertTo(highF, CV_32F);

        // Create hybrid
        Mat hybrid = lowF + highF;

        // Normalize to 0–255 for visualization
        double minVal, maxVal;
        minMaxLoc(hybrid, &minVal, &maxVal);
        hybrid_norm;
        hybrid.convertTo(hybrid_norm, CV_8U, 255.0 / (maxVal - minVal), -minVal * 255.0 / (maxVal - minVal));
    }

    void show() {
        // Show results
        imshow("Original Albert", this->img1);
        imshow("Original Marilyn", this->img2);
        imshow("Low-pass (Marilyn)", this->low);
        imshow("High-pass (Albert)", this->high);
        imshow("Hybrid (best at ~30–50 cm distance)", this->hybrid_norm);

        waitKey(0);
    }

    private:
        // Simple low-pass = Gaussian blur
        void applyLowPass(Mat& src, Mat& dst, int kernelSize = 21, double sigma = 5.0) {
            GaussianBlur(src, dst, Size(kernelSize, kernelSize), sigma, sigma);
        }

        // High-pass = original - low-pass  (most common simple method)
        void applyHighPass(const Mat& src, Mat& dst, int kernelSize = 21, double sigma = 5.0) {
            Mat low;
            GaussianBlur(src, low, Size(kernelSize, kernelSize), sigma, sigma);
            subtract(src, low, dst);           // high = src - low
            // Optional: shift to positive range (0..255) for visualization
            dst.convertTo(dst, CV_8U, 1.0, 128.0);  // center around 128
        }
};


//void generate_hyperImage()
//{
//
//
//    // Load images in grayscale
//    Mat img1 = imread("albert-einstein.jpg", IMREAD_GRAYSCALE);
//    Mat img2 = imread("marilyn-monroe.jpg", IMREAD_GRAYSCALE);
//
//    if (img1.empty() || img2.empty()) {
//        cout << "Error: cannot load one or both images!\n";
//        return ;
//    }
//
//    // Make sure both images have the **same size**
//    const int W = 500;
//    const int H = 400;
//    resize(img1, img1, Size(W, H), 0, 0, INTER_LINEAR);
//    resize(img2, img2, Size(W, H), 0, 0, INTER_LINEAR);
//
//
//    Mat low = img2.clone();   // Marilyn → low frequencies
//    Mat high = img1.clone();   // Einstein → high frequencies
//
//    // Apply filters (tune kernelSize & sigma!)
//    applyLowPass(low, low, 21, 7.0);
//    applyHighPass(high, high, 21, 7.0);
//
//    // Convert to float32 so we can add properly
//    Mat lowF, highF;
//    low.convertTo(lowF, CV_32F);
//    high.convertTo(highF, CV_32F);
//
//    // Create hybrid
//    Mat hybrid = lowF + highF;
//
//    // Normalize to 0–255 for visualization
//    double minVal, maxVal;
//    minMaxLoc(hybrid, &minVal, &maxVal);
//    Mat hybrid_norm;
//    hybrid.convertTo(hybrid_norm, CV_8U, 255.0 / (maxVal - minVal), -minVal * 255.0 / (maxVal - minVal));
//
//    // Show results
//    imshow("Original Albert", img1);
//    imshow("Original Marilyn", img2);
//    imshow("Low-pass (Marilyn)", low);
//    imshow("High-pass (Albert)", high);
//    imshow("Hybrid (best at ~30–50 cm distance)", hybrid_norm);
//
//    imwrite("hybrid_grayscale.jpg", hybrid_norm);
//
//    waitKey(0);
//}
