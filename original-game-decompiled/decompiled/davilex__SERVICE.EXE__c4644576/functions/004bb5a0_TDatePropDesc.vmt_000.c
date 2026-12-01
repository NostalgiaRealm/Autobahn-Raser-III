
/* ==== TDatePropDesc.vmt_000 @ 004bb5a0 ==== 
 * signature: undefined TDatePropDesc.vmt_000(void)
 * body: 004bb5a0-004bb7da
 * note: Name source: Delphi VMT slot
 */

/* WARNING: Type propagation algorithm not settling */
/* Name source: Delphi VMT slot */

void TDatePropDesc_vmt_000(int *param_1,int *param_2)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined1 *extraout_ECX;
  undefined1 *extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  int *in_FS_OFFSET;
  float10 in_ST0;
  float10 in_ST1;
  undefined4 *puStackY_154;
  int iStackY_150;
  int iStackY_14c;
  int iStackY_148;
  undefined1 auStackY_144 [4];
  byte abStackY_140 [256];
  undefined4 *puStackY_40;
  int iStackY_3c;
  int iStackY_38;
  int aiStackY_34 [2];
  code *pcVar7;
  undefined1 *puVar8;
  code *pcVar9;
  char *pcVar10;
  int *piVar11;
  code *pcVar12;
  
  iVar6 = 0x2a;
  do {
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  pcVar12 = thunk_FUN_0040391c;
  piVar11 = (int *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&stack0xffffffe8;
  cVar1 = (**(code **)(*param_2 + 0x50))();
  if (cVar1 == '\0') {
    piVar2 = (int *)FUN_0040334c(param_2,(int)&PTR_TAppObjBase_vmt_000_004bb2d0);
    (**(code **)(*piVar2 + 0x6c))();
    pcVar7 = pcVar12;
    piVar5 = param_2;
    if (in_ST0 < (float10)*(double *)(param_1 + 0x10)) {
      FUN_00498194(piVar2,aiStackY_34 + 1);
      iVar6 = FUN_004bbf78((int)piVar2);
      FUN_004093a0(*(undefined **)(iVar6 + 0x24),aiStackY_34);
      FUN_0040bc3c(&iStackY_38,extraout_EDX,extraout_ECX);
      piVar11 = (int *)CONCAT31((int3)((uint)piVar11 >> 8),0xb);
      puVar8 = &stack0xffffffd4;
      FUN_004065fc(&PTR_DAT_004bb350,&iStackY_3c);
      FUN_0040a7a0(iStackY_3c,puVar8,2,iStackY_38);
      pcVar10 = "DoValidate";
      pcVar9 = pcVar12;
      pcVar7 = pcVar12;
      piVar3 = (int *)FUN_004979e4((int)param_2);
      aiStackY_34[1] = 0x4bb695;
      piVar5 = param_2;
      FUN_00403108(*param_1,abStackY_140);
      aiStackY_34[1] = 0x4bb6a3;
      FUN_004040fc((int *)&puStackY_40,abStackY_140);
      aiStackY_34[1] = 0x4bb6b2;
      uVar4 = FUN_00493354((int *)&PTR_EDaviValidate_vmt_000_004915b8,'\x01',puStackY_40,
                           (int)param_2,piVar3,(undefined4 *)pcVar12,(int)pcVar9,
                           (undefined4 *)pcVar10);
      aiStackY_34[1] = 0x4bb6b7;
      FUN_00403954(uVar4);
    }
    (**(code **)(*piVar2 + 0x6c))();
    if ((float10)*(double *)(param_1 + 0xe) < in_ST1) {
      FUN_00498194(piVar2,auStackY_144);
      iVar6 = FUN_004bbf78((int)piVar2);
      FUN_004093a0(*(undefined **)(iVar6 + 0x24),&iStackY_148);
      FUN_0040bc3c(&iStackY_14c,extraout_EDX_00,extraout_ECX_00);
      puVar8 = &stack0xffffffd4;
      FUN_004065fc((undefined4 *)FUN_004bb358,&iStackY_150);
      FUN_0040a7a0(iStackY_150,puVar8,2,iStackY_14c);
      pcVar10 = "DoValidate";
      pcVar12 = pcVar7;
      piVar11 = piVar5;
      piVar5 = (int *)FUN_004979e4((int)piVar5);
      aiStackY_34[1] = 0x4bb780;
      FUN_00403108(*param_1,abStackY_140);
      aiStackY_34[1] = 0x4bb791;
      FUN_004040fc((int *)&puStackY_154,abStackY_140);
      aiStackY_34[1] = 0x4bb7a3;
      uVar4 = FUN_00493354((int *)&PTR_EDaviValidate_vmt_000_004915b8,'\x01',puStackY_154,
                           (int)piVar11,piVar5,(undefined4 *)pcVar7,(int)pcVar12,
                           (undefined4 *)pcVar10);
      aiStackY_34[1] = 0x4bb7a8;
      FUN_00403954(uVar4);
    }
  }
  *in_FS_OFFSET = (int)piVar11;
  FUN_00403efc((int *)&puStackY_154,5);
  FUN_00403efc((int *)&puStackY_40,5);
  FUN_00403ed8((int *)&stack0xffffffec);
  return;
}


