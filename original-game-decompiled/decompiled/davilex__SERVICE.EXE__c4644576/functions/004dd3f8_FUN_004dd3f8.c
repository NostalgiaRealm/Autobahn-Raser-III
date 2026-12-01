
/* ==== FUN_004dd3f8 @ 004dd3f8 ==== 
 * signature: int * __register FUN_004dd3f8(int * param_1, char param_2, undefined4 param_3)
 * body: 004dd3f8-004dd475
 */

int * FUN_004dd3f8(int *param_1,char param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_ECX;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar4;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    cVar3 = extraout_DL;
  }
  uVar4 = 8;
  FUN_004d09ec(param_1,'\0',(undefined4 *)"MCIdevices",8);
  FUN_004065fc(&PTR_DAT_004dd3f0,param_1 + 3);
  piVar1 = TObjectList_vmt_008((int *)FUN_00474a74,'\x01',0);
  param_1[9] = (int)piVar1;
  iVar2 = FUN_0040318c((int *)&PTR_TPersistent_vmt_000_00410ec4,'\x01',extraout_ECX);
  param_1[8] = iVar2;
  if (cVar3 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = uVar4;
  }
  return param_1;
}


