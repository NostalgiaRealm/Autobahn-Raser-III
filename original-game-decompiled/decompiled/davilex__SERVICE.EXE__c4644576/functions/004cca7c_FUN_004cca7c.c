
/* ==== FUN_004cca7c @ 004cca7c ==== 
 * signature: undefined FUN_004cca7c(void)
 * body: 004cca7c-004ccaf1
 */

void FUN_004cca7c(undefined *param_1)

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
  puStack_14 = (undefined1 *)0x4cca92;
  puStack_8 = param_1;
  FUN_00404328((int)param_1);
  puStack_18 = &UNK_004ccaf2;
  UStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = (UINT)&UStack_1c;
  UVar3 = 0x41;
  puStack_14 = &stack0xfffffffc;
  FUN_004503b0(*(int *)PTR_DAT_00524514,(int *)&puStack_10);
  pCVar1 = FUN_00404338(puStack_10);
  pCVar2 = FUN_00404338(puStack_8);
  uStack_c = FUN_004509e4(*(int *)PTR_DAT_00524514,pCVar2,pCVar1,UVar3);
  *in_FS_OFFSET = UVar3;
  puStack_18 = &UNK_004ccaf9;
  UStack_1c = 0x4ccae9;
  FUN_00403ed8((int *)&puStack_10);
  UStack_1c = 0x4ccaf1;
  FUN_00403ed8((int *)&puStack_8);
  return;
}


