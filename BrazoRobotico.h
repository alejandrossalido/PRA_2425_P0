#ifndef BRAZO_ROBOTICO_H
#define BRAZO_ROBOTICO_H



class BrazoRobotico{
private:

	double x;
	double y;
	double z;
	bool sujetando;

public:
   
    explicit BrazoRobotico(double x, double y, double z, bool sujetando);

    
    double getX() const;
    double getY() const;
    double getZ() const;
    bool estaSujetando() const;

    
    void coger();                    
    void soltar();                   
    void mover(double nx, double ny, double nz);
};

#endif
