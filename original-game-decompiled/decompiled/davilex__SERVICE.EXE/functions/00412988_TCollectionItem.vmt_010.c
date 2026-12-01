
/* ==== TCollectionItem.vmt_010 @ 00412988 ==== 
 * signature: undefined TCollectionItem.vmt_010(void)
 * body: 00412988-004129b6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCollectionItem_vmt_010(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00412860(param_1);
  if ((-1 < iVar1) && (param_2 != iVar1)) {
    FUN_00412040(*(int **)(*(int *)(param_1 + 4) + 8),iVar1,param_2);
    FUN_0041283c(param_1,'\x01');
  }
  return;
}


