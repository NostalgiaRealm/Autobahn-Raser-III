
/* ==== FUN_004e8bb0 @ 004e8bb0 ==== 
 * signature: undefined __register FUN_004e8bb0(int param_1, undefined * param_2)
 * body: 004e8bb0-004e8c0a
 */

void FUN_004e8bb0(int param_1,undefined *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined *local_8;
  
  pcStack_10 = (code *)0x4e8bc2;
  local_8 = param_2;
  FUN_00404328((int)param_2);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_004ea0a0(param_1,8,(undefined4 *)"Writeln");
  FUN_0040417c((int *)&local_8,(undefined4 *)&DAT_004e8c30);
  FUN_004e8b34(param_1,local_8);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004e8c12;
  pcStack_14 = (code *)0x4e8c0a;
  FUN_00403ed8((int *)&local_8);
  return;
}


