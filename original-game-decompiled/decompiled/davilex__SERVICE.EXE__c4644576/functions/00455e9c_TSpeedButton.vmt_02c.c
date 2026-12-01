
/* ==== TSpeedButton.vmt_02c @ 00455e9c ==== 
 * signature: int * __register TSpeedButton.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 00455e9c-00455f53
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
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  piVar2 = FUN_0045519c((int *)&DAT_00454f78,'\x01',param_3);
  param_1[0x4b] = (int)piVar2;
  iVar1 = param_1[0x4b];
  *(int **)(iVar1 + 0x2c) = param_1;
  *(code **)(iVar1 + 0x28) = FUN_004564c4;
  TGraphicControl_vmt_02c(param_1,'\0',param_3);
  uVar4 = 0x16;
  (**(code **)(*param_1 + 0x7c))(param_1,0,0,0x16,0x17);
  param_1[0x10] = 0x82;
  TGroupBox_set_ParentFont((int)param_1,'\x01');
  TGroupBox_set_Color((int)param_1,-0x7ffffff1);
  param_1[0x4d] = 4;
  param_1[0x4f] = -1;
  *(undefined1 *)((int)param_1 + 0x133) = 0;
  *(undefined1 *)(param_1 + 0x4e) = 1;
  _DAT_00520b20 = _DAT_00520b20 + 1;
  if (cVar3 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = uVar4;
  }
  return param_1;
}


