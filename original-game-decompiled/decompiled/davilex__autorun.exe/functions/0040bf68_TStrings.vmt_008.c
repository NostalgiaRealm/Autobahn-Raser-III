
/* ==== TStrings.vmt_008 @ 0040bf68 ==== 
 * signature: undefined TStrings.vmt_008(void)
 * body: 0040bf68-0040bfc0;0040bfc8-0040bfd5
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
  
  puStack_10 = (undefined1 *)0x40bf7f;
  uVar1 = FUN_00402a08(param_2,(int)&PTR_TPersistent_vmt_000_0040b4ec);
  if ((char)uVar1 != '\0') {
    puStack_10 = (undefined1 *)0x40bf8b;
    FUN_0040bfd8(param_1);
    pcStack_14 = thunk_FUN_00402e18;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    (**(code **)(*param_1 + 0x40))();
    (**(code **)(*param_1 + 0x3c))(param_1,param_2);
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x40bfd2;
    pcStack_14 = (code *)0x40bfc0;
    FUN_0040c094(param_1);
    return;
  }
  puStack_10 = (undefined1 *)0x40bfd2;
  TPersistent_vmt_008(param_1,param_2);
  return;
}


