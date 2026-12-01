
/* ==== FUN_004cae18 @ 004cae18 ==== 
 * signature: undefined FUN_004cae18(void)
 * body: 004cae18-004cae8d
 */

void FUN_004cae18(undefined *param_1)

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
  puStack_14 = (undefined1 *)0x4cae2e;
  puStack_8 = param_1;
  FUN_00404260((int)param_1);
  puStack_18 = &UNK_004cae8e;
  UStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = (UINT)&UStack_1c;
  UVar3 = 0x41;
  puStack_14 = &stack0xfffffffc;
  FUN_0044d73c(*(int *)PTR_DAT_0050a880,(int *)&puStack_10);
  pCVar1 = FUN_00404270(puStack_10);
  pCVar2 = FUN_00404270(puStack_8);
  uStack_c = FUN_0044dd50(*(int *)PTR_DAT_0050a880,pCVar2,pCVar1,UVar3);
  *in_FS_OFFSET = UVar3;
  puStack_18 = &UNK_004cae95;
  UStack_1c = 0x4cae85;
  FUN_00403e30((int *)&puStack_10);
  UStack_1c = 0x4cae8d;
  FUN_00403e30((int *)&puStack_8);
  return;
}


