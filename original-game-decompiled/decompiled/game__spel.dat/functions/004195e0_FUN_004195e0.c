
/* ==== FUN_004195e0 @ 004195e0 ==== 
 * signature: undefined __cdecl FUN_004195e0(int param_1)
 * body: 004195e0-00419611;00419615-00419647
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00419612-00419614
 */

void __cdecl FUN_004195e0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (*(int *)(param_1 * 0xf0 + 0x10 + DAT_00770c00) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s___s___d_Test_requested_for_a_non_005e9990);
  }
  iVar2 = 4;
  piVar3 = (int *)(*(int *)(param_1 * 0xf0 + 0x10 + DAT_00770c00) + 0x34);
  do {
    iVar1 = *piVar3;
    FUN_00524790(*(void **)(iVar1 + 8),1.0);
    FUN_00524930(*(int *)(iVar1 + 8));
    piVar3 = piVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


