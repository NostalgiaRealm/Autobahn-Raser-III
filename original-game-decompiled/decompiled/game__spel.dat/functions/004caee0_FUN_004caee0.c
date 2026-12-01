
/* ==== FUN_004caee0 @ 004caee0 ==== 
 * signature: undefined __thiscall FUN_004caee0(void * this, int param_1)
 * body: 004caee0-004caeff;004caf03-004caf5e;004caf62-004caf8d;004caf95-004cafc0;004cafc8-004cafe9;004cafed-004cb018;004cb020-004cb04b;004cb04f-004cb076;004cb07e-004cb09d;004cb0a1-004cb0c8;004cb0cc-004cb0cf
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004caf00-004caf02 004caf5f-004caf61 004caf8e-004caf94 004cafc1-004cafc7 004cafea-004cafec 004cb019-004cb01f 004cb04c-004cb04e 004cb077-004cb07d 004cb09e-004cb0a0 004cb0c9-004cb0cb
 */

void __thiscall FUN_004caee0(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)((int)this + 0x274) != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____device_was_not_initiali_00606e0c);
  }
  *(int *)((int)this + 0x2bd) = param_1;
  if (param_1 == 0) {
    piVar1 = *(int **)((int)this + 0x25c);
    if (*(char *)((int)this + 0x2a0) == '\x01') {
      iVar2 = (**(code **)(*piVar1 + 0x5c))(piVar1,0x11,3);
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s___s___d_Could_not_set_filter_mod_00607f88);
      }
      iVar2 = (**(code **)(**(int **)((int)this + 0x25c) + 0x5c))
                        (*(int **)((int)this + 0x25c),0x12,3);
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s___s___d_Could_not_set_filter_mod_00607f88);
      }
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x5c))(piVar1,0x11,1);
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s___s___d_Could_not_set_filter_mod_00607f50);
      }
      iVar2 = (**(code **)(**(int **)((int)this + 0x25c) + 0x5c))
                        (*(int **)((int)this + 0x25c),0x12,1);
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s___s___d_Could_not_set_filter_mod_00607f50);
      }
    }
  }
  else {
    piVar1 = *(int **)((int)this + 0x25c);
    if (*(char *)((int)this + 0x2a0) == '\x01') {
      iVar2 = (**(code **)(*piVar1 + 0x5c))(piVar1,0x11,6);
      if (iVar2 == 0) {
        iVar2 = (**(code **)(**(int **)((int)this + 0x25c) + 0x5c))
                          (*(int **)((int)this + 0x25c),0x12,6);
        if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s___s___d_Could_not_set_filter_mod_00607fcc);
        }
      }
      else {
        iVar2 = (**(code **)(**(int **)((int)this + 0x25c) + 0x5c))
                          (*(int **)((int)this + 0x25c),0x11,4);
        if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s___s___d_Could_not_set_filter_mod_00608004);
        }
        iVar2 = (**(code **)(**(int **)((int)this + 0x25c) + 0x5c))
                          (*(int **)((int)this + 0x25c),0x12,4);
        if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_004d95e0((byte *)s___s___d_Could_not_set_filter_mod_00608004);
        }
      }
    }
    else {
      iVar2 = (**(code **)(*piVar1 + 0x5c))(piVar1,0x11,2);
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s___s___d_Could_not_set_filter_mod_00607fcc);
      }
      iVar2 = (**(code **)(**(int **)((int)this + 0x25c) + 0x5c))
                        (*(int **)((int)this + 0x25c),0x12,2);
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s___s___d_Could_not_set_filter_mod_00607fcc);
      }
    }
  }
  return;
}


