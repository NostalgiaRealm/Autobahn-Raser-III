
/* ==== FUN_00421834 @ 00421834 ==== 
 * signature: undefined __register FUN_00421834(undefined4 param_1, HMODULE param_2, undefined * param_3)
 * body: 00421834-00421886
 */

void FUN_00421834(undefined4 param_1,HMODULE param_2,undefined *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  
  uStackY_18 = 0x42184c;
  piVar1 = FUN_00414be0((int *)&PTR_TStream_vmt_000_00410bd0,'\x01',param_2,(LPCSTR)0x2,param_3);
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  iVar2 = FUN_00414530(piVar1);
  FUN_004219a8(param_1,piVar1,iVar2);
  *in_FS_OFFSET = uStackY_18;
  FUN_00403220(piVar1);
  return;
}


