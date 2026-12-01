
/* ==== TDaviGradient.vmt_02c @ 004ffbbc ==== 
 * signature: int * __register TDaviGradient.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 004ffbbc-004ffc94
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TDaviGradient_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int *piVar1;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  TDaviCustomGradient_vmt_02c(param_1,'\0',param_3);
  TControl_set_Width(param_1,0x41);
  TControl_set_Height(param_1,0x41);
  param_1[0x10] = param_1[0x10] | 0x40;
  param_1[0x187] = 0xff;
  TGroupBox_set_Color((int)param_1,-0x7ffffff1);
  param_1[0x186] = -0x7ffffff0;
  param_1[0x185] = 1;
  *(undefined1 *)(param_1 + 0x188) = 0;
  piVar1 = TBitmap_vmt_00c((int *)&PTR_TPersistent_vmt_000_0041aed4,'\x01',extraout_ECX_00);
  param_1[0x184] = (int)piVar1;
  TPanel_set_BevelInner(param_1,0);
  TPanel_set_BevelOuter(param_1,0);
  if (cVar2 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


