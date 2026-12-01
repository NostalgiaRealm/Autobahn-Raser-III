
/* ==== TControlActionLink.vmt_01c @ 004305cc ==== 
 * signature: undefined TControlActionLink.vmt_01c(void)
 * body: 004305cc-00430632
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TControlActionLink_vmt_01c(int param_1)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  uint *puStack_8;
  
  pcStack_10 = (code *)&stack0xfffffffc;
  puStack_8 = (uint *)0x0;
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  cVar2 = TActionLink_vmt_01c(param_1);
  if (cVar2 != '\0') {
    TLabel_get_Caption(*(int *)(param_1 + 0x10),(int *)&puStack_8);
    puVar1 = puStack_8;
    iVar3 = FUN_004033b0(*(int **)(param_1 + 0xc),(int)&PTR_TCustomAction_vmt_000_0043bdac);
    FUN_004041bc(puVar1,*(uint **)(iVar3 + 0x4c));
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0043063a;
  pcStack_14 = (code *)0x430632;
  FUN_00403e30((int *)&puStack_8);
  return;
}


