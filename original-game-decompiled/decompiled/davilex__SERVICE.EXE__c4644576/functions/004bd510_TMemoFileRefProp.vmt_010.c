
/* ==== TMemoFileRefProp.vmt_010 @ 004bd510 ==== 
 * signature: int * __register TMemoFileRefProp.vmt_010(int * param_1, char param_2, int param_3, int param_4)
 * body: 004bd510-004bd575
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TMemoFileRefProp_vmt_010(int *param_1,char param_2,int param_3,int param_4)

{
  int iVar1;
  int extraout_ECX;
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
  TAppProp_vmt_010(param_1,'\0',param_3,param_4);
  iVar1 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX_00);
  param_1[0x11] = iVar1;
  *(undefined1 *)(param_1 + 0x10) = 0;
  if (cVar2 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


