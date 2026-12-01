
/* ==== FUN_00413860 @ 00413860 ==== 
 * signature: undefined __register FUN_00413860(undefined4 param_1, undefined4 * param_2, undefined4 param_3)
 * body: 00413860-004138a7
 */

void FUN_00413860(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_004065fc(param_2,&local_8);
  FUN_00413828(param_1,local_8,param_3);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_004138af;
  pcStack_1c = (code *)0x4138a7;
  FUN_00403ed8(&local_8);
  return;
}


