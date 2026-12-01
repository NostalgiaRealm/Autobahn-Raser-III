
/* ==== TAbCustomMeter.vmt_02c @ 00506eac ==== 
 * signature: undefined TAbCustomMeter.vmt_02c(void)
 * body: 00506eac-00506f43
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TAbCustomMeter_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int *extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe8,in_stack_ffffffec);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  TGraphicControl_vmt_02c(param_1,'\0',param_3);
  if (*PTR_DAT_005243e0 == '\0') {
    param_1[0x10] = param_1[0x10] | 0x50;
  }
  else {
    param_1[0x10] = param_1[0x10] | 0x40;
  }
  *(undefined1 *)(param_1 + 0x4a) = 1;
  *(undefined1 *)((int)param_1 + 0x129) = 1;
  *(undefined1 *)((int)param_1 + 0x12a) = 0;
  param_1[0x4d] = -0x7ffffff1;
  param_1[0x4c] = 0x800000;
  TControl_set_Width(param_1,0x96);
  TControl_set_Height(param_1,0x10);
  if (cVar1 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe8;
  }
  return param_1;
}


