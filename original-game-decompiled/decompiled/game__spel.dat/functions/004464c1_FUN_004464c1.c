
/* ==== FUN_004464c1 @ 004464c1 ==== 
 * signature: undefined __stdcall FUN_004464c1(void)
 * body: 004464c1-00446572;00446576-004465f1;004465f5-0044663a;0044663e-004466a0
 */

void FUN_004464c1(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar2 = DAT_007484a8;
  if (DAT_00756680 != 0) {
    iVar3 = *(int *)(DAT_00795fc0 + DAT_00607810 * 4);
    *(int *)(iVar3 + 0x60) = DAT_007484a8;
    uVar7 = *(undefined4 *)(DAT_00795f60 + iVar2 * 0x48);
    *(undefined4 *)(iVar3 + 0x58) = 1;
    *(undefined4 *)(iVar3 + 0x48) = uVar7;
    if (*(int *)(iVar3 + 0x5c) == 1) {
      *(undefined4 *)(iVar3 + 0x58) = 0;
      (**(code **)(**(int **)(iVar3 + 0x54) + 0xc))(*(int **)(iVar3 + 0x54),iVar3);
    }
    if (DAT_0079629c != DAT_007484a8) {
      DAT_0079629c = DAT_007484a8;
      iVar2 = (**(code **)(*DAT_00796264 + 0x5c))
                        (DAT_00796264,1,*(undefined4 *)(DAT_00795f60 + DAT_007484a8 * 0x48));
      if (iVar2 != 0) {
        FUN_004c9c40(iVar2);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d_____TEXTURE__error_setting_005f1a50);
      }
    }
  }
  iVar2 = 0;
  do {
    iVar3 = FUN_00445d50(iVar2);
    if (*(int *)(&DAT_007485e0 + iVar3 * 0x134) != 0) {
      FUN_00445db0(iVar2);
      iVar3 = FUN_00445d50(iVar2);
      puVar5 = (undefined4 *)(&DAT_007484b0 + iVar3 * 0x134);
      puVar6 = &DAT_00796224;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      iVar3 = (**(code **)(*DAT_00796264 + 0x68))(DAT_00796264,1,&DAT_00796224);
      piVar1 = DAT_00796264;
      if (iVar3 != 0) {
        FUN_004c9c40(iVar3);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_tra_005e7188);
      }
      uVar8 = 1;
      uVar7 = 6;
      iVar3 = *DAT_00796264;
      iVar4 = FUN_00445d50(iVar2);
      iVar3 = (**(code **)(iVar3 + 0x74))(piVar1,4,2,&DAT_007484f0 + iVar4 * 0x134,uVar7,uVar8);
      if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s___d__DramPrimitive_error_005f3470);
      }
      iVar3 = FUN_00445d50(iVar2);
      *(int *)(&DAT_007485d4 + iVar3 * 0x134) = *(int *)(&DAT_007485d4 + iVar3 * 0x134) + 1;
      iVar4 = FUN_00445d50(iVar2);
      if (*(int *)(&DAT_007485dc + iVar4 * 0x134) <= *(int *)(&DAT_007485d4 + iVar3 * 0x134)) {
        iVar3 = FUN_00445d50(iVar2);
        *(undefined4 *)(&DAT_007485e0 + iVar3 * 0x134) = 0;
      }
    }
    iVar2 = iVar2 + 1;
    if (99 < iVar2) {
      return;
    }
  } while( true );
}


