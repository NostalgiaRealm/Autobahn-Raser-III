
/* ==== FUN_0052fcd0 @ 0052fcd0 ==== 
 * signature: undefined __thiscall FUN_0052fcd0(void * this, double * param_1)
 * body: 0052fcd0-0052fd84
 */

void __thiscall FUN_0052fcd0(void *this,double *param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  
  if (1e-19 <= ABS(*param_1)) {
    dVar1 = param_1[1] * param_1[1] - param_1[2] * *param_1 * 4.0;
    *(double *)this = dVar1;
    if (0.0 <= dVar1) {
      dVar2 = *param_1;
      dVar3 = param_1[1];
      *(double *)((int)this + 8) = (-param_1[1] - SQRT(dVar1)) * (0.5 / dVar2);
      *(double *)((int)this + 0x10) = (SQRT(dVar1) - dVar3) * (0.5 / dVar2);
    }
    return;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  if (ABS(param_1[1]) < 1e-19) {
    *(undefined4 *)this = 0;
    *(undefined4 *)((int)this + 4) = 0xbff00000;
    return;
  }
  dVar1 = param_1[2];
  dVar2 = param_1[1];
  *(double *)((int)this + 0x10) = -(dVar1 / dVar2);
  *(double *)((int)this + 8) = -(dVar1 / dVar2);
  return;
}


