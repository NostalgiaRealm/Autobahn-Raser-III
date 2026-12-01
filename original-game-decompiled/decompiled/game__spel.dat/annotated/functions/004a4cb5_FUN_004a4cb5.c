
/* ==== FUN_004a4cb5 @ 004a4cb5 ==== 
 * signature: undefined __thiscall FUN_004a4cb5(void * this, float * param_1)
 * body: 004a4cb5-004a4cbf
 */

void __thiscall FUN_004a4cb5(void *this,float *param_1)

{
  int iVar1;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar1 = *(int *)(*(int *)this + 8);
  fStack_4 = (float)*(double *)(iVar1 + 0x30);
  fStack_8 = (float)*(double *)(iVar1 + 0x28);
  fStack_c = (float)*(double *)(iVar1 + 0x20);
  FUN_004a6ef0(&fStack_c);
  *param_1 = fStack_c;
  param_1[1] = fStack_8;
  param_1[2] = fStack_4;
  return;
}


