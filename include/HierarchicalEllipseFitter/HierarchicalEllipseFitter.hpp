#ifndef HIERARCHICAL_ELLIPSE_FITTER_HPP
#define HIERARCHICAL_ELLIPSE_FITTER_HPP

#include <math.h>
#include <iostream>
#include <vector>

#include <Eigen/Core>
#include <Eigen/Dense>

#include "tools/dataLoader.hpp"
#include "tools/mathTools.hpp"

class HierarchicalEllipseFitter
{
public:
  HierarchicalEllipseFitter();
  

private:
  std::vector<std::pair<Eigen::Vector2d, Eigen::Vector2d>> _lines;
  
  double _d;
  double _betaMax;
  double _betaMin;
};

#endif  // HIERARCHICAL_ELLIPSE_FITTER_HPP