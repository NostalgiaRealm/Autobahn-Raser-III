
/* ==== FUN_00530b80 @ 00530b80 ==== 
 * signature: undefined __thiscall FUN_00530b80(void * this, double * param_1, int param_2, undefined4 param_3, undefined4 param_4)
 * body: 00530b80-00530bf1
 */

void __thiscall
FUN_00530b80(void *this,double *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  double *pdVar1;
  int local_10;
  
  local_10 = 3;
  pdVar1 = param_1;
  do {
    FUN_0052f2c0((void *)(((int)this - (int)param_1) + (int)pdVar1),pdVar1,
                 (double *)((param_2 - (int)param_1) + (int)pdVar1),
                 (double)CONCAT44(param_4,param_3));
    pdVar1 = pdVar1 + 4;
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  FUN_0052f2c0((void *)((int)this + 0x60),param_1 + 0xc,(double *)(param_2 + 0x60),
               (double)CONCAT44(param_4,param_3));
  return;
}


