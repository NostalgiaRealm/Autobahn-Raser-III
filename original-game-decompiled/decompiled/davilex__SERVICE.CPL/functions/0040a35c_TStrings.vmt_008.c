
/* ==== TStrings.vmt_008 @ 0040a35c ==== 
 * signature: undefined TStrings.vmt_008(void)
 * body: 0040a35c-0040a3b4;0040a3bc-0040a3c9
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
  
  puStack_10 = (undefined1 *)0x40a373;
  uVar1 = FUN_004029d8(param_2,(int)&PTR_TPersistent_vmt_000_00409960);
  if ((char)uVar1 != '\0') {
    puStack_10 = (undefined1 *)0x40a37f;
    FUN_0040a3cc(param_1);
    pcStack_14 = thunk_FUN_00402cf8;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    (**(code **)(*param_1 + 0x40))();
    (**(code **)(*param_1 + 0x3c))(param_1,param_2);
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x40a3c6;
    pcStack_14 = (code *)0x40a3b4;
    FUN_0040a488(param_1);
    return;
  }
  puStack_10 = (undefined1 *)0x40a3c6;
  TPersistent_vmt_008(param_1,param_2);
  return;
}


