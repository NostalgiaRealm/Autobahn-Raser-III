
/* ==== FUN_00448a10 @ 00448a10 ==== 
 * signature: undefined __cdecl FUN_00448a10(int param_1, int param_2, undefined4 param_3)
 * body: 00448a10-00448a2e;00448a32-00448a9b
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00448a2f-00448a31
 */

void __cdecl FUN_00448a10(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_2 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Illegal_value_for_timer__005f4828);
  }
  iVar1 = FUN_00448690(param_1);
  *(int *)(&DAT_00755198 + iVar1 * 0x14) = param_2;
  iVar1 = FUN_00448690(param_1);
  *(undefined4 *)(&DAT_007551a0 + iVar1 * 0x14) = param_3;
  iVar1 = FUN_00448690(param_1);
  *(undefined4 *)(&DAT_0075519c + iVar1 * 0x14) = 0xffffffff;
  iVar1 = FUN_00448690(param_1);
  *(undefined4 *)(&DAT_007551a8 + iVar1 * 0x14) = 0;
  iVar1 = FUN_00448690(param_1);
  *(undefined4 *)(&DAT_007551a4 + iVar1 * 0x14) = 1;
  return;
}


