
/* ==== FUN_004ca7b0 @ 004ca7b0 ==== 
 * signature: undefined4 __thiscall FUN_004ca7b0(void * this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004ca7b0-004ca819;004ca825-004ca890
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ca81a-004ca824
 */

undefined4 __thiscall
FUN_004ca7b0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined4 *)((int)this + 0x260) = param_1;
  *(undefined4 *)((int)this + 0x264) = param_2;
  *(undefined4 *)((int)this + 0x268) = param_3;
  *(undefined4 *)((int)this + 0x26c) = param_4;
  FUN_004d9360((byte *)s_Creating_d3d_device_with_GUID__d_00607e50);
  iVar1 = *(int *)((int)this + 0x270);
  if (iVar1 == 0) {
    uVar2 = (**(code **)(*DAT_00796528 + 0x20))
                      (DAT_00796528,&param_1,DAT_0079b65c,(int)this + 0x25c);
    return uVar2;
  }
  if (iVar1 != 1) {
    if (iVar1 != 2) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____Illegal_focus_for_3d_de_00607e28);
    }
    uVar2 = (**(code **)(*DAT_00796528 + 0x20))
                      (DAT_00796528,&param_1,DAT_0079b640,(int)this + 0x25c);
    return uVar2;
  }
  uVar2 = (**(code **)(*DAT_00796528 + 0x20))(DAT_00796528,&param_1,DAT_0079b660,(int)this + 0x25c);
  return uVar2;
}


