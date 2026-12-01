
/* ==== TCustomForm.vmt_0ac @ 004498fc ==== 
 * signature: undefined TCustomForm.vmt_0ac(void)
 * body: 004498fc-00449985
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomForm_vmt_0ac(int *param_1,int param_2)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  puStack_10 = (undefined1 *)0x449914;
  FUN_0041c648(param_1[0x86]);
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_1c = (code *)0x449932;
  puStack_10 = &stack0xfffffffc;
  FUN_0041cb04((int *)param_1[0x86],param_2);
  pcStack_20 = thunk_FUN_004038d4;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  if (param_1[0x8c] == 0) {
    pcStack_1c = (code *)&stack0xfffffffc;
    FUN_004033fc(param_1,extraout_EDX,extraout_ECX);
  }
  else {
    pcStack_1c = (code *)&stack0xfffffffc;
    (**(code **)(*(int *)param_1[0x8c] + 0x28))();
  }
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0044998d;
  pcStack_20 = (code *)0x449985;
  FUN_0041cb04((int *)param_1[0x86],0);
  return;
}


