
/* ==== FUN_00414d24 @ 00414d24 ==== 
 * signature: undefined __register FUN_00414d24(undefined4 * param_1, undefined * param_2)
 * body: 00414d24-00414d6b
 */

void FUN_00414d24(undefined4 *param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  code *pcStackY_14;
  
  pcStackY_14 = (code *)0x414d3b;
  piVar1 = FUN_00414b64((int *)&PTR_THandleStream_vmt_000_00411098,'\x01',param_2,0x20);
  pcStackY_14 = thunk_FUN_0040391c;
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  FUN_00414cec(param_1,piVar1);
  *in_FS_OFFSET = uStackY_18;
  pcStackY_14 = (code *)0x414d6b;
  FUN_004031bc(piVar1);
  return;
}


