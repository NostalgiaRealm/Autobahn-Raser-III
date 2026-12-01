
/* ==== FUN_0043fe60 @ 0043fe60 ==== 
 * signature: undefined __register FUN_0043fe60(int param_1)
 * body: 0043fe60-0043fee6
 */

void FUN_0043fe60(int param_1)

{
  undefined4 uVar1;
  HMENU pHVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  undefined4 *local_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  if (*(int *)(param_1 + 0x28) == 0) {
    uVar1 = FUN_00403398(*(int **)(param_1 + 4),(int)&PTR_TPersistent_vmt_000_0043ee18);
    if ((char)uVar1 == '\0') {
      pHVar2 = CreateMenu();
      *(HMENU *)(param_1 + 0x28) = pHVar2;
    }
    else {
      pHVar2 = CreatePopupMenu();
      *(HMENU *)(param_1 + 0x28) = pHVar2;
    }
    if (*(int *)(param_1 + 0x28) == 0) {
      FUN_00406310((undefined4 *)PTR_PTR_0050a568,(int *)&local_8);
      piVar3 = FUN_0040c920((int *)&DAT_0043e5b8,'\x01',local_8);
      FUN_0040390c(piVar3);
    }
    FUN_0043fc5c(param_1);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0043feee;
  pcStack_14 = (code *)0x43fee6;
  FUN_00403e30((int *)&local_8);
  return;
}


