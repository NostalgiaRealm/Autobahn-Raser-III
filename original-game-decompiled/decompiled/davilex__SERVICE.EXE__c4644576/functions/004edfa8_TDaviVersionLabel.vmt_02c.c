
/* ==== TDaviVersionLabel.vmt_02c @ 004edfa8 ==== 
 * signature: undefined TDaviVersionLabel.vmt_02c(void)
 * body: 004edfa8-004ee030
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TDaviVersionLabel_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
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
  TCustomLabel_vmt_02c(param_1,'\0',param_3);
  TLabel_set_WordWrap(param_1,0,extraout_ECX_00);
  (**(code **)(*param_1 + 0x8c))(param_1,1);
  TDaviVersionLabel_set_ShowInfoPrefix((int)param_1,'\x01');
  TLabel_set_Transparent(param_1,'\0');
  TDaviVersionLabel_set_LangCharset((int)param_1,(uint *)&DAT_004ee03c);
  TDaviVersionLabel_set_VersionResource((int)param_1,2);
  if (cVar1 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


