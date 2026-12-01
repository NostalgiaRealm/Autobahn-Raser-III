
/* ==== TDaviButton2.vmt_02c @ 004fbe58 ==== 
 * signature: int * __register TDaviButton2.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 004fbe58-004fbef9
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TDaviButton2_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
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
  piVar1 = FUN_0041c664((int *)&PTR_TPersistent_vmt_000_0041a9c4,'\x01',extraout_ECX_00);
  param_1[0x80] = (int)piVar1;
  iVar2 = TDaviColors_vmt_00c((int *)&PTR_TPersistent_vmt_000_004b05f8,'\x01',(int)param_1);
  param_1[0x81] = iVar2;
  *(undefined1 *)(param_1 + 0x82) = 0;
  *(undefined1 *)((int)param_1 + 0x209) = 0;
  TControl_set_Width(param_1,0x68);
  TControl_set_Height(param_1,0x18);
  if (cVar3 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


