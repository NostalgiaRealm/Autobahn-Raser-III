
/* ==== FUN_00458e20 @ 00458e20 ==== 
 * signature: undefined4 __stdcall FUN_00458e20(void)
 * body: 00458e20-00458e3c;00458e40-00458ead
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00458e3d-00458e3f
 */

undefined4 FUN_00458e20(void)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int *piVar4;
  
  if (DAT_00757ee0 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____please_call_init_anims___005fa5f8);
  }
  FUN_004e81d0(&DAT_0079c1e0);
  FUN_004ea4b0();
  FUN_004ea530(0x5fa1d0,(int *)&DAT_005fa140);
  piVar4 = &DAT_0079c1e0;
  pbVar1 = FUN_004e9270(&DAT_00757d50,(byte *)s_rc_ind_005fa624);
  pbVar2 = FUN_004e9270(&DAT_00757e18,(byte *)s_rc_img_005fa62c);
  iVar3 = FUN_004e7d60((LPCSTR)pbVar2,(LPCSTR)pbVar1,piVar4);
  if (iVar3 != 0) {
    FUN_004e81d0(&DAT_0079c1e0);
    return 2000;
  }
  return 0;
}


