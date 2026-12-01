
/* ==== FUN_004fb780 @ 004fb780 ==== 
 * signature: int * __thiscall FUN_004fb780(void * this, byte param_1)
 * body: 004fb780-004fb7ae
 */

int * __thiscall FUN_004fb780(void *this,byte param_1)

{
  int *piVar1;
  
  piVar1 = (int *)((int)this + -4);
  *(undefined ***)(*(int *)(*piVar1 + 4) + -4 + (int)this) = &PTR_FUN_005cc4fc;
  FUN_004f1f50(this);
  if ((param_1 & 1) != 0) {
    FUN_00599079(piVar1);
  }
  return piVar1;
}


