
/* ==== FUN_005347f0 @ 005347f0 ==== 
 * signature: undefined __thiscall FUN_005347f0(void * this, double * param_1)
 * body: 005347f0-00534826
 */

void __thiscall FUN_005347f0(void *this,double *param_1)

{
  if (*(int *)((int)this + 0xa8) != 0) {
    FUN_00534830((int)this);
    return;
  }
  if (*(int *)((int)this + 0x7c) != 0) {
    FUN_00534a00(this,*param_1);
  }
  return;
}


