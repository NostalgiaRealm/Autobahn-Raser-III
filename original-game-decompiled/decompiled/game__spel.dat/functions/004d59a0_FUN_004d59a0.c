
/* ==== FUN_004d59a0 @ 004d59a0 ==== 
 * signature: undefined __fastcall FUN_004d59a0(undefined4 param_1)
 * body: 004d59a0-004d59e0;004d59e4-004d59ef
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004d59e1-004d59e3
 */

void __fastcall FUN_004d59a0(undefined4 param_1)

{
  int iVar1;
  
  FUN_004d9360((byte *)s_TXFORMAT___STARTING_ENUM_TEXTURE_00608f20);
  iVar1 = (**(code **)(*DAT_00796264 + 0x24))(DAT_00796264,FUN_004d59f0,param_1);
  if (iVar1 != 0) {
    FUN_004c9c40(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____D3DError_EnumDevice_____00608ee0);
  }
  FUN_004d9360((byte *)s_TXFORMAT___END_ENUM_TEXTURE_FORM_00608eb8);
  return;
}


