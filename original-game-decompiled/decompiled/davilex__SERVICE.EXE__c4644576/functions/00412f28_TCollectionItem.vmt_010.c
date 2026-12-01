
/* ==== TCollectionItem.vmt_010 @ 00412f28 ==== 
 * signature: undefined __register TCollectionItem.vmt_010(int param_1, int param_2)
 * body: 00412f28-00412f56
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCollectionItem_vmt_010(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00412e00(param_1);
  if ((-1 < iVar1) && (param_2 != iVar1)) {
    FUN_004126b4(*(int **)(*(int *)(param_1 + 4) + 8),iVar1,param_2);
    FUN_00412ddc(param_1,'\x01');
  }
  return;
}


