
/* ==== FUN_004eaabc @ 004eaabc ==== 
 * signature: undefined __register FUN_004eaabc(int * param_1, char param_2, undefined4 param_3)
 * body: 004eaabc-004eab1d
 */

void FUN_004eaabc(int *param_1,char param_2,undefined4 param_3)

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
    pcStackY_24 = (code *)0x4eaacf;
    param_1 = (int *)FUN_00403560((int)param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
  }
  pcStackY_28 = thunk_FUN_004038d4;
  uStackY_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_2c;
  pcStackY_24 = (code *)&stack0xfffffffc;
  FUN_0046cca0(*(int *)PTR_DAT_0050a954,0x1b,(int *)&local_8);
  FUN_0040c920(param_1,'\0',local_8);
  param_1[3] = 0x1b;
  *in_FS_OFFSET = uStackY_2c;
  pcStackY_24 = FUN_004eab25;
  pcStackY_28 = (code *)0x4eab1d;
  FUN_00403e30((int *)&local_8);
  return;
}


