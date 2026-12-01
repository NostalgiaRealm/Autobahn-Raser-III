
/* ==== FUN_004abaf0 @ 004abaf0 ==== 
 * signature: undefined __thiscall FUN_004abaf0(void * this, undefined4 * param_1)
 * body: 004abaf0-004abb0c;004abb10-004abb42
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004abb0d-004abb0f
 */

void __thiscall FUN_004abaf0(void *this,undefined4 *param_1)

{
  int iVar1;
  
  if (*(int *)((int)this + 0x18) == 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s___s___d_Can_not_set_orientation_o_006050ec);
  }
  iVar1 = DAT_00795e80 + *(int *)((int)this + 0x24) * 0xa9;
  *(undefined4 *)(iVar1 + 0x74) = *param_1;
  *(undefined4 *)(iVar1 + 0x78) = param_1[1];
  *(undefined4 *)(iVar1 + 0x7c) = param_1[2];
  return;
}


