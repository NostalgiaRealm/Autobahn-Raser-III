
/* ==== FUN_004cc974 @ 004cc974 ==== 
 * signature: undefined __register FUN_004cc974(undefined * param_1)
 * body: 004cc974-004cc9e9
 */

void FUN_004cc974(undefined *param_1)

{
  LPCSTR pCVar1;
  LPCSTR pCVar2;
  UINT *in_FS_OFFSET;
  UINT UVar3;
  UINT UStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  undefined *local_10;
  undefined4 local_c;
  undefined *local_8;
  
  local_10 = (undefined *)0x0;
  puStack_14 = (undefined1 *)0x4cc98a;
  local_8 = param_1;
  FUN_00404328((int)param_1);
  pcStack_18 = thunk_FUN_0040391c;
  UStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = (UINT)&UStack_1c;
  UVar3 = 0x30;
  puStack_14 = &stack0xfffffffc;
  FUN_004503b0(*(int *)PTR_DAT_00524514,(int *)&local_10);
  pCVar1 = FUN_00404338(local_10);
  pCVar2 = FUN_00404338(local_8);
  local_c = FUN_004509e4(*(int *)PTR_DAT_00524514,pCVar2,pCVar1,UVar3);
  *in_FS_OFFSET = UVar3;
  pcStack_18 = FUN_004cc9f1;
  UStack_1c = 0x4cc9e1;
  FUN_00403ed8((int *)&local_10);
  UStack_1c = 0x4cc9e9;
  FUN_00403ed8((int *)&local_8);
  return;
}


