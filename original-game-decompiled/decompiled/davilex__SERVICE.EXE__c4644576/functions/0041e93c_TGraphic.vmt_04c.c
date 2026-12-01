
/* ==== TGraphic.vmt_04c @ 0041e93c ==== 
 * signature: undefined __register TGraphic.vmt_04c(int * param_1, undefined * param_2)
 * body: 0041e93c-0041e986
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TGraphic_vmt_04c(int *param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  code *pcStackY_14;
  
  pcStackY_14 = (code *)0x41e956;
  piVar1 = FUN_00414b64((int *)&PTR_THandleStream_vmt_000_00411098,'\x01',param_2,0xffff);
  pcStackY_14 = thunk_FUN_0040391c;
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  (**(code **)(*param_1 + 0x54))(param_1,piVar1);
  *in_FS_OFFSET = uStackY_18;
  pcStackY_14 = (code *)0x41e986;
  FUN_004031bc(piVar1);
  return;
}


