
/* ==== TDaviButton.vmt_02c @ 004d1138 ==== 
 * signature: int * __register TDaviButton.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 004d1138-004d1220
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
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  TButton_vmt_02c(param_1,'\0',param_3);
  piVar2 = FUN_004cf1b4((int *)&DAT_004cedcc,'\x01',extraout_ECX_00);
  param_1[0x7f] = (int)piVar2;
  iVar1 = param_1[0x7f];
  *(int **)(iVar1 + 0x28) = param_1;
  *(code **)(iVar1 + 0x24) = FUN_004d181c;
  piVar2 = FUN_0041bfec((int *)FUN_0041a2b8,'\x01',extraout_ECX_01);
  param_1[0x7e] = (int)piVar2;
  *(undefined1 *)(param_1 + 0x84) = 0;
  *(undefined1 *)(param_1 + 0x80) = 0;
  *(undefined1 *)((int)param_1 + 0x201) = 0;
  TFont_set_Color((int *)param_1[0x16],-0x7fffffee,extraout_ECX_02);
  param_1[0x83] = 4;
  param_1[0x81] = 4;
  TControl_set_Width(param_1,0x68);
  TControl_set_Height(param_1,0x18);
  if (cVar3 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


