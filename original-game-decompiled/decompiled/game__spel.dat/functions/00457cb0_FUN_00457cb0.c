
/* ==== FUN_00457cb0 @ 00457cb0 ==== 
 * signature: undefined __thiscall FUN_00457cb0(void * this, undefined4 param_1)
 * body: 00457cb0-00457cf7;00457cfb-00457cfd
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00457cf8-00457cfa
 */

void __thiscall FUN_00457cb0(void *this,undefined4 param_1)

{
  int iVar1;
  
  *(undefined4 *)((int)this + 0x290) = param_1;
  if (*(int *)((int)this + 0x27c) != 0) {
    iVar1 = (**(code **)(**(int **)((int)this + 0x25c) + 100))
                      (*(int **)((int)this + 0x25c),6,*(undefined4 *)((int)this + 0x290));
    if (iVar1 != 0) {
      FUN_004c9c40(iVar1);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_ren_005efda4);
    }
  }
  return;
}


