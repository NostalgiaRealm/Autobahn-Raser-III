
/* ==== FUN_004a12b0 @ 004a12b0 ==== 
 * signature: int __thiscall FUN_004a12b0(void * this, int param_1)
 * body: 004a12b0-004a12ec
 */

int __thiscall FUN_004a12b0(void *this,int param_1)

{
  longlong lVar1;
  
  lVar1 = __ftol();
  param_1 = 100 - ((int)lVar1 * 100) / *(int *)((int)this + 0xc);
  FUN_004a2d00(&param_1,0,100);
  return param_1;
}


