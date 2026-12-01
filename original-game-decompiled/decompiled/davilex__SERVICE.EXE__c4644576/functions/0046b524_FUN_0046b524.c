
/* ==== FUN_0046b524 @ 0046b524 ==== 
 * signature: undefined __register FUN_0046b524(int param_1, char param_2)
 * body: 0046b524-0046b5de
 */

void FUN_0046b524(int param_1,char param_2)

{
  undefined1 *puVar1;
  int *in_FS_OFFSET;
  int in_stack_ffffffd4;
  int iStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  int local_14;
  int local_10;
  int local_c;
  undefined1 local_8;
  
  puStack_20 = &stack0xfffffffc;
  local_10 = 0;
  local_14 = 0;
  pcStack_24 = thunk_FUN_0040391c;
  iStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_28;
  if (((param_2 != '\0') &&
      (((*(int *)(param_1 + 0x58) == 0 || (*(int *)(param_1 + 0x60) == 0)) ||
       (*(int *)(param_1 + 100) == 0)))) ||
     (puVar1 = &stack0xfffffffc, *(int *)(param_1 + 0x5c) == 0)) {
    in_stack_ffffffd4 = 0;
    FUN_0046a760(param_1,&local_10);
    local_c = local_10;
    local_8 = 0xb;
    FUN_004065fc((undefined4 *)PTR_PTR_005245f8,&local_14);
    FUN_00468298(local_14,&local_c,0,in_stack_ffffffd4);
    puVar1 = puStack_20;
  }
  puStack_20 = puVar1;
  FUN_00469cdc(*(int *)(param_1 + 0x30),*(int *)(param_1 + 0x5c));
  if (param_2 != '\0') {
    FUN_00471d58(*(int **)(param_1 + 0x58));
    FUN_00469cdc(*(int *)(*(int *)(param_1 + 0x58) + 0x24),*(int *)(param_1 + 0x60));
    FUN_00472a18(*(int *)(param_1 + 0x58),*(undefined **)(param_1 + 100));
  }
  *in_FS_OFFSET = in_stack_ffffffd4;
  pcStack_24 = FUN_0046b5e6;
  iStack_28 = 0x46b5de;
  FUN_00403efc(&local_14,2);
  return;
}


