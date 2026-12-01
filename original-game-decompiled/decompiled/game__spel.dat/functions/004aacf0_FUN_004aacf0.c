
/* ==== FUN_004aacf0 @ 004aacf0 ==== 
 * signature: undefined __cdecl FUN_004aacf0(int param_1)
 * body: 004aacf0-004aad28;004aad32-004aaddf
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004aad29-004aad31
 */

void __cdecl FUN_004aacf0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1 * 0xf0;
  iVar4 = *(int *)(iVar3 + 0x34 + DAT_00770c00);
  if (iVar4 != -1) {
    iVar1 = *(int *)(iVar3 + 0x38 + DAT_00770c00);
    iVar2 = *(int *)(iVar3 + 0x34 + DAT_00770c00);
    iVar3 = *(int *)(iVar3 + 0x38 + DAT_00770c00);
    if (((iVar1 < iVar2) && (iVar3 = iVar1, iVar4 = iVar2, iVar1 == 0)) &&
       (iVar2 == DAT_00770cb4 + -1)) {
      iVar3 = iVar2;
      iVar4 = 0;
    }
    if (((iVar2 < iVar1) && (iVar3 = iVar2, iVar4 = iVar1, iVar1 == DAT_00770cb4 + -1)) &&
       (iVar2 == 0)) {
      iVar3 = iVar1;
      iVar4 = 0;
    }
    if (iVar4 != iVar3) {
      if ((code *)(&DAT_0076fbf8)
                  [*(int *)(DAT_00770cb0 + 0xfc + *(int *)(DAT_00770004 + iVar4 * 4) * 0x994)] !=
          (code *)0x0) {
        (*(code *)(&DAT_0076fbf8)
                  [*(int *)(DAT_00770cb0 + 0xfc + *(int *)(DAT_00770004 + iVar4 * 4) * 0x994)])
                  (param_1);
      }
      if ((code *)(&DAT_0076fbf8)
                  [*(int *)(DAT_00770cb0 + 0x100 + *(int *)(DAT_00770004 + iVar4 * 4) * 0x994)] !=
          (code *)0x0) {
        (*(code *)(&DAT_0076fbf8)
                  [*(int *)(DAT_00770cb0 + 0x100 + *(int *)(DAT_00770004 + iVar4 * 4) * 0x994)])
                  (param_1);
      }
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s___s___d_Object_has_illegal_chunk_00604e9c);
}


