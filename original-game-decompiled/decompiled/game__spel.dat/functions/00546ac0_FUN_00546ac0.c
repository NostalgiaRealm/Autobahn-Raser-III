
/* ==== FUN_00546ac0 @ 00546ac0 ==== 
 * signature: undefined __thiscall FUN_00546ac0(void * this, double param_1)
 * body: 00546ac0-00546af4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00546ac0(void *this,double param_1)

{
  *(double *)((int)this + 0x18) = param_1;
  if (param_1 - _DAT_007a6b80 < *(double *)((int)this + 0x28)) {
    *(undefined4 *)((int)this + 0x20) = 1;
    return;
  }
  _DAT_007a6b80 = param_1;
  *(undefined4 *)((int)this + 0x20) = 0;
  return;
}


