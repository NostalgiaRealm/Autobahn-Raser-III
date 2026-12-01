
/* ==== FUN_0042c248 @ 0042c248 ==== 
 * signature: undefined __register FUN_0042c248(int param_1)
 * body: 0042c248-0042c2d1
 */

void FUN_0042c248(int param_1)

{
  int iVar1;
  code *pcVar2;
  HWND pHVar3;
  BOOL BVar4;
  int *piVar5;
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
  if (*(int *)(param_1 + 4) == 0) {
    iVar1 = *(int *)(*(int *)PTR_DAT_0050a880 + 0x24);
    *(int *)(param_1 + 8) = iVar1;
    pcVar2 = (code *)&stack0xfffffffc;
    if (iVar1 == 0) {
      pHVar3 = FUN_004455c8();
      *(HWND *)(param_1 + 8) = pHVar3;
      *(undefined1 *)(param_1 + 0xc) = 1;
      pcVar2 = pcStack_10;
    }
    pcStack_10 = pcVar2;
    BVar4 = OpenClipboard(*(HWND *)(param_1 + 8));
    if (BVar4 == 0) {
      FUN_00406310((undefined4 *)PTR_PTR_0050a548,(int *)&local_8);
      piVar5 = FUN_0040c920((int *)&DAT_0040833c,'\x01',local_8);
      FUN_0040390c(piVar5);
    }
    *(undefined1 *)(param_1 + 0xd) = 0;
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0042c2d9;
  pcStack_14 = (code *)0x42c2d1;
  FUN_00403e30((int *)&local_8);
  return;
}


