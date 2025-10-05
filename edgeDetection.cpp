#include <iostream>
#include <opencv2/opencv.hpp>

using namespace cv;
using namespace std;

void run_lesson_10_sobel()
{
	Mat img = imread("tiger.jpg",IMREAD_UNCHANGED);
	imshow("original", img);
	waitKey();

	Mat img_gray;
	cvtColor(img, img_gray, COLOR_BGR2GRAY);

	Mat img_blur;
	GaussianBlur(img_gray, img_blur,Size(3,3), 0);

	// Note: to use Scharr operator instead of sobel
	// set kerenl size to 1 instead of 3

	// Sobel edge detection
	Mat sobelx, sobely, sobelxy;
	Sobel(img_blur, sobelx, CV_64F, 1, 0, 5);
	Sobel(img_blur, sobely, CV_64F, 0, 1, 5);
	Sobel(img_blur, sobelxy, CV_64F, 1, 1, 5);

	/*
		before displaying it is better to convert from 64F to U8
		using convertScaleAbs
	*/
	Mat abs_sobelyx, abs_sobely;
	convertScaleAbs(sobely, abs_sobelyx);
	convertScaleAbs(sobely, abs_sobely);

	Mat sobel;
	addWeighted(abs_sobelyx, 0.5, abs_sobely, 0.5, 0, sobel);

	// not exactly: see: https://docs.opencv.org/3.4/d2/d2c/tutorial_sobel_derivatives.html
	imshow("Sobel", sobelx);
	waitKey(0);

	imshow("Sobel X", sobelx);
	waitKey(0);
	imshow("Sobel Y", sobely);
	waitKey(0);
	imshow("Sobel XY using Sobel() function", sobelxy);
	waitKey(0);

	Mat edges;
	Canny(img_blur, edges, 200, 250, 3, false);
	// Display canny edge detected image
	imshow("Canny edge detection", edges);
	waitKey(0);

	destroyAllWindows();
}