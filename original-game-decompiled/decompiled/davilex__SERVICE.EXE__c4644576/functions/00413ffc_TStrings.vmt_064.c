
/* ==== TStrings.vmt_064 @ 00413ffc ==== 
 * signature: undefined __register TStrings.vmt_064(int * param_1, undefined * param_2)
 * body: 00413ffc-00414046
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_064(int *param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  code *pcStackY_14;
  
  pcStackY_14 = (code *)0x414016;
  piVar1 = FUN_00414b64((int *)&PTR_THandleStream_vmt_000_00411098,'\x01',param_2,0xffff);
  pcStackY_14 = thunk_FUN_0040391c;
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  (**(code **)(*param_1 + 0x68))(param_1,piVar1);
  *in_FS_OFFSET = uStackY_18;
  pcStackY_14 = (code *)0x414046;
  FUN_004031bc(piVar1);
  return;
}


