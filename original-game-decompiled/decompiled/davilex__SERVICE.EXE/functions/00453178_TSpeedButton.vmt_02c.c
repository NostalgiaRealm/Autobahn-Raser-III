
/* ==== TSpeedButton.vmt_02c @ 00453178 ==== 
 * signature: int * __register TSpeedButton.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 00453178-00453232
 * note: Name source: Delphi VMT slot
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Name source: Delphi VMT slot */

int * TSpeedButton_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  int *extraout_ECX;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar4;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  piVar2 = FUN_00452478((int *)&DAT_00452254,'\x01',param_3);
  param_1[0x47] = (int)piVar2;
  iVar1 = param_1[0x47];
  *(int **)(iVar1 + 0x28) = param_1;
  *(code **)(iVar1 + 0x24) = FUN_004537a4;
  TGraphicControl_vmt_02c(param_1,'\0',param_3);
  uVar4 = 0x16;
  (**(code **)(*param_1 + 0x80))(param_1,0,0,0x16,0x17);
  param_1[0x10] = 0x82;
  TLabel_set_ParentFont((int)param_1,'\x01');
  TLabel_set_Color((int)param_1,-0x7ffffff1);
  param_1[0x49] = 4;
  param_1[0x4b] = -1;
  *(undefined1 *)((int)param_1 + 0x123) = 0;
  *(undefined1 *)(param_1 + 0x4a) = 1;
  _DAT_00507b00 = _DAT_00507b00 + 1;
  if (cVar3 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = uVar4;
  }
  return param_1;
}


