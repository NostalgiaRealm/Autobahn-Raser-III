
/* ==== TGraphic.vmt_048 @ 0041e254 ==== 
 * signature: undefined TGraphic.vmt_048(void)
 * body: 0041e254-0041e29b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TGraphic_vmt_048(int *param_1,undefined *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_1c;
  code *pcStackY_18;
  code *pcStackY_14;
  
  pcStackY_14 = (code *)0x41e26b;
  piVar1 = (int *)FUN_00414824((int)&PTR_THandleStream_vmt_000_00410a88,'\x01',param_2,0x20);
  pcStackY_18 = thunk_FUN_004038d4;
  uStackY_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_1c;
  pcStackY_14 = (code *)&stack0xfffffffc;
  (**(code **)(*param_1 + 0x50))(param_1,piVar1);
  *in_FS_OFFSET = uStackY_1c;
  pcStackY_14 = FUN_0041e2a3;
  pcStackY_18 = (code *)0x41e29b;
  FUN_00403220(piVar1);
  return;
}


