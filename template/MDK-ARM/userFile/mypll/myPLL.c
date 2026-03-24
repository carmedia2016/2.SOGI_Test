#include "myPLL.h"

void SOGI_transfrom(SOGI_TypeDef *Pamer, float in)
{
	Pamer->ui0 = in;
	Pamer->ua0 = Pamer->b0*(Pamer->ui0-Pamer->ui2) + Pamer->a1*Pamer->ua1 + Pamer->a2*Pamer->ua2;
	Pamer->ua2 = Pamer->ua1;
	Pamer->ua1 = Pamer->ua0;

	Pamer->ub0 = Pamer->qb0*Pamer->ui0 + Pamer->qb1*Pamer->ui1 + Pamer->qb2*Pamer->ui2 + Pamer->a1*Pamer->ub1 + Pamer->a2*Pamer->ub2;
	Pamer->ub2 = Pamer->ub1;
	Pamer->ub1 = Pamer->ub0;

	Pamer->ui2 = Pamer->ui1;
	Pamer->ui1 = Pamer->ui0;

	/*alpha = Pamer->ua0;
	beta = Pamer->ub0;
	*/
}

void SOGI_Parameter_Init(SOGI_TypeDef *Pamer, float k, float Ts, float w)
{
	
	Pamer->x = 2*k*w*Ts;
	Pamer->y = w*w*Ts*Ts;
	Pamer->b0 = Pamer->x/(Pamer->x+Pamer->y+4);
	Pamer->b2 = -Pamer->b0;
	Pamer->a1 = (8-2*Pamer->y)/(Pamer->x+Pamer->y+4);
	Pamer->a2 = (Pamer->x-Pamer->y-4)/(Pamer->x+Pamer->y+4);
	Pamer->qb0 = k*Pamer->y/(Pamer->x+Pamer->y+4);
	Pamer->qb1 = 2*Pamer->qb0;
	Pamer->qb2 = Pamer->qb0;
}







