
/* ==== FUN_0042280c @ 0042280c ==== 
 * signature: undefined __register FUN_0042280c(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0042280c-00422898;004228b0-004228bc
 */

void FUN_0042280c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  HICON pHVar3;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  undefined4 local_e;
  int *local_8;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (*(int *)(iVar1 + 0xc) == 0) {
    if (*(int *)(iVar1 + 8) == 0) {
      puStack_20 = (undefined1 *)0x42282f;
      FUN_0041cdf8();
      param_3 = extraout_ECX;
    }
    puStack_20 = (undefined1 *)0x42283b;
    local_8 = (int *)FUN_004031f0((int *)&PTR_TMemoryStream_vmt_000_00410b60,'\x01',param_3);
    pcStack_24 = thunk_FUN_004036cc;
    uStack_28 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_28;
    puStack_20 = &stack0xfffffffc;
    iVar2 = FUN_0042277c(param_1);
    if (iVar2 == DAT_0050b64c) {
      FUN_00402ea0(&local_e,6,0);
      FUN_004145e4(local_8,&local_e,6);
    }
    else {
      pHVar3 = (HICON)FUN_0042277c(param_1);
      FUN_0041de18(local_8,pHVar3,'\0');
    }
    *in_FS_OFFSET = uStack_28;
    *(int **)(iVar1 + 0xc) = local_8;
  }
  return;
}


