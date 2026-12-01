
/* ==== TIndexedLookupProp.vmt_014 @ 0049d8c4 ==== 
 * signature: undefined TIndexedLookupProp.vmt_014(void)
 * body: 0049d8c4-0049d923
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TIndexedLookupProp_vmt_014(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *puStack_10;
  int *piStack_c;
  int *piStack_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  puStack_10 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  piStack_c = param_2;
  piStack_8 = param_1;
  uVar1 = (**(code **)(*param_1 + 0x70))();
  iVar2 = FUN_0049d930((int)piStack_8);
  (**(code **)(**(int **)(iVar2 + 0x48) + 0xc))(*(int **)(iVar2 + 0x48),uVar1,&puStack_10);
  FUN_00476684('&',puStack_10,piStack_c);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0049d92b;
  pcStack_1c = (code *)0x49d923;
  FUN_00403ed8((int *)&puStack_10);
  return;
}


