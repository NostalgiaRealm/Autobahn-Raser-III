
/* ==== FUN_004117ec @ 004117ec ==== 
 * signature: undefined __register FUN_004117ec(undefined * param_1, HMODULE param_2, undefined4 * param_3)
 * body: 004117ec-00411861;0041186b-00411870
 */

void FUN_004117ec(undefined *param_1,HMODULE param_2,undefined4 *param_3)

{
  LPCSTR lpName;
  HRSRC pHVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar4;
  LPCSTR lpType;
  
  if (param_2 == (HMODULE)0x0) {
    param_2 = *(HMODULE *)PTR_DAT_0050a7f0;
  }
  lpType = (LPCSTR)0xa;
  lpName = FUN_00404270(param_1);
  pHVar1 = FindResourceA(param_2,lpName,lpType);
  if (pHVar1 != (HRSRC)0x0) {
    piVar2 = FUN_00414be0((int *)&PTR_TStream_vmt_000_00410bd0,'\x01',param_2,(LPCSTR)0xa,param_1);
    uVar4 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffffe0;
    uVar3 = FUN_00414714((int)piVar2,(int *)*param_3);
    *param_3 = uVar3;
    *in_FS_OFFSET = uVar4;
    FUN_00403220(piVar2);
    return;
  }
  return;
}


