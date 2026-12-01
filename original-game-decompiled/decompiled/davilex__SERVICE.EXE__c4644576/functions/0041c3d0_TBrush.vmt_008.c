
/* ==== TBrush.vmt_008 @ 0041c3d0 ==== 
 * signature: undefined TBrush.vmt_008(void)
 * body: 0041c3d0-0041c442;0041c467-0041c476
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TBrush_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x41c3eb;
  uVar1 = FUN_00403334(param_2,(int)&PTR_TPersistent_vmt_000_0041a900);
  if ((char)uVar1 != '\0') {
    puStack_14 = (undefined1 *)0x41c3f7;
    FUN_0041b8c8((int)param_1);
    pcStack_18 = thunk_FUN_0040391c;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    pcStack_20 = (code *)0x41c40f;
    puStack_14 = &stack0xfffffffc;
    FUN_0041b8c8((int)param_2);
    pcStack_24 = thunk_FUN_0040391c;
    uStack_28 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_28;
    pcStack_20 = (code *)&stack0xfffffffc;
    FUN_0041b3a8(DAT_005256a4,param_1,(undefined4 *)param_2[4]);
    *in_FS_OFFSET = uStack_28;
    pcStack_20 = FUN_0041c44a;
    pcStack_24 = (code *)0x41c442;
    FUN_0041b8d8((int)param_2);
    return;
  }
  puStack_14 = (undefined1 *)0x41c472;
  TPersistent_vmt_008(param_1,param_2);
  return;
}


