
/* ==== FUN_00408f48 @ 00408f48 ==== 
 * signature: undefined __register FUN_00408f48(int param_1, char param_2, byte * param_3, undefined4 param_4, undefined4 param_5)
 * body: 00408f48-00408fa1
 */

void FUN_00408f48(int param_1,char param_2,byte *param_3,undefined4 param_4,undefined4 param_5)

{
  byte *extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  undefined4 *local_8;
  
  local_8 = (undefined4 *)0x0;
  if (param_2 != '\0') {
    pcStack_28 = (code *)0x408f5c;
    param_1 = FUN_00402aa4(param_1,param_2,param_3,in_stack_ffffffdc,in_stack_ffffffe0);
    param_3 = extraout_ECX;
  }
  pcStack_2c = thunk_FUN_00402e18;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_28 = (code *)&stack0xfffffffc;
  FUN_00406d74(param_3,param_5,param_4,(int *)&local_8);
  FUN_004033ac((int *)(param_1 + 4),local_8);
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_00408fa9;
  pcStack_2c = (code *)0x408fa1;
  FUN_00403358((int *)&local_8);
  return;
}


