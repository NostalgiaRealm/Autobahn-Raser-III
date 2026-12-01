
/* ==== FUN_005673b0 @ 005673b0 ==== 
 * signature: undefined4 __thiscall FUN_005673b0(void * this, double * param_1)
 * body: 005673b0-005673e7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_005673b0(void *this,double *param_1)

{
  undefined4 uVar1;
  float10 fVar2;
  
  fVar2 = FUN_005674c0((int)this,param_1);
  if (fVar2 <= (float10)1e-19) {
    return 0;
  }
  uVar1 = 2;
  if ((float10)_DAT_007a7570 < fVar2) {
    uVar1 = 1;
  }
  return uVar1;
}


