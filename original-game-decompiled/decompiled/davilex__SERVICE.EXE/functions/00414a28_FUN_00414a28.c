
/* ==== FUN_00414a28 @ 00414a28 ==== 
 * signature: undefined __register FUN_00414a28(undefined4 * param_1, undefined * param_2)
 * body: 00414a28-00414a6f
 */

void FUN_00414a28(undefined4 *param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_1c;
  code *pcStackY_18;
  code *pcStackY_14;
  
  pcStackY_14 = (code *)0x414a3f;
  piVar1 = (int *)FUN_00414824((int)&PTR_THandleStream_vmt_000_00410a88,'\x01',param_2,0x20);
  pcStackY_18 = thunk_FUN_004038d4;
  uStackY_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_1c;
  pcStackY_14 = (code *)&stack0xfffffffc;
  FUN_004149f0(param_1,piVar1);
  *in_FS_OFFSET = uStackY_1c;
  pcStackY_14 = FUN_00414a77;
  pcStackY_18 = (code *)0x414a6f;
  FUN_00403220(piVar1);
  return;
}


