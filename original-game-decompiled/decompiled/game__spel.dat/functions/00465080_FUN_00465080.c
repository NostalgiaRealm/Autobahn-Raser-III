
/* ==== FUN_00465080 @ 00465080 ==== 
 * signature: int __cdecl FUN_00465080(undefined4 * param_1)
 * body: 00465080-00465114;00465118-00465136
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00465115-00465117
 */

int __cdecl FUN_00465080(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  longlong lVar5;
  
  iVar1 = FUN_00465060();
  if (iVar1 == -1) {
    return -1;
  }
  iVar3 = iVar1 * 0x28;
  puVar4 = (undefined4 *)(&DAT_007648cc + iVar3);
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *param_1;
    param_1 = param_1 + 1;
    puVar4 = puVar4 + 1;
  }
  iVar2 = *(int *)(&DAT_007648e4 + iVar3);
  FUN_004aa1d0(0x76d660);
  lVar5 = __ftol();
  *(int *)(&DAT_007648d0 + iVar3) = (int)lVar5;
  iVar2 = *(int *)(&DAT_00764cc8 + iVar2 * 0x340);
  *(undefined4 *)(&DAT_007648d4 + iVar3) = 0;
  if (iVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Time_not_set_for_path__d_005fc26c);
  }
  (&DAT_007648c8)[iVar1 * 10] = 1;
  FUN_00464a10((int)(&DAT_007648cc + iVar3));
  return iVar1;
}


