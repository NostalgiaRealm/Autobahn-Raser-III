
/* ==== TDaviApplication.vmt_038 @ 004e2c24 ==== 
 * signature: int * __register TDaviApplication.vmt_038(int * param_1, char param_2, undefined4 param_3)
 * body: 004e2c24-004e2c8d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

int * TDaviApplication_vmt_038(int *param_1,char param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  char extraout_DL;
  char cVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe4;
  undefined4 in_stack_ffffffe8;
  
  cVar3 = '\0';
  if (param_2 != '\0') {
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    cVar3 = extraout_DL;
  }
  TAppObj_vmt_038(param_1,'\0');
  piVar1 = TObjectList_vmt_008((int *)FUN_00474a74,'\x01',0);
  param_1[10] = (int)piVar1;
  iVar2 = FUN_004e2e6c();
  (**(code **)(**(int **)(iVar2 + 0x5c) + 0xc))(*(int **)(iVar2 + 0x5c),param_1);
  if (cVar3 != '\0') {
    FUN_00403554(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


