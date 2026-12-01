
/* ==== TFont.vmt_008 @ 0041b59c ==== 
 * signature: undefined TFont.vmt_008(void)
 * body: 0041b59c-0041b639;0041b65e-0041b66d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TFont_vmt_008(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  
  puStack_14 = (undefined1 *)0x41b5b7;
  uVar1 = FUN_00403398(param_2,(int)&PTR_TPersistent_vmt_000_00419f78);
  if ((char)uVar1 != '\0') {
    puStack_14 = (undefined1 *)0x41b5c7;
    FUN_0041b25c((int)param_1);
    pcStack_18 = thunk_FUN_004038d4;
    uStack_1c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_1c;
    pcStack_20 = (code *)0x41b5df;
    puStack_14 = &stack0xfffffffc;
    FUN_0041b25c((int)param_2);
    pcStack_24 = thunk_FUN_004038d4;
    uStack_28 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_28;
    pcStack_20 = (code *)&stack0xfffffffc;
    FUN_0041ad3c(DAT_0050b680,param_1,(undefined4 *)param_2[3]);
    TFont_set_Color(param_1,param_2[5],extraout_ECX);
    if (param_1[6] != param_2[6]) {
      iVar2 = TFont_get_Size((int)param_2);
      TFont_set_Size(param_1,iVar2);
    }
    *in_FS_OFFSET = uStack_28;
    pcStack_20 = FUN_0041b641;
    pcStack_24 = (code *)0x41b639;
    FUN_0041b26c((int)param_2);
    return;
  }
  puStack_14 = (undefined1 *)0x41b669;
  TPersistent_vmt_008(param_1,param_2);
  return;
}


