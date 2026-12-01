
/* ==== FUN_00424e58 @ 00424e58 ==== 
 * signature: undefined __register FUN_00424e58(int param_1, undefined2 param_2)
 * body: 00424e58-00424ec1
 */

void FUN_00424e58(int param_1,undefined2 param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_00424974(param_1,'\0');
  FUN_00424f08(param_1);
  if (*(int *)(param_1 + 0x28) == 0) {
    FUN_004065fc((undefined4 *)PTR_PTR_00524704,(int *)&local_8);
    FUN_00424438(local_8);
  }
  FUN_00424848(param_1,'\0');
  *(undefined2 *)(*(int *)(param_1 + 0x24) + 0x36) = param_2;
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00424ec9;
  pcStack_18 = (code *)0x424ec1;
  FUN_00403ed8((int *)&local_8);
  return;
}


