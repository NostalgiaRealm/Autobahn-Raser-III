
/* ==== FUN_0046ed58 @ 0046ed58 ==== 
 * signature: int * __register FUN_0046ed58(int * param_1, char param_2, undefined4 param_3)
 * body: 0046ed58-0046edac
 */

int * FUN_0046ed58(int *param_1,char param_2,undefined4 param_3)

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
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe4,in_stack_ffffffe8);
    param_3 = extraout_ECX;
    cVar2 = extraout_DL;
  }
  FUN_0046f174(param_1,'\0',param_3);
  piVar1 = TObjectList_vmt_008((int *)FUN_0046d348,'\x01',
                               CONCAT31((int3)((uint)extraout_ECX_00 >> 8),1));
  param_1[1] = (int)piVar1;
  if (cVar2 != '\0') {
    FUN_004035b8(param_1);
    *in_FS_OFFSET = in_stack_ffffffe4;
  }
  return param_1;
}


