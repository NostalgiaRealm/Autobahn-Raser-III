
/* ==== THintWindow.vmt_0b4 @ 004399c4 ==== 
 * signature: undefined THintWindow.vmt_0b4(void)
 * body: 004399c4-00439a51
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void THintWindow_vmt_0b4(int *param_1)

{
  uint uVar1;
  LPCSTR lpchText;
  HDC hdc;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  int cchText;
  tagRECT *lprc;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined *puStack_18;
  tagRECT tStack_14;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  puStack_18 = (undefined *)0x0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  (**(code **)(*param_1 + 0x40))(param_1,&tStack_14);
  tStack_14.left = tStack_14.left + 2;
  tStack_14.top = tStack_14.top + 2;
  TFont_set_Color(*(int **)(param_1[0x7c] + 0xc),-0x7fffffe9,extraout_ECX);
  uVar1 = FUN_00434508((int)param_1);
  uVar1 = uVar1 | 0x810;
  lprc = &tStack_14;
  cchText = -1;
  TGroupBox_get_Caption((int)param_1,(int *)&puStack_18);
  lpchText = FUN_00404338(puStack_18);
  hdc = (HDC)FUN_0041d0fc((int *)param_1[0x7c]);
  DrawTextA(hdc,lpchText,cchText,lprc,uVar1);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00439a59;
  pcStack_24 = (code *)0x439a51;
  FUN_00403ed8((int *)&puStack_18);
  return;
}


