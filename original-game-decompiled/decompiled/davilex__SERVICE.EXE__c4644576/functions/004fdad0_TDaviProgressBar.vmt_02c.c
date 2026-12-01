
/* ==== TDaviProgressBar.vmt_02c @ 004fdad0 ==== 
 * signature: int * __register TDaviProgressBar.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 004fdad0-004fdba7
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TDaviProgressBar_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int *extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  TGraphicControl_vmt_02c(param_1,'\0',param_3);
  TControl_set_Width(param_1,0x4f);
  TControl_set_Height(param_1,0xe);
  param_1[0x4a] = 3;
  param_1[0x4f] = 1;
  param_1[0x4d] = 0;
  param_1[0x4e] = 100;
  param_1[0x50] = 10;
  param_1[0x51] = 0;
  param_1[0x4b] = -0x7ffffff7;
  param_1[0x4c] = -0x7ffffffe;
  param_1[0x10] = param_1[0x10] & 0xffffffbf;
  if (cVar1 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


