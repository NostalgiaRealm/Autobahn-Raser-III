
/* ==== FUN_004ecbd0 @ 004ecbd0 ==== 
 * signature: undefined4 __cdecl FUN_004ecbd0(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 004ecbd0-004ecc3b;004ecc3f-004ecc42
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ecc3c-004ecc3e
 */

undefined4 __cdecl
FUN_004ecbd0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_004ed870(param_1);
  iVar1 = *(int *)(DAT_007a6108 + 8 + iVar1 * 0x1c);
  if ((iVar1 != -1) && (iVar1 = iVar1 * 0x1c, (&DAT_007a6110)[iVar1] != '\0')) {
    if (*(code **)(&DAT_007a6128 + iVar1) != (code *)0x0) {
      uVar2 = (**(code **)(&DAT_007a6128 + iVar1))(param_1,param_2,param_3,param_4);
      return uVar2;
    }
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d_____dispatch_form_message__0060e59c);
}


