
/* ==== THintWindow.vmt_02c @ 00438510 ==== 
 * signature: int * __register THintWindow.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 00438510-004385ba
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * THintWindow_vmt_02c(int *param_1,char param_2,int *param_3)

{
  BOOL BVar1;
  HFONT pHVar2;
  int *extraout_ECX;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_fffffe90;
  undefined4 in_stack_fffffe94;
  undefined4 local_158 [55];
  LOGFONTA local_7c [2];
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_fffffe90,in_stack_fffffe94);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  TCustomControl_vmt_02c(param_1,'\0',param_3);
  TLabel_set_Color((int)param_1,0x80ffff);
  local_158[0] = 0x154;
  BVar1 = SystemParametersInfoA(0x29,0,local_158,0);
  if (BVar1 == 0) {
    TFont_set_Size(*(int **)(param_1[0x7b] + 0xc),8);
  }
  else {
    pHVar2 = CreateFontIndirectA(local_7c);
    FUN_0041b888(*(int **)(param_1[0x7b] + 0xc),pHVar2);
  }
  TBrush_set_Style(*(int **)(param_1[0x7b] + 0x14),'\x01');
  if (cVar3 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_fffffe90;
  }
  return param_1;
}


