
/* ==== FUN_00458f00 @ 00458f00 ==== 
 * signature: undefined4 __stdcall FUN_00458f00(void)
 * body: 00458f00-00458f1c;00458f20-00458f8d
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00458f1d-00458f1f
 */

undefined4 FUN_00458f00(void)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  
  if (DAT_00757ee0 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____please_call_init_anims___005fa6a0);
  }
  FUN_004e81d0(&DAT_0079c1e0);
  FUN_004ea4b0();
  FUN_004ea530(0x5fa1d0,(int *)&DAT_005fa178);
  piVar4 = &DAT_0079c1e0;
  pbVar1 = FUN_004e9270(&DAT_00757d50,(byte *)s_rc_ind_005fa6cc);
  pbVar2 = FUN_004e9270(&DAT_00757e18,(byte *)s_rc_img_005fa6d4);
  iVar3 = FUN_004e7d60((LPCSTR)pbVar2,(LPCSTR)pbVar1,piVar4);
  if (iVar3 != 0) {
    FUN_004e81d0(&DAT_0079c1e0);
    return 2000;
  }
  return 0;
}


