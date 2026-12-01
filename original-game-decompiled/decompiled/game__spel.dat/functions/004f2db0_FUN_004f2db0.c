
/* ==== FUN_004f2db0 @ 004f2db0 ==== 
 * signature: int * __thiscall FUN_004f2db0(void * this, byte param_1)
 * body: 004f2db0-004f2dde
 */

int * __thiscall FUN_004f2db0(void *this,byte param_1)

{
  int *piVar1;
  
  piVar1 = (int *)((int)this + -8);
  *(undefined ***)(*(int *)(*piVar1 + 4) + -8 + (int)this) = &PTR_FUN_005cc4f4;
  FUN_004f1f50(this);
  if ((param_1 & 1) != 0) {
    FUN_00599079(piVar1);
  }
  return piVar1;
}


