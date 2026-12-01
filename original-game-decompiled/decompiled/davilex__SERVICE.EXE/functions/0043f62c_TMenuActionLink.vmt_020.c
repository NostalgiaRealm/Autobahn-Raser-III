
/* ==== TMenuActionLink.vmt_020 @ 0043f62c ==== 
 * signature: undefined4 __register TMenuActionLink.vmt_020(int param_1)
 * body: 0043f62c-0043f65a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TMenuActionLink_vmt_020(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = TActionLink_vmt_020(param_1);
  if (cVar1 != '\0') {
    iVar2 = FUN_004033b0(*(int **)(param_1 + 0xc),(int)&PTR_TCustomAction_vmt_000_0043bdac);
    if (*(char *)(iVar2 + 0x50) == *(char *)(*(int *)(param_1 + 0x10) + 0x2c)) {
      return CONCAT31((int3)((uint)iVar2 >> 8),1);
    }
  }
  return 0;
}


