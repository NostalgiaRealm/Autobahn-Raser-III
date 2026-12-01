
/* ==== TStrings.vmt_008 @ 00413108 ==== 
 * signature: undefined TStrings.vmt_008(void)
 * body: 00413108-00413160;00413168-00413175
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TStrings_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  undefined1 *puStack_10;
  
  puStack_10 = (undefined1 *)0x41311f;
  uVar1 = FUN_00403398(param_2,(int)&PTR_TPersistent_vmt_000_00410798);
  if ((char)uVar1 != '\0') {
    puStack_10 = (undefined1 *)0x41312b;
    FUN_00413178(param_1);
    pcStack_14 = thunk_FUN_004038d4;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    (**(code **)(*param_1 + 0x40))();
    (**(code **)(*param_1 + 0x3c))(param_1,param_2);
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x413172;
    pcStack_14 = (code *)0x413160;
    FUN_00413234(param_1);
    return;
  }
  puStack_10 = (undefined1 *)0x413172;
  TPersistent_vmt_008(param_1,param_2);
  return;
}


