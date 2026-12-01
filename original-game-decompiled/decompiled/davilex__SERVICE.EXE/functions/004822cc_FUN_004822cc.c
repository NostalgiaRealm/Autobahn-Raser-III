
/* ==== FUN_004822cc @ 004822cc ==== 
 * signature: undefined __register FUN_004822cc(int param_1, undefined * param_2)
 * body: 004822cc-0048231b
 */

void FUN_004822cc(int param_1,undefined *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  int *in_FS_OFFSET;
  int iStack_28;
  code *pcStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  int local_8;
  
  puStack_18 = &stack0xfffffffc;
  local_8 = 0;
  pcStack_1c = thunk_FUN_004038d4;
  pcStack_20 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_20;
  iVar1 = *(int *)(param_1 + 0x3c);
  puVar2 = &stack0xfffffffc;
  if (iVar1 != 0) {
    FUN_0047eaac(param_2,&local_8);
    uVar3 = thunk_FUN_00476d53(local_8);
    FUN_0047edf8(uVar3);
    iStack_28 = iVar1;
    puVar2 = puStack_18;
  }
  puStack_18 = puVar2;
  *in_FS_OFFSET = iStack_28;
  pcStack_20 = FUN_00482323;
  FUN_00403e30(&local_8);
  return;
}


