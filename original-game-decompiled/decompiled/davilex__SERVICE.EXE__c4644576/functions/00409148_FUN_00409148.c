
/* ==== FUN_00409148 @ 00409148 ==== 
 * signature: undefined __register FUN_00409148(undefined4 * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00409148-00409199
 */

void FUN_00409148(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  code *pcStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  int local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_8 = 0;
  pcStack_1c = thunk_FUN_0040391c;
  pcStack_20 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_20;
  FUN_004065fc(param_1,&local_8);
  uVar1 = FUN_0040ce28((int)&DAT_00408cb8,'\x01',local_8,param_3,param_2);
  FUN_00403954(uVar1);
  *in_FS_OFFSET = param_3;
  pcStack_20 = FUN_004091a1;
  FUN_00403ed8(&local_8);
  return;
}


