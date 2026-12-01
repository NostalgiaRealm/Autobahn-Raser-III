
/* ==== TOleControl.vmt_02c @ 004d3ea0 ==== 
 * signature: int * __register TOleControl.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 004d3ea0-004d40ba
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TOleControl_vmt_02c(int *param_1,char param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_ECX_03;
  undefined4 uVar5;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  char extraout_DL;
  char cVar6;
  int iVar7;
  int iVar8;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  
  cVar6 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
    cVar6 = extraout_DL;
  }
  TWinControl_vmt_02c(param_1,'\0',param_3);
  *(byte *)((int)param_1 + 0x21) = *(byte *)((int)param_1 + 0x21) | 2;
  (**(code **)(*param_1 + 0xb8))();
  *(int *)(param_1[0x7b] + 0x48) = *(int *)(param_1[0x7b] + 0x48) + 1;
  uVar5 = extraout_ECX_00;
  if (0 < *(int *)(param_1[0x7b] + 0x34)) {
    piVar2 = (int *)FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',extraout_ECX_00);
    param_1[0x89] = (int)piVar2;
    FUN_004121c8(piVar2,*(int *)(param_1[0x7b] + 0x34));
    iVar8 = *(int *)(param_1[0x89] + 8);
    uVar5 = extraout_ECX_01;
    if (-1 < iVar8 + -1) {
      iVar7 = 0;
      do {
        piVar2 = FUN_0041b504((int *)&PTR_TPersistent_vmt_000_00419f78,'\x01',uVar5);
        FUN_004120cc((int *)param_1[0x89],iVar7,piVar2);
        iVar7 = iVar7 + 1;
        iVar8 = iVar8 + -1;
        uVar5 = extraout_ECX_02;
      } while (iVar8 != 0);
    }
  }
  if (0 < *(int *)(param_1[0x7b] + 0x3c)) {
    piVar2 = (int *)FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',uVar5);
    param_1[0x8a] = (int)piVar2;
    FUN_004121c8(piVar2,*(int *)(param_1[0x7b] + 0x3c));
    iVar8 = *(int *)(param_1[0x8a] + 8);
    if (-1 < iVar8 + -1) {
      iVar7 = 0;
      uVar5 = extraout_ECX_03;
      do {
        piVar2 = FUN_0041e870((int *)&PTR_TPicture_vmt_000_0041a524,'\x01',uVar5);
        FUN_004120cc((int *)param_1[0x8a],iVar7,piVar2);
        iVar3 = FUN_00411edc((int *)param_1[0x8a],iVar7);
        *(int **)(iVar3 + 0xc) = param_1;
        *(code **)(iVar3 + 8) = FUN_004d4ff8;
        iVar7 = iVar7 + 1;
        iVar8 = iVar8 + -1;
        uVar5 = extraout_ECX_04;
      } while (iVar8 != 0);
    }
  }
  iVar8 = FUN_004d3d88((int *)&DAT_004d353c,'\x01',(int)param_1);
  param_1[0x7d] = iVar8;
  FUN_004d4514((int)param_1);
  (**(code **)(*param_1 + 0xbc))(param_1,param_1[0x7f]);
  uVar4 = (**(code **)(*(int *)param_1[0x7f] + 0x58))();
  FUN_004724e4(uVar4);
  if (((*(byte *)(param_1[0x7b] + 0x44) & 2) == 0) &&
     (((*(byte *)((int)param_1 + 0x222) & 2) != 0 || ((*(byte *)(param_1[0x7b] + 0x44) & 1) != 0))))
  {
    uVar4 = (**(code **)(*(int *)param_1[0x7f] + 0xc))();
    FUN_004724e4(uVar4);
  }
  FUN_00406368(param_1 + 0x80);
  puVar1 = (undefined4 *)param_1[0x7f];
  uVar4 = (**(code **)*puVar1)();
  FUN_004724e4(uVar4);
  if ((*(byte *)((int)param_1 + 0x221) & 4) != 0) {
    TLabel_set_Visible(param_1,0,extraout_ECX_05);
  }
  if ((*(byte *)((int)param_1 + 0x222) & 1) == 0) {
    param_1[0x10] = 0x1080;
  }
  else {
    param_1[0x10] = 0x1081;
  }
  TCustomEdit_set_TabStop((int)param_1,(*(byte *)((int)param_1 + 0x221) & 0x60) == 0);
  uVar4 = FUN_004d5f84();
  FUN_004724e4(uVar4);
  if (cVar6 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = puVar1;
  }
  return param_1;
}


