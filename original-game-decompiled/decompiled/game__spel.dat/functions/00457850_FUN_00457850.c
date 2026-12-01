
/* ==== FUN_00457850 @ 00457850 ==== 
 * signature: undefined __stdcall FUN_00457850(void)
 * body: 00457850-00457897;0045789b-004578cd;004578d1-00457903;00457907-00457939;0045793d-0045796f;00457973-004579a5;004579a9-00457a0c;00457a10-00457acd;00457ad1-00457ae3
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00457898-0045789a 004578ce-004578d0 00457904-00457906 0045793a-0045793c 00457970-00457972 004579a6-004579a8 00457a0d-00457a0f 00457ace-00457ad0
 */

void FUN_00457850(void)

{
  void *this;
  int iVar1;
  
  if (DAT_00756680 != 0) {
    DAT_00796284 = 0;
    iVar1 = (**(code **)(*DAT_00796264 + 0x5c))();
    if (iVar1 != 0) {
      FUN_004c9c40(iVar1);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_ren_005efda4);
    }
    iVar1 = (**(code **)(*DAT_00796264 + 0x5c))();
    if (iVar1 != 0) {
      FUN_004c9c40(iVar1);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_ren_005efda4);
    }
    iVar1 = (**(code **)(*DAT_00796264 + 100))();
    if (iVar1 != 0) {
      FUN_004c9c40(iVar1);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_ren_005efda4);
    }
    iVar1 = (**(code **)(*DAT_00796264 + 100))();
    if (iVar1 != 0) {
      FUN_004c9c40(iVar1);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_ren_005efda4);
    }
    iVar1 = (**(code **)(*DAT_00796264 + 100))();
    if (iVar1 != 0) {
      FUN_004c9c40(iVar1);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_ren_005efda4);
    }
    iVar1 = (**(code **)(*DAT_00796264 + 100))(DAT_00796264);
    if (iVar1 != 0) {
      FUN_004c9c40(iVar1);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_ren_005efda4);
    }
    if (DAT_00608824 != -1) {
      FUN_00457bd0(*(int *)(DAT_00795fc0 + DAT_00608824 * 4));
    }
    DAT_00796288 = 0xb4b4c8;
    if (DAT_00796284 != 0) {
      iVar1 = (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0x22,0xb4b4c8);
      if (iVar1 != 0) {
        FUN_004c9c40(iVar1);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_ren_005efda4);
      }
      this = *(void **)(DAT_00795fc0 + DAT_00607814 * 4);
      FUN_00457c70(this,(undefined4 *)&stack0xffffffac);
      FUN_00457c30(this,(undefined4 *)&stack0xffffffac);
    }
    DAT_00796294 = 0x40600000;
    if (DAT_00796284 != 0) {
      iVar1 = (**(code **)(*DAT_00796264 + 100))(DAT_00796264,5,0x40600000);
      if (iVar1 != 0) {
        FUN_004c9c40(iVar1);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_ren_005efda4);
      }
    }
    FUN_00457cb0(&DAT_00796008,0x447a0000);
  }
  return;
}


