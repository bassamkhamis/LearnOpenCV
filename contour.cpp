#include <opencv2/opencv.hpp>
#include <iostream>

using namespace std;
using namespace cv;


void run_lesson_12_contour()
{
	Mat img, img_gray, img_binary;
	imread("shapes.png", img);

	cvtColor(img, img_gray, COLOR_BGR2GRAY);

	//threshold(img_gray, img_binary, 148, 255, THRESH_BINARY);
	Canny(img_gray, img_binary,150, 255);

	vector<vector<Point>> contours;
	vector<Vec4i> hierarchy;
	findContours(img_binary, contours, hierarchy, RETR_EXTERNAL, CHAIN_APPROX_NONE); //  RETR_TREE,
	// draw contours on the original image
	Mat image_copy = img.clone();
	drawContours(image_copy, contours, -1, Scalar(0, 255, 0), 2);

	imshow("img", img);
	imshow("img gray", img_gray);
	imshow("img binary", img_binary);
	imshow("img contour", image_copy);
	waitKey();

	Mat channels[3];
	split(img, channels);

	//Mat grays[3];
	//cvtColor(channels[0], grays[0], COLOR_2);

	//imshow("B channel", channels[0]);
	//imshow("G channel", channels[1]);
	//imshow("R channel", channels[2]);
	//waitKey();
	
	destroyAllWindows();


}