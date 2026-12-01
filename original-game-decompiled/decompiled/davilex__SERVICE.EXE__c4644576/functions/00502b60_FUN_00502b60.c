
/* ==== FUN_00502b60 @ 00502b60 ==== 
 * signature: undefined __register FUN_00502b60(int * param_1, char param_2, undefined4 param_3)
 * body: 00502b60-00502bc1
 */

void FUN_00502b60(int *param_1,char param_2,undefined4 param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_2c;
  code *pcStackY_28;
  code *pcStackY_24;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  if (param_2 != '\0') {
    pcStackY_24 = (code *)0x502b73;
    param_1 = (int *)FUN_004034fc((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
  }
  pcStackY_28 = thunk_FUN_0040391c;
  uStackY_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_2c;
  pcStackY_24 = (code *)&stack0xfffffffc;
  FUN_00501d94(*(int *)PTR_DAT_005245e4,0x1b,(int *)&local_8);
  FUN_0040cdec(param_1,'\0',local_8);
  param_1[3] = 0x1b;
  *in_FS_OFFSET = uStackY_2c;
  pcStackY_24 = FUN_00502bc9;
  pcStackY_28 = (code *)0x502bc1;
  FUN_00403ed8((int *)&local_8);
  return;
}


