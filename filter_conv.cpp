#include <iostream>
#include <opencv2/opencv.hpp>

using namespace cv;
using namespace std;

void run_lesson_7_filter_median()
{
	Mat img = imread("wood.png", IMREAD_UNCHANGED);
	//resize(img, img, Size(), 0.8, 0.8, INTER_CUBIC);

	Mat img_median;
	//GaussianBlur(img, img_gaussian, Size(9, 9), 0, 0);
	medianBlur(img, img_median, 5);

	imshow("img", img);
	imshow("img_median", img_median);
	waitKey();
	destroyAllWindows();
}

void run_lesson_7_filter_gaussin()
{
	Mat img = imread("wood.png", IMREAD_UNCHANGED);
	//resize(img, img, Size(), 0.8, 0.8, INTER_CUBIC);

	Mat img_gaussian;
	GaussianBlur(img, img_gaussian, Size(9,9), 0, 0);

	imshow("img", img);
	imshow("img_gaussian", img_gaussian);
	imwrite("gaussin_image.jpg", img_gaussian);
	run_lesson_7_filter_median();
	waitKey();
	destroyAllWindows();
}

void run_lesson_7_bilateral_filter()
{
	Mat image = imread("wood.png", IMREAD_UNCHANGED);

	Mat bilateral_filter;

	bilateralFilter(image, bilateral_filter, 9, 100, 100); // 75, 75

	imshow("Original", image);
	imshow("Bilateral filtering", bilateral_filter);

	imwrite("bilateral_filtering_2.jpg", bilateral_filter);
	waitKey(0);
	destroyAllWindows();
}

void run_lesson_7_sharpen()
{
	Mat image = imread("wood.png", IMREAD_UNCHANGED);

	Mat sharp_img;
	Mat kernel3 = (Mat_<double>(3, 3) << 0, -1, 0,
		-1, 5, -1,
		0, -1, 0);

	filter2D(image, sharp_img, -1, kernel3, Point(-1, -1), 0, BORDER_DEFAULT);
	imshow("Original", image);
	imshow("Sharpenned", sharp_img);
	imwrite("sharp_image.jpg", sharp_img);
	waitKey();
	destroyAllWindows();
}

void run_lesson_7_filter()
{
	Mat img = imread("test.jpg", IMREAD_UNCHANGED);

	resize(img, img, Size(), 0.8, 0.8, INTER_CUBIC);
	
	Mat kernel1 = (Mat_<double>(3, 3) << 0, 0, 0, 0, 1, 0, 0, 0, 0);
	Mat identity;
	filter2D(img, identity, -1, kernel1, Point(-1, -1), 0, 4);

	imshow("img", img);
	imshow("identity", identity);
	waitKey();
	destroyAllWindows();

	Mat kernel2 = Mat::ones(5, 5, CV_64F);
	kernel2 = kernel2 / 25;

	Mat ones;
	filter2D(img, ones, -1, kernel2,Point(-1, -1), 0, 4);

	// We can use blur function directly without define kernel matrix then call filter2D
	// blur(image, img_blur, Size(5,5)); // img_blur is Mat output

	imshow("img", img);
	imshow("ones kernel", ones);
	waitKey();
	destroyAllWindows();

}