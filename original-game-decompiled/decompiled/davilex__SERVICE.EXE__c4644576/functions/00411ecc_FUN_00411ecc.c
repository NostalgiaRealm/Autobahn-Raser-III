
/* ==== FUN_00411ecc @ 00411ecc ==== 
 * signature: undefined __register FUN_00411ecc(undefined * param_1, HMODULE param_2, undefined4 * param_3)
 * body: 00411ecc-00411f3f;00411f49-00411f4e
 */

void FUN_00411ecc(undefined *param_1,HMODULE param_2,undefined4 *param_3)

{
  LPCSTR lpName;
  HRSRC pHVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar4;
  LPCSTR lpType;
  
  if (param_2 == (HMODULE)0x0) {
    param_2 = DAT_005254dc;
  }
  lpType = (LPCSTR)0xa;
  lpName = FUN_00404338(param_1);
  pHVar1 = FindResourceA(param_2,lpName,lpType);
  if (pHVar1 != (HRSRC)0x0) {
    piVar2 = FUN_00414ea0((int *)&PTR_TStream_vmt_000_004111e0,'\x01',param_2,(LPCSTR)0xa,param_1);
    uVar4 = *in_FS_OFFSET;
    *in_FS_OFFSET = &stack0xffffffe0;
    uVar3 = FUN_00414a54((int)piVar2,(int *)*param_3);
    *param_3 = uVar3;
    *in_FS_OFFSET = uVar4;
    FUN_004031bc(piVar2);
    return;
  }
  return;
}


