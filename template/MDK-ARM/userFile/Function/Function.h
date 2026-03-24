#ifndef __FUNCTION_H
#define __FUNCTION_H	
#include "myPLL.h"
#include "main.h"
#include "arm_math.h"
#define CCMRAM  __attribute__((section("ccmram")))//程序copy至内存，加快运行速度
#define pi 3.1415926536f
#define pi2 6.28318f
#define ADC0_Offset  1718   	 	 //交流电流采样芯片基准电压
#define ADC1_Offset  1856    		 //3V的ADC参考电压，1.5V基准电压
#define ADC2_Offset  1839    		 //3V的ADC参考电压，1.5V基准电压
#define ADC3_Offset  0    			//直流电压采样
#define Ts  3.125e-5f    //3V的ADC参考电压，1.5V基准电压
#define OFF_grid_wt  9817.46875e-6f //离网控制角速度定义
#define ADC0_scaling_factor 5.838e-3f    //实际电流到ADC衰减值 
#define ADC1_scaling_factor	29.042e-3f  	//实际电压到ADC衰减值
#define ADC2_scaling_factor	1.098e-3f 	//实际到ADC衰减值
#define ADC3_scaling_factor	0.01256667f 	//实际到ADC衰减值
///////////////////////////////////////////////////
typedef struct
{
	int32_t uo_average;
	int32_t uo_sum;
	int16_t uo_code[640];
	int32_t io_average;
	int32_t io_sum;
	int16_t io_code[640];
	
} Average_TypeDef; //平均值结构体
//////////////////////////////////////////////////
//////////////////////////////////////////////////

////////////////函数声明/////////////////////////
void sys_init(void); //系统初始化
void PWM_set( int32_t __PWM_Duty); //装载PWM
void getDcOutAverage(Average_TypeDef *pamer,int16_t ADC_U,int16_t ADC_I,int16_t i);
void getAcOutAverage(Average_TypeDef *pamer,int16_t ADC_U,int16_t ADC_I,int16_t i);
////////////////////////////////////////////////////////
////////////////////////变量声明//////////////////////////
extern   uint16_t ADC_CODE[4];   //ADC外设到内存地址
extern int32_t PWM_Duty;
//////////////////////二阶广义积分器结构体变量/////////////////////////////
extern SOGI_TypeDef SOGI_U; 				//交流电压的二阶广义积分器结构体变量
extern SOGI_TypeDef SOGI_I; 				//交流电流的二阶广义积分器结构体变量
extern Average_TypeDef AC_U_I_average;//平均值控制结构体
extern Average_TypeDef DC_U_I_average;//平均值控制结构体
///////////////////////////////////////////////////////////////////////////
#endif




