#include<opencv2/opencv.hpp>
#include<iostream>

// Namespace nullifies the use of cv::function();
using namespace std;
using namespace cv;

void run_lesson_1()
{
	// Read image
	Mat img_color, img_grayscale, img_unchanged;
	img_color = imread("test.jpg", 1);
	img_grayscale = imread("test.jpg", cv::IMREAD_GRAYSCALE); // as 0
	img_unchanged = imread("test.jpg", -1);

	// Print image type and shape
	cout << "Color Image type : " << img_color.type() << endl;
	cout << "color Image depth : " << img_color.depth() << endl;
	cout << "grayscale image depth : " << img_grayscale.depth() << endl;
	cout << "Color Image shape : " << img_color.size() << endl;
	cout << "number of channels of color img : " << img_color.channels() << endl;
	cout << "Number of channels of grayscale img : " << img_grayscale.channels() << endl;


	//display image
	imshow("color image", img_color);
	imshow("grayscale image", img_grayscale);
	imshow("unchanged image", img_unchanged);

	//Write the image in the same directory
	//We are saving the same image here without making any changes
	//Just to understand how image saving is carried out

	imwrite("grayscale_image.jpg", img_grayscale);

	// 0 means loop infinitely
	// Press any key to close it

	waitKey(0);

	destroyAllWindows();

}
