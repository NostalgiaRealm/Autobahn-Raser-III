
/* ==== FUN_00525df1 @ 00525df1 ==== 
 * signature: undefined __thiscall FUN_00525df1(void * this, double * param_1)
 * body: 00525df1-00525e36
 */

void __thiscall FUN_00525df1(void *this,double *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)this + 0xa4);
  fVar1 = *(float *)(iVar3 + 0xa8);
  fVar2 = *(float *)(iVar3 + 0xac);
  *param_1 = (double)*(float *)(iVar3 + 0xa4);
  param_1[2] = (double)fVar2;
  param_1[1] = (double)fVar1;
  return;
}


