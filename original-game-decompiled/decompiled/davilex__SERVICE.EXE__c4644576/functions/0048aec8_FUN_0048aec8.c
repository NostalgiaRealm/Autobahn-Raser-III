
/* ==== FUN_0048aec8 @ 0048aec8 ==== 
 * signature: undefined __register FUN_0048aec8(int param_1, undefined * param_2)
 * body: 0048aec8-0048af17
 */

void FUN_0048aec8(int param_1,undefined *param_2)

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
  pcStack_1c = thunk_FUN_0040391c;
  pcStack_20 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = (int)&pcStack_20;
  iVar1 = *(int *)(param_1 + 0x70);
  puVar2 = &stack0xfffffffc;
  if (iVar1 != 0) {
    FUN_00486f78(param_2,&local_8);
    uVar3 = thunk_FUN_0048166f(local_8);
    FUN_00487318(uVar3);
    iStack_28 = iVar1;
    puVar2 = puStack_18;
  }
  puStack_18 = puVar2;
  *in_FS_OFFSET = iStack_28;
  pcStack_20 = FUN_0048af1f;
  FUN_00403ed8(&local_8);
  return;
}


