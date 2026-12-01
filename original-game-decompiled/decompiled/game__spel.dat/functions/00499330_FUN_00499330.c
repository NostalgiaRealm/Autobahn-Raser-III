
/* ==== FUN_00499330 @ 00499330 ==== 
 * signature: undefined __thiscall FUN_00499330(void * this, int param_1)
 * body: 00499330-004993aa
 */

void __thiscall FUN_00499330(void *this,int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (param_1 == 5)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  FUN_004992e0(this,uVar1);
  FUN_004993b0((int)this);
  FUN_00499020((int)this);
  if (DAT_0076d534 == 1) {
    if (((byte)DAT_006009fc & 0x20) == 0) {
      (**(code **)(**(int **)((int)this + 0x18) + 0x20))(0);
      (**(code **)(**(int **)((int)this + 0x24) + 0x20))(0);
      (**(code **)(**(int **)((int)this + 0x20) + 0x20))(0);
      if (DAT_0076d534 != 1) {
        return;
      }
    }
    if (((byte)DAT_006009fc & 0x10) == 0) {
      (**(code **)(**(int **)((int)this + 0x1c) + 0x20))(0);
    }
  }
  return;
}


