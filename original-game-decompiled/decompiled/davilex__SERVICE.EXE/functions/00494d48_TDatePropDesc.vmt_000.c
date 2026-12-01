
/* ==== TDatePropDesc.vmt_000 @ 00494d48 ==== 
 * signature: undefined TDatePropDesc.vmt_000(void)
 * body: 00494d48-00494f5f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDatePropDesc_vmt_000(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined1 *extraout_ECX;
  undefined1 *extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int *in_FS_OFFSET;
  float10 in_ST0;
  float10 in_ST1;
  undefined4 *puVar6;
  undefined4 **ppuVar7;
  undefined4 *puVar8;
  undefined4 **ppuVar9;
  char *pcVar10;
  int *piVar11;
  byte *pbStack_3c;
  int iStack_38;
  int iStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined1 uStack_28;
  int iStack_24;
  undefined1 uStack_20;
  int iStack_1c;
  undefined1 uStack_18;
  undefined4 *puStack_14;
  int *piStack_10;
  int *piStack_c;
  int *piStack_8;
  
  puStack_30 = (undefined4 *)0x0;
  iStack_34 = 0;
  iStack_38 = 0;
  pbStack_3c = (byte *)0x0;
  puStack_14 = (undefined4 *)0x0;
  piVar11 = (int *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&stack0xfffffeb8;
  piStack_c = param_2;
  piStack_8 = param_1;
  cVar1 = (**(code **)(*param_2 + 0x50))();
  if (cVar1 == '\0') {
    piStack_10 = (int *)FUN_004033b0(piStack_c,(int)&PTR_TAppObjBase_vmt_000_00494a84);
    (**(code **)(*piStack_10 + 0x6c))();
    if (in_ST0 < (float10)*(double *)(piStack_8 + 0xf)) {
      ppuVar9 = &puStack_14;
      FUN_0048e1a8(piStack_10,&puStack_30);
      puStack_2c = puStack_30;
      uStack_28 = 0xb;
      iVar2 = FUN_004956a8((int)piStack_10);
      FUN_00408fbc(*(undefined **)(iVar2 + 0x24),&iStack_34);
      iStack_24 = iStack_34;
      uStack_20 = 0xb;
      FUN_0040b758(&iStack_38,extraout_EDX,extraout_ECX);
      iStack_1c = iStack_38;
      uStack_18 = 0xb;
      ppuVar7 = &puStack_2c;
      FUN_00406310(&PTR_DAT_00494b04,(int *)&pbStack_3c);
      FUN_0040a2bc(pbStack_3c,ppuVar7,2,(int *)ppuVar9);
      pcVar10 = "DoValidate";
      puVar6 = puStack_14;
      puVar8 = puStack_14;
      piVar3 = (int *)FUN_0048da78((int)piStack_c);
      piVar5 = piStack_c;
      FUN_00403168(*piStack_8,&stack0xfffffec4);
      FUN_00404050((int *)&puStack_30,&stack0xfffffec4);
      uVar4 = FUN_00489c2c((int *)&DAT_004880f4,'\x01',puStack_30,(int)piVar5,piVar3,puVar6,
                           (int)puVar8,(undefined4 *)pcVar10);
      FUN_0040390c(uVar4);
    }
    (**(code **)(*piStack_10 + 0x6c))();
    if ((float10)*(double *)(piStack_8 + 0xd) < in_ST1) {
      ppuVar9 = &puStack_14;
      FUN_0048e1a8(piStack_10,&puStack_30);
      puStack_2c = puStack_30;
      uStack_28 = 0xb;
      iVar2 = FUN_004956a8((int)piStack_10);
      FUN_00408fbc(*(undefined **)(iVar2 + 0x24),&iStack_34);
      iStack_24 = iStack_34;
      uStack_20 = 0xb;
      FUN_0040b758(&iStack_38,extraout_EDX_00,extraout_ECX_00);
      iStack_1c = iStack_38;
      uStack_18 = 0xb;
      ppuVar7 = &puStack_2c;
      FUN_00406310((undefined4 *)FUN_00494b0c,(int *)&pbStack_3c);
      FUN_0040a2bc(pbStack_3c,ppuVar7,2,(int *)ppuVar9);
      pcVar10 = "DoValidate";
      puVar6 = puStack_14;
      puVar8 = puStack_14;
      piVar5 = (int *)FUN_0048da78((int)piStack_c);
      piVar11 = piStack_c;
      FUN_00403168(*piStack_8,&stack0xfffffec4);
      FUN_00404050((int *)&puStack_30,&stack0xfffffec4);
      uVar4 = FUN_00489c2c((int *)&DAT_004880f4,'\x01',puStack_30,(int)piVar11,piVar5,puVar6,
                           (int)puVar8,(undefined4 *)pcVar10);
      FUN_0040390c(uVar4);
    }
  }
  *in_FS_OFFSET = (int)piVar11;
  FUN_00403e54((int *)&pbStack_3c,4);
  FUN_00403e30((int *)&puStack_14);
  return;
}


