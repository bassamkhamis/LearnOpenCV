#include <opencv2/opencv.hpp>
#include <iostream>


using namespace cv;
using namespace std;


void lesson_9_blob_detection()
{
	Mat im = imread("blobTest.jpg", IMREAD_GRAYSCALE);

	/**/
	SimpleBlobDetector::Params params;

	// Change thresholds
	params.minThreshold = 10;
	params.maxThreshold = 230;

	// Filter by color
	params.filterByColor = true;
	//params.blobColor = 200;

	// Filter by Area.
	params.filterByArea = true;
	params.minArea = 300;

	// Filter by Circularity
	params.filterByCircularity = true;
	params.minCircularity = 0.01f;

	// Filter by Convexity
	params.filterByConvexity = true;
	params.minConvexity = 0.75f; // 0.87
	params.maxConvexity = 1.0f;

	// Filter by Inertia
	params.filterByInertia = true;
	params.minInertiaRatio = 0.01f;
	/**/

	// Set up the detector with default parameters.
	// SimpleBlobDetector detector(params);
	Ptr<SimpleBlobDetector> detector = SimpleBlobDetector::create(params);

	// Detect blobs.
	std::vector<KeyPoint> keypoints;
	detector->detect(im, keypoints);

	// Draw detected blobs as red circles.
	// DrawMatchesFlags::DRAW_RICH_KEYPOINTS flag ensures the size of the circle corresponds to the size of blob
	Mat im_with_keypoints;
	drawKeypoints(im, keypoints, im_with_keypoints, Scalar(0, 0, 255), DrawMatchesFlags::DRAW_RICH_KEYPOINTS);

	// Show blobs
	imshow("keypoints", im_with_keypoints);
	waitKey(0);
}