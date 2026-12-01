
/* ==== TWinControlActionLink.vmt_028 @ 00433594 ==== 
 * signature: undefined TWinControlActionLink.vmt_028(void)
 * body: 00433594-004335c5
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TWinControlActionLink_vmt_028(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = TActionLink_vmt_028(param_1);
  if (cVar1 != '\0') {
    iVar2 = FUN_004033b0(*(int **)(param_1 + 0xc),(int)&PTR_TCustomAction_vmt_000_0043bdac);
    if (*(int *)(iVar2 + 0x54) == *(int *)(*(int *)(param_1 + 0x14) + 0x144)) {
      return CONCAT31((int3)((uint)*(int *)(iVar2 + 0x54) >> 8),1);
    }
  }
  return 0;
}


