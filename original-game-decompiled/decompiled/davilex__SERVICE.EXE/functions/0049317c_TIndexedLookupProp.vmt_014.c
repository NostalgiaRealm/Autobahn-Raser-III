
/* ==== TIndexedLookupProp.vmt_014 @ 0049317c ==== 
 * signature: undefined TIndexedLookupProp.vmt_014(void)
 * body: 0049317c-004931aa
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIndexedLookupProp_vmt_014(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*param_1 + 0x70))();
  iVar2 = FUN_004931ac((int)param_1);
  (**(code **)(**(int **)(iVar2 + 0x44) + 0xc))(*(int **)(iVar2 + 0x44),uVar1,param_2);
  return;
}


