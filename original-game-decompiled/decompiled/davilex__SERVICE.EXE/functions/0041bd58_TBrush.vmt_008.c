
/* ==== TBrush.vmt_008 @ 0041bd58 ==== 
 * signature: undefined TBrush.vmt_008(void)
 * body: 0041bd58-0041bdca;0041bdef-0041bdfe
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
  
  puStack_14 = (undefined1 *)0x41bd73;
  uVar1 = FUN_00403398(param_2,(int)&PTR_TPersistent_vmt_000_0041a1f4);
  if ((char)uVar1 != '\0') {
    puStack_14 = (undefined1 *)0x41bd7f;
    FUN_0041b25c((int)param_1);
    pcStack_18 = thunk_FUN_004038d4;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    pcStack_20 = (code *)0x41bd97;
    puStack_14 = &stack0xfffffffc;
    FUN_0041b25c((int)param_2);
    pcStack_24 = thunk_FUN_004038d4;
    uStack_28 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_28;
    pcStack_20 = (code *)&stack0xfffffffc;
    FUN_0041ad3c(DAT_0050b688,param_1,(undefined4 *)param_2[3]);
    *in_FS_OFFSET = uStack_28;
    pcStack_20 = FUN_0041bdd2;
    pcStack_24 = (code *)0x41bdca;
    FUN_0041b26c((int)param_2);
    return;
  }
  puStack_14 = (undefined1 *)0x41bdfa;
  TPersistent_vmt_008(param_1,param_2);
  return;
}


