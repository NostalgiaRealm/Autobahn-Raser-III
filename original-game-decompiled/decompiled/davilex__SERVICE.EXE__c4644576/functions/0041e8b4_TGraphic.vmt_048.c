
/* ==== TGraphic.vmt_048 @ 0041e8b4 ==== 
 * signature: undefined TGraphic.vmt_048(void)
 * body: 0041e8b4-0041e8fb
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TGraphic_vmt_048(int *param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_18;
  code *pcStackY_14;
  
  pcStackY_14 = (code *)0x41e8cb;
  piVar1 = FUN_00414b64((int *)&PTR_THandleStream_vmt_000_00411098,'\x01',param_2,0x20);
  pcStackY_14 = thunk_FUN_0040391c;
  uStackY_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_18;
  (**(code **)(*param_1 + 0x50))(param_1,piVar1);
  *in_FS_OFFSET = uStackY_18;
  pcStackY_14 = (code *)0x41e8fb;
  FUN_004031bc(piVar1);
  return;
}


