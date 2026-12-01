
/* ==== TShape.vmt_02c @ 0045338c ==== 
 * signature: int * __register TShape.vmt_02c(int * param_1, char param_2, int * param_3)
 * body: 0045338c-00453428
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TShape_vmt_02c(int *param_1,char param_2,int *param_3)

{
  int *piVar1;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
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
  TGraphicControl_vmt_02c(param_1,'\0',param_3);
  param_1[0x10] = param_1[0x10] | 0x800;
  TControl_set_Width(param_1,0x41);
  TControl_set_Height(param_1,0x41);
  piVar1 = FUN_0041c09c((int *)&PTR_TPersistent_vmt_000_0041a800,'\x01',extraout_ECX_00);
  param_1[0x4a] = (int)piVar1;
  piVar1[3] = (int)param_1;
  piVar1[2] = (int)TShape_StyleChanged;
  piVar1 = FUN_0041c368((int *)&PTR_TPersistent_vmt_000_0041a900,'\x01',extraout_ECX_01);
  param_1[0x4b] = (int)piVar1;
  piVar1[3] = (int)param_1;
  piVar1[2] = (int)TShape_StyleChanged;
  if (cVar2 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


