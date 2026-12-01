
/* ==== FUN_00465bf8 @ 00465bf8 ==== 
 * signature: undefined __register FUN_00465bf8(int param_1, undefined4 param_2)
 * body: 00465bf8-00465c7b
 */

void FUN_00465bf8(int param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  int *in_FS_OFFSET;
  int in_stack_ffffffd4;
  int iStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  byte *local_14;
  int local_10;
  int local_c;
  undefined1 local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_10 = 0;
  local_14 = (byte *)0x0;
  pcStack_24 = thunk_FUN_004038d4;
  iStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_28;
  puVar1 = &stack0xfffffffc;
  if (*(int *)(param_1 + 0x24) == 0) {
    in_stack_ffffffd4 = 0;
    FUN_00465418(param_1,&local_10);
    local_c = local_10;
    local_8 = 0xb;
    FUN_00406310((undefined4 *)PTR_PTR_0050a9ec,(int *)&local_14);
    FUN_00463368(local_14,&local_c,0,in_stack_ffffffd4);
    puVar1 = puStack_20;
  }
  puStack_20 = puVar1;
  (**(code **)(**(int **)(param_1 + 0x24) + 0x1a4))(*(int **)(param_1 + 0x24),param_1,param_2);
  *in_FS_OFFSET = in_stack_ffffffd4;
  pcStack_24 = FUN_00465c83;
  iStack_28 = 0x465c7b;
  FUN_00403e54((int *)&local_14,2);
  return;
}


