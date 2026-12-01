
/* ==== TDaviSpeedButton.vmt_02c @ 004d011c ==== 
 * signature: undefined TDaviSpeedButton.vmt_02c(void)
 * body: 004d011c-004d020c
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
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  TGraphicControl_vmt_02c(param_1,'\0',param_3);
  uVar5 = 0x19;
  (**(code **)(*param_1 + 0x80))(param_1,0,0,0x19,0x19);
  param_1[0x10] = 0xc2;
  piVar1 = FUN_004cf1b4((int *)&DAT_004cedcc,'\x01',extraout_ECX_00);
  param_1[0x49] = (int)piVar1;
  iVar2 = TDaviColors_vmt_00c((int *)&PTR_TPersistent_vmt_000_004cc840,'\x01',(int)param_1);
  param_1[0x47] = iVar2;
  iVar2 = param_1[0x49];
  *(int **)(iVar2 + 0x28) = param_1;
  *(code **)(iVar2 + 0x24) = FUN_004d0950;
  TLabel_set_ParentFont((int)param_1,'\x01');
  param_1[0x4e] = 4;
  param_1[0x4c] = -1;
  *(undefined1 *)((int)param_1 + 0x12d) = 0;
  *(undefined1 *)(param_1 + 0x4f) = 1;
  bVar4 = SCARRY4(DAT_00509c70,1);
  DAT_00509c70 = DAT_00509c70 + 1;
  if (bVar4) {
    thunk_FUN_00402890((uint)param_1);
  }
  if (cVar3 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = uVar5;
  }
  return param_1;
}


