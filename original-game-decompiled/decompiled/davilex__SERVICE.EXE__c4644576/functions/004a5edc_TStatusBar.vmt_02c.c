
/* ==== TStatusBar.vmt_02c @ 004a5edc ==== 
 * signature: int * __register TStatusBar.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 004a5edc-004a5f91
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TStatusBar_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int *piVar1;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  char extraout_DL;
  char cVar2;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  TWinControl_vmt_02c(param_1,'\0',param_3);
  param_1[0x10] = 0xca;
  TGroupBox_set_Color((int)param_1,-0x7ffffff1);
  TControl_set_Height(param_1,0x13);
  TGroupBox_set_Align(param_1,CONCAT31((int3)((uint)extraout_EDX >> 8),2),extraout_ECX_00);
  piVar1 = FUN_004a5e44((int *)&PTR_TPersistent_vmt_000_004a05e4,'\x01',(int)param_1);
  param_1[0x7c] = (int)piVar1;
  piVar1 = FUN_0041c664((int *)&PTR_TPersistent_vmt_000_0042db30,'\x01',extraout_ECX_01);
  param_1[0x7d] = (int)piVar1;
  FUN_00431340(piVar1,(int)param_1);
  *(undefined1 *)((int)param_1 + 0x1fd) = 1;
  TGroupBox_set_ParentFont((int)param_1,'\0');
  *(undefined1 *)((int)param_1 + 0x1fe) = 1;
  FUN_004a64bc((int)param_1);
  if (cVar2 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


