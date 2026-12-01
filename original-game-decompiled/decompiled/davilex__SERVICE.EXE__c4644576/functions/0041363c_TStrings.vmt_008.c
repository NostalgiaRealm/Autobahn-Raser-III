
/* ==== TStrings.vmt_008 @ 0041363c ==== 
 * signature: undefined TStrings.vmt_008(void)
 * body: 0041363c-00413694;0041369c-004136a9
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
  
  puStack_10 = (undefined1 *)0x413653;
  uVar1 = FUN_00403334(param_2,(int)&PTR_TPersistent_vmt_000_00410da4);
  if ((char)uVar1 != '\0') {
    puStack_10 = (undefined1 *)0x41365f;
    FUN_004136ac(param_1);
    pcStack_14 = thunk_FUN_0040391c;
    uStack_18 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_18;
    puStack_10 = &stack0xfffffffc;
    (**(code **)(*param_1 + 0x40))();
    (**(code **)(*param_1 + 0x3c))(param_1,param_2);
    *in_FS_OFFSET = uStack_18;
    puStack_10 = (undefined1 *)0x4136a6;
    pcStack_14 = (code *)0x413694;
    FUN_00413768(param_1);
    return;
  }
  puStack_10 = (undefined1 *)0x4136a6;
  TPersistent_vmt_008(param_1,param_2);
  return;
}


