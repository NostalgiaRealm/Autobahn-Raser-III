
/* ==== FUN_004a1ea4 @ 004a1ea4 ==== 
 * signature: undefined __register FUN_004a1ea4(int * param_1, char param_2, int param_3)
 * body: 004a1ea4-004a1f2d
 */

void FUN_004a1ea4(int *param_1,char param_2,int param_3)

{
  int *piVar1;
  int extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_30;
  code *pcStackY_2c;
  code *pcStackY_28;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  if (param_2 != '\0') {
    pcStackY_28 = (code *)0x4a1eb8;
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
  }
  pcStackY_2c = thunk_FUN_004038d4;
  uStackY_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_30;
  pcStackY_28 = (code *)&stack0xfffffffc;
  FUN_004031f0(param_1,'\0',param_3);
  if (param_3 == 0) {
    FUN_00406310((undefined4 *)PTR_PTR_0050a88c,(int *)&local_8);
    piVar1 = FUN_0040c920((int *)&DAT_0040833c,'\x01',local_8);
    FUN_0040390c(piVar1);
  }
  param_1[1] = param_3;
  TIconOptions_set_Arrangement((int)param_1,'\0');
  TIconOptions_set_AutoArrange((int)param_1,'\0');
  TIconOptions_set_WrapText((int)param_1,'\x01');
  *in_FS_OFFSET = uStackY_30;
  pcStackY_28 = FUN_004a1f35;
  pcStackY_2c = (code *)0x4a1f2d;
  FUN_00403e30((int *)&local_8);
  return;
}


