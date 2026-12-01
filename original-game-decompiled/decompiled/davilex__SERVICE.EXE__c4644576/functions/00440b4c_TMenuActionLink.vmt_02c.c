
/* ==== TMenuActionLink.vmt_02c @ 00440b4c ==== 
 * signature: undefined4 __register TMenuActionLink.vmt_02c(int param_1)
 * body: 00440b4c-00440b7a
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TMenuActionLink_vmt_02c(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = TActionLink_vmt_02c(param_1);
  if (cVar1 != '\0') {
    iVar2 = FUN_0040334c(*(int **)(param_1 + 0x10),(int)&PTR_TCustomAction_vmt_000_0043d0e4);
    if (*(int *)(iVar2 + 0x5c) == *(int *)(*(int *)(param_1 + 0x18) + 0x48)) {
      return CONCAT31((int3)((uint)*(int *)(iVar2 + 0x5c) >> 8),1);
    }
  }
  return 0;
}


