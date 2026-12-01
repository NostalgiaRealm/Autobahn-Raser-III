
/* ==== FUN_00554d10 @ 00554d10 ==== 
 * signature: undefined __thiscall FUN_00554d10(void * this, int param_1, float * param_2, float * param_3, float * param_4)
 * body: 00554d10-00554d4b
 */

void __thiscall FUN_00554d10(void *this,int param_1,float *param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  int iVar2;
  
  iVar2 = (int)*(short *)(param_2 + 3);
  pfVar1 = param_2;
  if (-1 < iVar2 + -1) {
    do {
      FUN_00554000(this,param_1,pfVar1 + 4,param_3,param_4,(int *)param_2);
      iVar2 = iVar2 + -1;
      pfVar1 = pfVar1 + 4;
    } while (iVar2 != 0);
  }
  return;
}


