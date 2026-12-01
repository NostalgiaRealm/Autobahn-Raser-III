
/* ==== TServiceItemListView.Destroy @ 0050ee30 ==== 
 * signature: undefined __register TServiceItemListView.Destroy(int * param_1, char param_2)
 * body: 0050ee30-0050ee7f
 * note: Name source: Delphi VMT standard slot
 */

/* Name source: Delphi VMT standard slot */

void TServiceItemListView_Destroy(int *param_1,char param_2)

{
  byte extraout_DL;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  byte local_9;
  int *local_8;
  
  pcStack_10 = (code *)0x50ee3b;
  local_8 = FUN_0040355c(param_1,param_2);
  pcStack_14 = thunk_FUN_0040391c;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  local_9 = extraout_DL;
  FUN_00406654(local_8 + 0xd5);
  FUN_0050ee9c((int)local_8);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0050ee87;
  pcStack_14 = (code *)0x50ee7f;
  TCustomListView_Destroy(local_8,local_9 & 0xfc);
  return;
}


