
#ifndef CLATTICEVECTOR_H
#define CLATTICEVECTOR_H

#include "cvector.h"

enum LatticeType {NO_LATTICE=0, SO8_NS, SO8_R};

class CLatticeVector : public CVector{
public: 
// member functions
  CLatticeVector();
  CLatticeVector(const unsigned dim);
  CLatticeVector(const CVector &Vector2);
  ~CLatticeVector();

  void        operator=(const CVector &Vector);
  void        operator=(const vector<double> &DVector);

  bool        From_E8_Lattice(unsigned part) const;
  LatticeType From_SO8_Lattice() const;
  bool        From_Spin32_Lattice() const;
};

#endif
