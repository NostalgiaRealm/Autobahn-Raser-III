
/* ==== FUN_00457ba0 @ 00457ba0 ==== 
 * signature: undefined __thiscall FUN_00457ba0(void * this, undefined4 param_1)
 * body: 00457ba0-00457bc9;00457bcd-00457bcf
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00457bca-00457bcc
 */

void __thiscall FUN_00457ba0(void *this,undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)((int)this + 0x2c) + 0x20))(*(int **)((int)this + 0x2c),param_1);
  if (iVar1 != 0) {
    FUN_004c9c40(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____error_setting_material_a_005f93f4);
  }
  return;
}


