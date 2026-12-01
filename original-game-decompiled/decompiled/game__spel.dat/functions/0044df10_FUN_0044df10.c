
/* ==== FUN_0044df10 @ 0044df10 ==== 
 * signature: undefined __stdcall FUN_0044df10(void)
 * body: 0044df10-0044dfd4;0044dfda-0044e008;0044e00c-0044e0a9;0044e0ad-0044e1c1;0044e1c5-0044e3e3
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0044dfd5-0044dfd9 0044e009-0044e00b 0044e0aa-0044e0ac 0044e1c2-0044e1c4
 */

/* WARNING: Removing unreachable block (ram,0x0044e285) */
/* WARNING: Removing unreachable block (ram,0x0044e28f) */
/* WARNING: Removing unreachable block (ram,0x0044e299) */
/* WARNING: Removing unreachable block (ram,0x0044e293) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0044df10(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  void *this;
  uint uVar5;
  undefined4 unaff_ESI;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 auStackY_80 [6];
  undefined4 uStackY_68;
  int iVar8;
  char *pcVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined1 auStack_24 [4];
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  void *pvStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_005bb8fe;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (DAT_00756694 != 0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*DAT_0079b644 + 0x58))();
  }
  if (DAT_00756680 == 0) {
    FUN_00445aa0();
  }
  FUN_004d2e20(0);
  if (DAT_00756680 == 0) {
    iVar3 = *(int *)(DAT_00795fc0 + DAT_00607810 * 4);
    *(undefined4 *)(iVar3 + 0x60) = 0;
    uVar2 = *DAT_00795f60;
    *(undefined4 *)(iVar3 + 0x58) = 1;
    *(undefined4 *)(iVar3 + 0x48) = uVar2;
    if (*(int *)(iVar3 + 0x5c) == 1) {
      FUN_00440820(iVar3);
    }
    if (DAT_0079629c != 0) {
      DAT_0079629c = 0;
      iVar3 = (**(code **)(*DAT_00796264 + 0x5c))();
      if (iVar3 != 0) {
        FUN_004c9c40(iVar3);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d_____TEXTURE__error_setting_005f1a50);
      }
    }
  }
  iVar3 = (**(code **)(*DAT_00796264 + 0x28))();
  if (iVar3 != 0) {
    FUN_004c9c40(iVar3);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____D3DError_Begin_Scene_____005f75b4);
  }
  iVar3 = DAT_00756660;
  iVar4 = FUN_0044e450(2);
  FUN_004b44d0(&DAT_00770000,iVar4,iVar3);
  FUN_0043d8e0();
  if (DAT_00756680 == 0) {
    iVar3 = *(int *)(DAT_00795fc0 + DAT_00607810 * 4);
    *(undefined4 *)(iVar3 + 0x60) = 0;
    uVar2 = *DAT_00795f60;
    *(undefined4 *)(iVar3 + 0x58) = 1;
    *(undefined4 *)(iVar3 + 0x48) = uVar2;
    if (*(int *)(iVar3 + 0x5c) == 1) {
      *(undefined4 *)(iVar3 + 0x58) = 0;
      (**(code **)(**(int **)(iVar3 + 0x54) + 0xc))();
    }
    if (DAT_0079629c != 0) {
      DAT_0079629c = 0;
      iVar3 = (**(code **)(*DAT_00796264 + 0x5c))();
      if (iVar3 != 0) {
        FUN_004c9c40(iVar3);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d_____TEXTURE__error_setting_005f1a50);
      }
    }
  }
  iVar3 = DAT_00756660;
  iVar4 = FUN_0044e450(2);
  FUN_004ada40(iVar4,iVar3);
  puVar6 = (undefined4 *)
           (DAT_00795e80 + *(int *)(DAT_00756808 * 0xf0 + 0x24 + DAT_00770c00) * 0xa9 + 0x10);
  puVar7 = auStackY_80;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar7 = *puVar6;
    puVar6 = puVar6 + 1;
    puVar7 = puVar7 + 1;
  }
  FUN_0045e210();
  if ((DAT_0075672d != '\0') && (DAT_00756700 != 0)) {
    iVar3 = DAT_00756660;
    iVar4 = FUN_0044e450(2);
    FUN_0040ab40(iVar4,iVar3);
  }
  if (DAT_0075672c != '\0') {
    iVar3 = DAT_00756660;
    iVar4 = FUN_0044e450(2);
    FUN_0040a540(iVar4,iVar3);
    FUN_0040a420();
    FUN_0040a2b0();
    FUN_0040b3c0();
  }
  if ((0 < DAT_007566d4) && (DAT_0076d534 != 2)) {
    FUN_00489950(&DAT_0076d498);
  }
  FUN_00445580();
  FUN_004473e0();
  FUN_00440550();
  FUN_0043e1f0();
  iVar3 = (**(code **)(*DAT_00796264 + 0x2c))();
  if (iVar3 != 0) {
    FUN_004c9c40(iVar3);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____D3DError_End_Scene____s_005f75fc);
  }
  if (DAT_0075672c != '\0') {
    FUN_0040b3d0();
  }
  if (DAT_00756700 != 0) {
    iVar3 = FUN_004dd120(0x59);
    if (iVar3 != 0) {
      FUN_004a7370(0x770d08);
    }
    uVar5 = 0xffffffff;
    auStack_24[0] = (undefined1)((uint)unaff_ESI >> 0x18);
    pcVar9 = s_keyboard0_005f7620;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    iStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    FUN_00402980(auStack_24,(undefined4 *)s_keyboard0_005f7620,~uVar5 - 1);
    uVar5 = 0xffffffff;
    pvStack_c = (void *)0x0;
    pcVar9 = &DAT_005f762c;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    FUN_00402980(&stack0xffffffcc,(undefined4 *)&DAT_005f762c,~uVar5 - 1);
    puVar11 = auStack_24;
    puVar10 = &stack0xffffffcc;
    pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,1);
    this = (void *)FUN_0051b050();
    iVar3 = FUN_0051cc50(this,(int)puVar10,(float)puVar11);
    pvStack_c = (void *)0xffffffff;
    if (iStack_20 != 0) {
      cVar1 = *(char *)(iStack_20 + -1);
      if ((cVar1 == '\0') || (cVar1 == -1)) {
        FUN_00599079((char *)(iStack_20 + -1));
      }
      else {
        *(char *)(iStack_20 + -1) = cVar1 + -1;
      }
    }
    iStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    if ((char)iVar3 != '\0') {
      DAT_00756732 = DAT_00756732 == '\0';
    }
    if (DAT_00756732 != '\0') {
      FUN_004aa1d0(0x76d660);
      pcVar9 = s_frameRate___f_Real___f_005f7638;
      iVar8 = 0x50;
      iVar4 = 10;
      iVar3 = FUN_00447c20();
      uStackY_68 = 0x44e35f;
      FUN_004dc330(iVar3,iVar4,iVar8,(byte *)pcVar9);
      pcVar9 = s_vchunks___d_FPSMULT__f_005f7650;
      iVar8 = 100;
      iVar4 = 10;
      iVar3 = FUN_00447c20();
      FUN_004dc330(iVar3,iVar4,iVar8,(byte *)pcVar9);
      pcVar9 = s_road_tris_verts____d____d__005f7668;
      iVar8 = 0x78;
      iVar4 = 10;
      iVar3 = FUN_00447c20();
      FUN_004dc330(iVar3,iVar4,iVar8,(byte *)pcVar9);
      FUN_004ab030();
      FUN_004ab020();
      pcVar9 = s_object_tris_verts____d____d__005f7684;
      iVar8 = 0x8c;
      iVar4 = 10;
      iVar3 = FUN_00447c20();
      FUN_004dc330(iVar3,iVar4,iVar8,(byte *)pcVar9);
    }
  }
  ExceptionList = pvStack_14;
  return;
}


