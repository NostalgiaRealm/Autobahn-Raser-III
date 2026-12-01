
/* ==== TCustomRichEdit.dyn_000f @ 004a8e58 ==== 
 * signature: undefined __register TCustomRichEdit.dyn_000f(int * param_1, int param_2)
 * body: 004a8e58-004a8f0c;004a8f14-004a8f1a
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TCustomRichEdit_dyn_000f(int *param_1,int param_2)

{
  HWND pHVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  tagRECT *lpRect;
  RECT *lpRect_00;
  BOOL BVar3;
  undefined1 local_34 [4];
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  RECT local_24;
  tagRECT local_14;
  
  BVar3 = -1;
  lpRect = &local_14;
  pHVar1 = (HWND)FUN_004386b4(param_1);
  BVar3 = GetUpdateRect(pHVar1,lpRect,BVar3);
  if (BVar3 != 0) {
    (**(code **)(*param_1 + 0x40))(param_1,local_34);
    FUN_00411840(local_2c + -3,local_30,local_2c,&local_24.left,local_28);
    BVar3 = IntersectRect(&local_14,&local_14,&local_24);
    if (BVar3 != 0) {
      BVar3 = -1;
      lpRect_00 = &local_24;
      pHVar1 = (HWND)FUN_004386b4(param_1);
      InvalidateRect(pHVar1,lpRect_00,BVar3);
    }
  }
  if (DAT_00522700 != '\0') {
    (**(code **)(*param_1 + 0x74))();
    return;
  }
  DAT_00522700 = 1;
  uVar2 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffb4;
  TWinControl_dyn_000f(param_1,param_2);
  *in_FS_OFFSET = uVar2;
  DAT_00522700 = 0;
  return;
}


