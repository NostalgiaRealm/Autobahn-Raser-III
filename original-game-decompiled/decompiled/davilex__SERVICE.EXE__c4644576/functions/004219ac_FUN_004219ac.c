
/* ==== FUN_004219ac @ 004219ac ==== 
 * signature: undefined __register FUN_004219ac(undefined4 param_1, HMODULE param_2, undefined * param_3)
 * body: 004219ac-004219fe
 */

void FUN_004219ac(undefined4 param_1,HMODULE param_2,undefined *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  
  uStackY_18 = 0x4219c4;
  piVar1 = FUN_00414ea0((int *)&PTR_TStream_vmt_000_004111e0,'\x01',param_2,(LPCSTR)0x2,param_3);
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  iVar2 = FUN_004148f8(piVar1);
  FUN_00421b34(param_1,piVar1,iVar2);
  *in_FS_OFFSET = uStackY_18;
  FUN_004031bc(piVar1);
  return;
}


