#ifndef __myPPL_H
#define __myPPL_H


#include "arm_math.h"

//#include "main.h"
typedef struct
{
	float x, y;
	float a1, a2;
	float b0, b2;
	float qb0, qb1, qb2;
	float ui0, ui1, ui2;
	float ua0, ua1, ua2;
	float ub0, ub1, ub2;
} SOGI_TypeDef;



float MyFmod(float _X, float _Y);

void SOGI_Parameter_Init(SOGI_TypeDef *Pamer, float k, float Ts, float w);//SOGI变换初始化
void SOGI_transfrom(SOGI_TypeDef *Pamer, float in);//SOGI变换
void park_f32(SOGI_TypeDef *Pamer,float sinVal,float cosVal);//park变换函数

#endif

