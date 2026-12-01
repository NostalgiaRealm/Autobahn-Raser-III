
/* ==== TMenuActionLink.vmt_01c @ 0043f5f8 ==== 
 * signature: undefined TMenuActionLink.vmt_01c(void)
 * body: 0043f5f8-0043f62b
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TMenuActionLink_vmt_01c(int param_1)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  
  cVar1 = TActionLink_vmt_01c(param_1);
  uVar3 = cVar1 == '\0';
  if (!(bool)uVar3) {
    iVar2 = FUN_004033b0(*(int **)(param_1 + 0xc),(int)&PTR_TCustomAction_vmt_000_0043bdac);
    FUN_004041bc(*(uint **)(*(int *)(param_1 + 0x10) + 0x24),*(uint **)(iVar2 + 0x4c));
    if ((bool)uVar3) {
      return 1;
    }
  }
  return 0;
}


