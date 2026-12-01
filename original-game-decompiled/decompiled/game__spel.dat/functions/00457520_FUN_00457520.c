
/* ==== FUN_00457520 @ 00457520 ==== 
 * signature: undefined __stdcall FUN_00457520(void)
 * body: 00457520-00457567;0045756b-0045759d;004575a1-004575d3;004575d7-00457609;0045760d-0045763f;00457643-00457675;00457679-00457771;00457775-00457832;00457836-00457848
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00457568-0045756a 0045759e-004575a0 004575d4-004575d6 0045760a-0045760c 00457640-00457642 00457676-00457678 00457772-00457774 00457833-00457835
 */

void FUN_00457520(void)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_00756680 != 0) {
    DAT_00796284 = 1;
    iVar3 = (**(code **)(*DAT_00796264 + 0x5c))();
    if (iVar3 != 0) {
      FUN_004c9c40(iVar3);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_ren_005efda4);
    }
    iVar3 = (**(code **)(*DAT_00796264 + 0x5c))();
    if (iVar3 != 0) {
      FUN_004c9c40(iVar3);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_ren_005efda4);
    }
    iVar3 = (**(code **)(*DAT_00796264 + 100))();
    if (iVar3 != 0) {
      FUN_004c9c40(iVar3);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_ren_005efda4);
    }
    iVar3 = (**(code **)(*DAT_00796264 + 100))();
    if (iVar3 != 0) {
      FUN_004c9c40(iVar3);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_ren_005efda4);
    }
    iVar3 = (**(code **)(*DAT_00796264 + 100))();
    if (iVar3 != 0) {
      FUN_004c9c40(iVar3);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_ren_005efda4);
    }
    iVar3 = (**(code **)(*DAT_00796264 + 100))(DAT_00796264);
    if (iVar3 != 0) {
      FUN_004c9c40(iVar3);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_ren_005efda4);
    }
    pvVar1 = *(void **)(DAT_00795fc0 + DAT_00607814 * 4);
    FUN_00457c70(pvVar1,(undefined4 *)&stack0xffffffac);
    FUN_00457c30(pvVar1,(undefined4 *)&stack0xffffffac);
    iVar2 = DAT_0079653c;
    iVar3 = *(int *)(DAT_00795fc0 + DAT_00607814 * 4);
    *(undefined4 *)(iVar3 + 0x4c) = 1;
    *(undefined4 *)(iVar3 + 0x58) = 1;
    FUN_00440820(iVar3);
    FUN_00457ba0(*(void **)(*DAT_00796534 + iVar2 * 4),*(undefined4 *)(iVar3 + 0x50));
    DAT_00796288 = 0xb4b4c8;
    if (DAT_00796284 != 0) {
      iVar3 = (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0x22,0xb4b4c8);
      if (iVar3 != 0) {
        FUN_004c9c40(iVar3);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_ren_005efda4);
      }
      pvVar1 = *(void **)(DAT_00795fc0 + DAT_00607814 * 4);
      FUN_00457c70(pvVar1,(undefined4 *)&stack0xffffffac);
      FUN_00457c30(pvVar1,(undefined4 *)&stack0xffffffac);
    }
    DAT_00796294 = 0x40600000;
    if (DAT_00796284 != 0) {
      iVar3 = (**(code **)(*DAT_00796264 + 100))(DAT_00796264,5,0x40600000);
      if (iVar3 != 0) {
        FUN_004c9c40(iVar3);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_ren_005efda4);
      }
    }
    FUN_00457cb0(&DAT_00796008,0x447a0000);
  }
  return;
}


