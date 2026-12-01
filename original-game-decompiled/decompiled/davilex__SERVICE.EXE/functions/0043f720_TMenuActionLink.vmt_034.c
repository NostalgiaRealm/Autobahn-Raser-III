
/* ==== TMenuActionLink.vmt_034 @ 0043f720 ==== 
 * signature: undefined4 __register TMenuActionLink.vmt_034(int param_1)
 * body: 0043f720-0043f750
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

undefined4 TMenuActionLink_vmt_034(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = TActionLink_vmt_034(param_1);
  if (cVar1 != '\0') {
    iVar2 = FUN_004033b0(*(int **)(param_1 + 0xc),(int)&PTR_TCustomAction_vmt_000_0043bdac);
    if (*(short *)(iVar2 + 0x60) == *(short *)(*(int *)(param_1 + 0x10) + 0x54)) {
      return CONCAT31((int3)(CONCAT22((short)((uint)iVar2 >> 0x10),*(short *)(iVar2 + 0x60)) >> 8),1
                     );
    }
  }
  return 0;
}


