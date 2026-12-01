
/* ==== TControlActionLink.vmt_02c @ 00430674 ==== 
 * signature: undefined4 __register TControlActionLink.vmt_02c(int param_1)
 * body: 00430674-004306a7
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TControlActionLink_vmt_02c(int param_1)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  undefined1 uVar4;
  
  cVar1 = TActionLink_vmt_02c(param_1);
  uVar4 = cVar1 == '\0';
  if (!(bool)uVar4) {
    iVar2 = FUN_004033b0(*(int **)(param_1 + 0xc),(int)&PTR_TCustomAction_vmt_000_0043bdac);
    puVar3 = FUN_004041bc(*(uint **)(*(int *)(param_1 + 0x10) + 0x74),*(uint **)(iVar2 + 0x58));
    if ((bool)uVar4) {
      return CONCAT31((int3)((uint)puVar3 >> 8),1);
    }
  }
  return 0;
}


