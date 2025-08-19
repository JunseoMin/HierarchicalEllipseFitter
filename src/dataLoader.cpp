#include "tools/dataLoader.hpp"

std::vector<std::pair<Eigen::Vector2d, Eigen::Vector2d>> loadLines(const std::string &dataPath)
{
  std::vector<std::pair<Eigen::Vector2d, Eigen::Vector2d>> lines;
  std::ifstream file(dataPath);

  if (!file.is_open())
  {
    std::cerr << "Failed to open file: " << dataPath << std::endl;
    return lines;
  }

  std::string line;
  bool first_line = true;
  while (std::getline(file, line))
  {
    if (first_line)
    { // Skip header
      first_line = false;
      continue;
    }

    std::stringstream ss(line);
    double x1, y1, x2, y2;
    char comma;

    if (!(ss >> x1 >> comma >> y1 >> comma >> x2 >> comma >> y2))
    {
      std::cerr << "Failed to parse line: " << line << std::endl;
      continue;
    }

    Eigen::Vector2d start(x1, y1);
    Eigen::Vector2d end(x2, y2);
    lines.emplace_back(std::make_pair(start, end));
  }

  file.close();
  return lines;
}
