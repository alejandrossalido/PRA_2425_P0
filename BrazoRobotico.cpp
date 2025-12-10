#include "BrazoRobotico.h"
#include <iostream>

BrazoRobotico::BrazoRobotico(double x, double y, double z, bool sujetando) {
    this->x = x;
    this->y = y;
    this->z = z;
    this->sujetando = sujetando;
}

double BrazoRobotico::getX() const{
       	return x; }

double BrazoRobotico::getY() const{
       	return y; }

double BrazoRobotico::getZ() const{
       	return z; }

bool BrazoRobotico::estaSujetando() const{
       	return sujetando; }

void BrazoRobotico::coger()   {
      sujetando = true;  }

void BrazoRobotico::soltar()  {
       	sujetando = false; }

void BrazoRobotico::mover(double nx, double ny, double nz) {
    x = nx;
    y = ny;
    z = nz;
}




