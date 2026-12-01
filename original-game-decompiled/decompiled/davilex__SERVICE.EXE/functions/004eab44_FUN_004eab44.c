
/* ==== FUN_004eab44 @ 004eab44 ==== 
 * signature: undefined __register FUN_004eab44(int * param_1, char param_2, undefined4 param_3)
 * body: 004eab44-004eaba5
 */

void FUN_004eab44(int *param_1,char param_2,undefined4 param_3)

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
    pcStackY_24 = (code *)0x4eab57;
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
  }
  pcStackY_28 = thunk_FUN_004038d4;
  uStackY_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_2c;
  pcStackY_24 = (code *)&stack0xfffffffc;
  FUN_0046cca0(*(int *)PTR_DAT_0050a954,9,(int *)&local_8);
  FUN_0040c920(param_1,'\0',local_8);
  param_1[3] = 9;
  *in_FS_OFFSET = uStackY_2c;
  pcStackY_24 = FUN_004eabad;
  pcStackY_28 = (code *)0x4eaba5;
  FUN_00403e30((int *)&local_8);
  return;
}


