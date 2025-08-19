#include <Eigen/Dense>
#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
#include <string>

/**
 * @brief Load detected lines from data path
 * @param dataPath path to DeepLSD result.csv (x y \n) struct.
 */
std::vector<std::pair<Eigen::Vector2d, Eigen::Vector2d>> loadLines(const std::string& dataPath);