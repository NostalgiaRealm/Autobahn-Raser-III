
/* ==== TControlActionLink.vmt_030 @ 00431674 ==== 
 * signature: undefined4 __register TControlActionLink.vmt_030(int param_1)
 * body: 00431674-004316a7
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TControlActionLink_vmt_030(int param_1)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  undefined1 uVar4;
  
  cVar1 = TActionLink_vmt_030(param_1);
  uVar4 = cVar1 == '\0';
  if (!(bool)uVar4) {
    iVar2 = FUN_0040334c(*(int **)(param_1 + 0x10),(int)&PTR_TCustomAction_vmt_000_0043d0e4);
    puVar3 = FUN_00404284(*(uint **)(*(int *)(param_1 + 0x18) + 0x70),*(uint **)(iVar2 + 0x60));
    if ((bool)uVar4) {
      return CONCAT31((int3)((uint)puVar3 >> 8),1);
    }
  }
  return 0;
}


