
/* ==== FUN_004ae9c0 @ 004ae9c0 ==== 
 * signature: undefined __cdecl FUN_004ae9c0(int param_1)
 * body: 004ae9c0-004ae9f9;004ae9fd-004aea33;004aea37-004aea91
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ae9fa-004ae9fc 004aea34-004aea36
 */

void __cdecl FUN_004ae9c0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = param_1 * 0xf0;
  iVar1 = *(int *)(iVar5 + 0xac + DAT_00770c00);
  if (0xb < iVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____Illegal_amount_of_subob_006054d0);
  }
  iVar4 = 0;
  if (iVar1 < 1) {
    *(undefined4 *)(iVar5 + 0xac + DAT_00770c00) = 0;
    return;
  }
  iVar3 = 0x7c;
  do {
    if (*(int *)(iVar5 + DAT_00770c00 + 0xac) <= iVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____Sub_object_not_yet_init_0060514c);
    }
    iVar2 = *(int *)(iVar5 + DAT_00770c00 + iVar3);
    *(undefined1 *)(DAT_00795e80 + iVar2 * 0xa9 + 0x90) = 0;
    FUN_004be860(iVar2);
    iVar4 = iVar4 + 1;
    iVar3 = iVar3 + 4;
  } while (iVar4 < iVar1);
  *(undefined4 *)(iVar5 + 0xac + DAT_00770c00) = 0;
  return;
}


