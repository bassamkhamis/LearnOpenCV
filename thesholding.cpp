#include <iostream>
#include <opencv2/opencv.hpp>

using namespace cv;
using namespace std;


void run_lesson_8_binary_thersholding()
{
	Mat img = imread("input_image.jpg", IMREAD_GRAYSCALE);

    Mat thre_img;
    threshold(img, thre_img, 127, 127, THRESH_TOZERO);

    imshow("thersholding to zero inverse", thre_img);

    waitKey();

    img.release();
    thre_img.release();
    destroyAllWindows();
}