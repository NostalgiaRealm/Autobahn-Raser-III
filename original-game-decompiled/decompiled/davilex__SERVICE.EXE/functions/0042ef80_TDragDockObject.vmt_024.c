
/* ==== TDragDockObject.vmt_024 @ 0042ef80 ==== 
 * signature: int * __register TDragDockObject.vmt_024(int * param_1, char param_2, int param_3)
 * body: 0042ef80-0042efe3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TDragDockObject_vmt_024(int *param_1,char param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int extraout_ECX;
  undefined4 extraout_ECX_00;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    cVar3 = extraout_DL;
  }
  TBaseDragControlObject_vmt_024(param_1,'\0',param_3);
  piVar1 = FUN_0041bcf0((int *)&PTR_TPersistent_vmt_000_0041a1f4,'\x01',extraout_ECX_00);
  param_1[0xd] = (int)piVar1;
  uVar2 = FUN_00422f50(0,0xffffff);
  FUN_0041be70(piVar1,uVar2);
  if (cVar3 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


