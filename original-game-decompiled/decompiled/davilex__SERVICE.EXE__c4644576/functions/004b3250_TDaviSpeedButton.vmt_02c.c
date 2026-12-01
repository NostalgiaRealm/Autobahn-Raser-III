
/* ==== TDaviSpeedButton.vmt_02c @ 004b3250 ==== 
 * signature: undefined TDaviSpeedButton.vmt_02c(void)
 * body: 004b3250-004b3347
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TDaviSpeedButton_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  bool bVar4;
  undefined4 uVar5;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  TGraphicControl_vmt_02c(param_1,'\0',param_3);
  uVar5 = 0x19;
  (**(code **)(*param_1 + 0x7c))(param_1,0,0,0x19,0x19);
  param_1[0x10] = 0xc2;
  piVar1 = FUN_004b22d0((int *)&DAT_004b1fcc,'\x01',extraout_ECX_00);
  param_1[0x4d] = (int)piVar1;
  iVar2 = TDaviColors_vmt_00c((int *)&PTR_TPersistent_vmt_000_004b05f8,'\x01',(int)param_1);
  param_1[0x4b] = iVar2;
  iVar2 = param_1[0x4d];
  *(int **)(iVar2 + 0x2c) = param_1;
  *(code **)(iVar2 + 0x28) = FUN_004b3d38;
  TGroupBox_set_ParentFont((int)param_1,'\x01');
  param_1[0x52] = 4;
  param_1[0x50] = -1;
  *(undefined1 *)((int)param_1 + 0x13d) = 0;
  *(undefined1 *)(param_1 + 0x53) = 1;
  bVar4 = SCARRY4(DAT_00522ac4,1);
  DAT_00522ac4 = DAT_00522ac4 + 1;
  if (bVar4) {
    thunk_FUN_00402868((uint)param_1);
  }
  *(undefined1 *)(param_1 + 0x58) = 1;
  if (cVar3 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = uVar5;
  }
  return param_1;
}


