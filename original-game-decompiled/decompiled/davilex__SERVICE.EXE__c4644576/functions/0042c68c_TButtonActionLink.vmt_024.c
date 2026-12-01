
/* ==== TButtonActionLink.vmt_024 @ 0042c68c ==== 
 * signature: undefined TButtonActionLink.vmt_024(void)
 * body: 0042c68c-0042c6c1
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TButtonActionLink_vmt_024(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = TActionLink_vmt_024(param_1);
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x28) + 0xb4))();
    iVar2 = FUN_0040334c(*(int **)(param_1 + 0x10),(int)&PTR_TCustomAction_vmt_000_0043d0e4);
    if (cVar1 == *(char *)(iVar2 + 0x58)) {
      return 1;
    }
  }
  return 0;
}


