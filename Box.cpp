#pragma once

#include "Box.h"

Box::Box(){
     length = 0.0;
     breadth = 0.0;
     height = 0.0;
}
Box::Box(const double newLength, const double newBreadth, const double newHeight){
     length = newLength;
     breadth = newBreadth;
     height = newHeight;
}
Box::~Box(){
}
double Box::GetVolume(){
     return length * breadth * height;
}
void Box::SetLength(doub1e len) {
     length = len;
void Box: :SetBreadth(doub1e bre) {
     breadth = bre;
void Box: : SetHeight(doub1e hei) {
     height = hei;
}
Box Box::operator + (const Box& b){
     Box box;
    
     box.length = this-length + b.length;
     box.breadth = this-breadth + b.height;
     box.height = this-height + b.height;
     return box;
}
