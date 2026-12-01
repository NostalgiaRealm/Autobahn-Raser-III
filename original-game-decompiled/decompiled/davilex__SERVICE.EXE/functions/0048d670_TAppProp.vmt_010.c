
/* ==== TAppProp.vmt_010 @ 0048d670 ==== 
 * signature: int * __register TAppProp.vmt_010(int * param_1, char param_2, int param_3, int param_4)
 * body: 0048d670-0048d6e9
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TAppProp_vmt_010(int *param_1,char param_2,int param_3,int param_4)

{
  int extraout_ECX;
  char extraout_DL;
  char cVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar1 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar1 = extraout_DL;
  }
  FUN_0047325c(param_1,'\0',param_3);
  param_1[6] = param_4;
  FUN_00404c78((VARIANT *)(param_1 + 7),(VARIANTARG *)PTR_DAT_0050a5d0);
  if ((param_4 != 0) && ((*(byte *)(param_4 + 0x19) & 0x20) == 0)) {
    (**(code **)(*param_1 + 0x68))();
  }
  if (cVar1 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


