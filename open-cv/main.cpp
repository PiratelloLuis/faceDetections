#include <opencv2/imgcodecs.hpp>
#include <opencv2/highgui.hpp>
#include <opencv2/imgproc.hpp>
#include <opencv2/objdetect.hpp>
#include <iostream>

/*void main() {
	std::string path = "E:/Cursos/C++/OpenCV/open-cv/open-cv/rock.jpg";

	//cv::Mat = matriz para ler imagem
	cv::Mat img = cv::imread(path);
	cv::imshow("Frame", img);
	cv::waitKey(0);
}*/

void main() {
	std::string path = "E:/Cursos/C++/OpenCV/open-cv/open-cv/andre.png";
	bool passed = false;
	cv::Mat img2;
	cv::VideoCapture video(2); 
	cv::CascadeClassifier facedetect;
	cv::Mat img;
	facedetect.load("haarcascade_frontalface_default.xml");
	while (true) {
		video.read(img);
		std::vector<cv::Rect> faces;

		facedetect.detectMultiScale(img, faces, 1.3, 5);

		std::cout << faces.size() << std::endl;

		for (int i = 0; i < faces.size(); i++) {
			cv::rectangle(img, faces[i].tl(), faces[i].br(), cv::Scalar(255, 0, 0), 2);
			putText(img, std::to_string(faces.size()), cv::Point(10, 40), cv::FONT_HERSHEY_DUPLEX, 1, cv::Scalar(255, 255, 255), 1);

		}
		cv::imshow("Frame", img);
		cv::waitKey(1);
	}
}