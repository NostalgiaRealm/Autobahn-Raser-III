
/* ==== TDaviButton.vmt_02c @ 004b45cc ==== 
 * signature: undefined TDaviButton.vmt_02c(void)
 * body: 004b45cc-004b46b4
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TDaviButton_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  TButton_vmt_02c(param_1,'\0',param_3);
  piVar2 = FUN_004b22d0((int *)&DAT_004b1fcc,'\x01',extraout_ECX_00);
  param_1[0x81] = (int)piVar2;
  iVar1 = param_1[0x81];
  *(int **)(iVar1 + 0x2c) = param_1;
  *(code **)(iVar1 + 0x28) = FUN_004b4cb4;
  piVar2 = FUN_0041c664((int *)&PTR_TPersistent_vmt_000_0041a9c4,'\x01',extraout_ECX_01);
  param_1[0x80] = (int)piVar2;
  *(undefined1 *)(param_1 + 0x86) = 0;
  *(undefined1 *)(param_1 + 0x82) = 0;
  *(undefined1 *)((int)param_1 + 0x209) = 0;
  TFont_set_Color((int *)param_1[0x16],-0x7fffffee,extraout_ECX_02);
  param_1[0x85] = 4;
  param_1[0x83] = 4;
  TControl_set_Width(param_1,0x68);
  TControl_set_Height(param_1,0x18);
  if (cVar3 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


