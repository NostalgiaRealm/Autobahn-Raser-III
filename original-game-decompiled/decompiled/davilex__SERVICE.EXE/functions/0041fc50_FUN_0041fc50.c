
/* ==== FUN_0041fc50 @ 0041fc50 ==== 
 * signature: undefined __register FUN_0041fc50(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0041fc50-0041fcd2
 */

void FUN_0041fc50(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  HENHMETAFILE pHVar2;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    FUN_0041f6d8(param_1);
  }
  else if (1 < *(int *)(*(int *)(param_1 + 0x18) + 4)) {
    iVar1 = FUN_004031f0((int *)&PTR_TMetafileImage_vmt_000_0041a6cc,'\x01',param_3);
    pHVar2 = *(HENHMETAFILE *)(*(int *)(param_1 + 0x18) + 8);
    if (pHVar2 != (HENHMETAFILE)0x0) {
      pHVar2 = CopyEnhMetaFileA(pHVar2,(LPCSTR)0x0);
      *(HENHMETAFILE *)(iVar1 + 8) = pHVar2;
    }
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x10);
    *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0xc);
    *(undefined2 *)(iVar1 + 0x18) = *(undefined2 *)(*(int *)(param_1 + 0x18) + 0x18);
    *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x1c);
    *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x20);
    FUN_004203f0(*(int **)(param_1 + 0x18));
    *(int *)(param_1 + 0x18) = iVar1;
    FUN_004203ec(iVar1);
  }
  return;
}


