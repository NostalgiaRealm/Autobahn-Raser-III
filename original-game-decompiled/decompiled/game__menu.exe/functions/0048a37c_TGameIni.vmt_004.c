
/* ==== TGameIni.vmt_004 @ 0048a37c ==== 
 * signature: undefined TGameIni.vmt_004(void)
 * body: 0048a37c-0048a3d8
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TGameIni_vmt_004(int *param_1,char param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar2 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_0040329c((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  TDataObject_vmt_004(param_1,'\0',param_3);
  piVar1 = TDataList_vmt_018((int *)&PTR_TDataList_vmt_000_0045e240,'\x01',
                             (int)&PTR_TOtherRacer_vmt_000_0048a2e8);
  param_1[7] = (int)piVar1;
  piVar1 = TIntegerList_vmt_004((int *)&PTR_TIntegerList_vmt_000_0045e2b4,'\x01',extraout_ECX_00);
  param_1[6] = (int)piVar1;
  if (cVar2 != '\0') {
    FUN_004032f4(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


