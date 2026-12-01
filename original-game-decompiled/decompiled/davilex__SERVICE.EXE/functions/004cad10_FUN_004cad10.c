
/* ==== FUN_004cad10 @ 004cad10 ==== 
 * signature: undefined __register FUN_004cad10(undefined * param_1)
 * body: 004cad10-004cad85
 */

void FUN_004cad10(undefined *param_1)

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
  puStack_14 = (undefined1 *)0x4cad26;
  local_8 = param_1;
  FUN_00404260((int)param_1);
  pcStack_18 = thunk_FUN_004038d4;
  UStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = (UINT)&UStack_1c;
  UVar3 = 0x30;
  puStack_14 = &stack0xfffffffc;
  FUN_0044d73c(*(int *)PTR_DAT_0050a880,(int *)&local_10);
  pCVar1 = FUN_00404270(local_10);
  pCVar2 = FUN_00404270(local_8);
  local_c = FUN_0044dd50(*(int *)PTR_DAT_0050a880,pCVar2,pCVar1,UVar3);
  *in_FS_OFFSET = UVar3;
  pcStack_18 = FUN_004cad8d;
  UStack_1c = 0x4cad7d;
  FUN_00403e30((int *)&local_10);
  UStack_1c = 0x4cad85;
  FUN_00403e30((int *)&local_8);
  return;
}


