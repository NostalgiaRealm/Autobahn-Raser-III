
/* ==== FUN_004687fc @ 004687fc ==== 
 * signature: undefined __register FUN_004687fc(int param_1)
 * body: 004687fc-00468843;00468879-00468890
 */

void FUN_004687fc(int param_1)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  
  puStack_18 = &stack0xfffffffc;
  if (*(char *)(param_1 + 8) != '\0') {
    pcStack_1c = thunk_FUN_00403668;
    uStack_20 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_20;
    (**(code **)(**(int **)(param_1 + 4) + 0x16c))(*(int **)(param_1 + 4),0);
    FUN_00471af4(*(int **)(param_1 + 4),'\x01');
    *in_FS_OFFSET = uStack_20;
  }
  *(undefined1 *)(param_1 + 8) = 0;
  puStack_18 = (undefined1 *)0x46888b;
  FUN_00473284(*(int **)(param_1 + 4));
  return;
}


