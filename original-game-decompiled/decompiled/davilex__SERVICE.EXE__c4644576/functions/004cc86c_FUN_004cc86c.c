
/* ==== FUN_004cc86c @ 004cc86c ==== 
 * signature: undefined FUN_004cc86c(void)
 * body: 004cc86c-004cc8e1
 */

void FUN_004cc86c(undefined *param_1)

{
  LPCSTR pCVar1;
  LPCSTR pCVar2;
  UINT *in_FS_OFFSET;
  UINT UVar3;
  UINT UStack_1c;
  undefined *puStack_18;
  undefined1 *puStack_14;
  undefined *puStack_10;
  undefined4 uStack_c;
  undefined *puStack_8;
  
  puStack_10 = (undefined *)0x0;
  puStack_14 = (undefined1 *)0x4cc882;
  puStack_8 = param_1;
  FUN_00404328((int)param_1);
  puStack_18 = &UNK_004cc8e2;
  UStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = (UINT)&UStack_1c;
  UVar3 = 0x24;
  puStack_14 = &stack0xfffffffc;
  FUN_004503b0(*(int *)PTR_DAT_00524514,(int *)&puStack_10);
  pCVar1 = FUN_00404338(puStack_10);
  pCVar2 = FUN_00404338(puStack_8);
  uStack_c = FUN_004509e4(*(int *)PTR_DAT_00524514,pCVar2,pCVar1,UVar3);
  *in_FS_OFFSET = UVar3;
  puStack_18 = &UNK_004cc8e9;
  UStack_1c = 0x4cc8d9;
  FUN_00403ed8((int *)&puStack_10);
  UStack_1c = 0x4cc8e1;
  FUN_00403ed8((int *)&puStack_8);
  return;
}


