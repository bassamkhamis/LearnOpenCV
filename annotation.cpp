#include <iostream>
#include <opencv2/opencv.hpp>

using namespace cv;
using namespace std;



void run_lesson_6_annotate_text()
{
	Mat img = imread("sample.jpg", IMREAD_UNCHANGED);
	imshow("img", img);
	waitKey();

	Mat text_img = img.clone();

	putText(text_img, "I am happy dog!", Point(50,350), FONT_HERSHEY_DUPLEX, 1.5, Scalar(250, 225, 100));

	imshow("Text img", text_img);
	waitKey();

	img.release();
	text_img.release();
	destroyAllWindows();
}


void run_lesson_6_annotate_rect()
{
	Mat img = imread("sample.jpg", IMREAD_UNCHANGED);
	imshow("img", img);
	waitKey();

	Mat rect_img = img.clone();

	Point start_point(300, 115);
	Point end_point(500, 260);
	// Draw a rectangle using the rectangle() function
	rectangle(rect_img, start_point, end_point, Scalar(0, 0, 255), 3, 8, 0);

	imshow("rect img", rect_img);
	waitKey();

	img.release();
	rect_img.release();
	destroyAllWindows();
}

void run_lesson_6_annotate_circle()
{
	Mat img = imread("sample.jpg", IMREAD_UNCHANGED);
	imshow("img", img);
	waitKey();

	Mat circle_img = img.clone();
	Point center(415, 190);
	int radius = 100;

	circle(circle_img, center, radius, Scalar(255, 255, 0), 3, 8, 0); // to fill out circle thickness = -1
	imshow("circle img", circle_img);
	waitKey();

	img.release();
	circle_img.release();
	destroyAllWindows();
}

void run_lesson_6_annotate_line()
{
	Mat img = imread("sample.jpg", IMREAD_UNCHANGED);
	imshow("img", img);
	waitKey();
	
	Mat line_img = img.clone();
	Point a(300, 100);
	Point b(500, 100);

	line(line_img, a, b, Scalar(150, 150, 0), 3);
	imshow("line img",line_img);
	waitKey();

	img.release();
	line_img.release();
	destroyAllWindows();
}