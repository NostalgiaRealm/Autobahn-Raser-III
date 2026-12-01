
/* ==== TServiceItemListView.Destroy @ 004f4ee0 ==== 
 * signature: undefined __register TServiceItemListView.Destroy(int * param_1, char param_2)
 * body: 004f4ee0-004f4f2f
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
  
  pcStack_10 = (code *)0x4f4eeb;
  local_8 = FUN_004035c0(param_1,param_2);
  pcStack_14 = thunk_FUN_004038d4;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  local_9 = extraout_DL;
  FUN_00406368(local_8 + 0xc2);
  FUN_004f4f4c((int)local_8);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_004f4f37;
  pcStack_14 = (code *)0x4f4f2f;
  TCustomListView_Destroy(local_8,local_9 & 0xfc);
  return;
}


