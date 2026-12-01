
/* ==== FUN_00458c5c @ 00458c5c ==== 
 * signature: undefined4 __stdcall FUN_00458c5c(int param_1)
 * body: 00458c5c-00458c5f
 */

undefined4 FUN_00458c5c(int param_1)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  
  bVar3 = 0;
  pbVar1 = FUN_004e9270(&DAT_00757e18,(byte *)s_rc_img_005fa494);
  iVar2 = FUN_005a8a13((LPCSTR)pbVar1,bVar3);
  if (iVar2 == -1) {
    FUN_004e9270(&DAT_00757e18,(byte *)s_rc_img_005fa49c);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s_Could_not_open__s_005fa4a4);
  }
  bVar3 = 0;
  pbVar1 = FUN_004e9270(&DAT_00757d50,(byte *)s_rc_ind_005fa4b8);
  iVar2 = FUN_005a8a13((LPCSTR)pbVar1,bVar3);
  if (iVar2 == -1) {
    FUN_004e9270(&DAT_00757d50,(byte *)s_rc_ind_005fa4c0);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s_Could_not_open__s_005fa4c8);
  }
  iVar2 = FUN_004e5010((int *)&DAT_005fa1d0);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s_not_enough_memory_for_animations_005fa4dc);
  }
  pbVar1 = FUN_004e9270(&DAT_00757e18,(byte *)s_rc_img_005fa500);
  iVar2 = FUN_004e82e0((LPCSTR)pbVar1,param_1);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s_Not_enough_memory_for_animation_d_005fa508);
  }
  FUN_004ea4b0();
  DAT_00757ee0 = 1;
  return 0;
}


