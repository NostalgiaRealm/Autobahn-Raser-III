
/* ==== FUN_00445580 @ 00445580 ==== 
 * signature: undefined __stdcall FUN_00445580(void)
 * body: 00445580-0044561a;0044561e-004456af;004456b3-00445763;00445767-004457cc;004457d0-00445801
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0044561b-0044561d 004456b0-004456b2 00445764-00445766 004457cd-004457cf
 */

void FUN_00445580(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 auStack_40 [16];
  
  iVar2 = DAT_00748430;
  if (DAT_007566bc != 0) {
    iVar3 = *(int *)(DAT_00795fc0 + DAT_00607810 * 4);
    *(int *)(iVar3 + 0x60) = DAT_00748430;
    uVar7 = *(undefined4 *)(DAT_00795f60 + iVar2 * 0x48);
    *(undefined4 *)(iVar3 + 0x58) = 1;
    *(undefined4 *)(iVar3 + 0x48) = uVar7;
    if (*(int *)(iVar3 + 0x5c) == 1) {
      FUN_00440820(iVar3);
    }
    if (DAT_0079629c != DAT_00748430) {
      DAT_0079629c = DAT_00748430;
      iVar2 = (**(code **)(*DAT_00796264 + 0x5c))
                        (DAT_00796264,1,*(undefined4 *)(DAT_00795f60 + DAT_00748430 * 0x48));
      if (iVar2 != 0) {
        FUN_004c9c40(iVar2);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d_____TEXTURE__error_setting_005f1a50);
      }
    }
    if ((DAT_00756644 == 0) && (DAT_007566f0 != 0)) {
      (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0x1b,1);
      (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0x13,6);
      (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0x14,5);
    }
    FUN_004454e0();
    puVar5 = &DAT_007962e8;
    puVar6 = auStack_40;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar5 = auStack_40;
    puVar6 = &DAT_00796224;
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    iVar2 = (**(code **)(*DAT_00796264 + 0x68))(DAT_00796264,1,&DAT_00796224);
    if (iVar2 != 0) {
      FUN_004c9c40(iVar2);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_tra_005e7188);
    }
    iVar2 = 0;
    do {
      iVar3 = FUN_00444ba0(iVar2);
      if (*(int *)(&DAT_0072a7f4 + iVar3 * 0x1910) != 0) {
        iVar3 = FUN_00444ba0(iVar2);
        piVar1 = DAT_00796264;
        if (2 < *(int *)(&DAT_00728ef0 + iVar3 * 0x1910)) {
          uVar8 = 1;
          iVar3 = *DAT_00796264;
          iVar4 = FUN_00444ba0(iVar2);
          uVar7 = *(undefined4 *)(&DAT_00728ef0 + iVar4 * 0x1910);
          iVar4 = FUN_00444ba0(iVar2);
          iVar3 = (**(code **)(iVar3 + 0x74))(piVar1,5,2,&DAT_00728ef4 + iVar4 * 0x1910,uVar7,uVar8)
          ;
          piVar1 = DAT_00796264;
          if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s___d__DramPrimitive_error_005f3278);
          }
          uVar8 = 1;
          iVar3 = *DAT_00796264;
          iVar4 = FUN_00444ba0(iVar2);
          uVar7 = *(undefined4 *)(&DAT_00728ef0 + iVar4 * 0x1910);
          iVar4 = FUN_00444ba0(iVar2);
          iVar3 = (**(code **)(iVar3 + 0x74))(piVar1,5,2,&DAT_00729b74 + iVar4 * 0x1910,uVar7,uVar8)
          ;
          if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_004d95e0((byte *)s__s___d__DramPrimitive_error_005f32b8);
          }
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x14);
    if ((DAT_00756644 == 0) && (DAT_007566f0 != 0)) {
      (**(code **)(*DAT_00796264 + 0x5c))(DAT_00796264,0x1b,0);
    }
  }
  return;
}


