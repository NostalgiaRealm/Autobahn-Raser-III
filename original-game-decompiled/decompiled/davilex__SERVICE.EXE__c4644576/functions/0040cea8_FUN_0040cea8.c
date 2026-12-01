
/* ==== FUN_0040cea8 @ 0040cea8 ==== 
 * signature: undefined __register FUN_0040cea8(int param_1, char param_2, undefined4 param_3)
 * body: 0040cea8-0040cefa
 */

void FUN_0040cea8(int param_1,char param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_30;
  code *pcStackY_2c;
  code *pcStackY_28;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  if (param_2 != '\0') {
    pcStackY_28 = (code *)0x40cebc;
    param_1 = FUN_004034fc(param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
  }
  pcStackY_2c = thunk_FUN_0040391c;
  uStackY_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_30;
  pcStackY_28 = (code *)&stack0xfffffffc;
  FUN_004097b8(param_3,(int *)&local_8);
  FUN_00403f2c((int *)(param_1 + 4),local_8);
  *in_FS_OFFSET = uStackY_30;
  pcStackY_28 = FUN_0040cf02;
  pcStackY_2c = (code *)0x40cefa;
  FUN_00403ed8((int *)&local_8);
  return;
}


