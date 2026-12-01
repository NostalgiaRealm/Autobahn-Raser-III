
/* ==== FUN_00457270 @ 00457270 ==== 
 * signature: undefined __cdecl FUN_00457270(int param_1)
 * body: 00457270-004572bb;004572bf-004572f1;004572f5-00457327;0045732b-0045735d;00457361-00457393;00457397-004573c9;004573cd-00457430;00457434-004574f1;004574f5-00457511
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004572bc-004572be 004572f2-004572f4 00457328-0045732a 0045735e-00457360 00457394-00457396 004573ca-004573cc 00457431-00457433 004574f2-004574f4
 */

void __cdecl FUN_00457270(int param_1)

{
  void *this;
  int iVar1;
  int *piStack_54;
  
  if (DAT_00756808 == param_1) {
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
      piStack_54 = (int *)0x45735e;
      FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_ren_005efda4);
    }
    iVar1 = (**(code **)(*DAT_00796264 + 100))();
    if (iVar1 != 0) {
      FUN_004c9c40(iVar1);
      piStack_54 = (int *)0xfc;
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_ren_005efda4);
    }
    piStack_54 = DAT_00796264;
    iVar1 = (**(code **)(*DAT_00796264 + 100))();
    if (iVar1 != 0) {
      FUN_004c9c40(iVar1);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_ren_005efda4);
    }
    if (DAT_00608824 != -1) {
      FUN_00457bd0(*(int *)(DAT_00795fc0 + DAT_00608824 * 4));
    }
    DAT_00796288 = 0xc8c8ff;
    if (DAT_00796284 != 0) {
      iVar1 = (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0x22,0xc8c8ff);
      if (iVar1 != 0) {
        FUN_004c9c40(iVar1);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_ren_005efda4);
      }
      piStack_54 = (int *)((float)(DAT_00796288 >> 0x10) * 0.003921569);
      this = *(void **)(DAT_00795fc0 + DAT_00607814 * 4);
      FUN_00457c70(this,&piStack_54);
      FUN_00457c30(this,&piStack_54);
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
    DAT_00757ba0 = 0;
  }
  return;
}


