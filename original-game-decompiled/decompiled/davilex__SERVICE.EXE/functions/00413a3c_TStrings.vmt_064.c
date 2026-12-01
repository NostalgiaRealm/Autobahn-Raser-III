
/* ==== TStrings.vmt_064 @ 00413a3c ==== 
 * signature: undefined __register TStrings.vmt_064(int * param_1, undefined * param_2)
 * body: 00413a3c-00413a86
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_064(int *param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_1c;
  code *pcStackY_18;
  code *pcStackY_14;
  
  pcStackY_14 = (code *)0x413a56;
  piVar1 = (int *)FUN_00414824((int)&PTR_THandleStream_vmt_000_00410a88,'\x01',param_2,0xffff);
  pcStackY_18 = thunk_FUN_004038d4;
  uStackY_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_1c;
  pcStackY_14 = (code *)&stack0xfffffffc;
  (**(code **)(*param_1 + 0x68))(param_1,piVar1);
  *in_FS_OFFSET = uStackY_1c;
  pcStackY_14 = FUN_00413a8e;
  pcStackY_18 = (code *)0x413a86;
  FUN_00403220(piVar1);
  return;
}


