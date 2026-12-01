
/* ==== TPopupMenu.vmt_040 @ 00445430 ==== 
 * signature: undefined TPopupMenu.vmt_040(void)
 * body: 00445430-00445501
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TPopupMenu_vmt_040(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  HMENU hMenu;
  int nReserved;
  HWND hWnd;
  RECT *prcRect;
  int iStack_18;
  int iStack_14;
  
  FUN_00411828(param_2,param_3,&iStack_18);
  param_1[0x12] = iStack_18;
  param_1[0x13] = iStack_14;
  FUN_0044539c(param_1);
  (**(code **)(*param_1 + 0x3c))(param_1,param_1);
  FUN_004437e0(param_1[10],'\0');
  FUN_00443cb0(param_1[10],'\0');
  FUN_00441290((int *)param_1[10]);
  FUN_00444594(param_1);
  uVar1 = FUN_004453e4((int)param_1);
  uVar1 = (uint)(*(ushort *)
                  (&DAT_00520990 + (uint)*(byte *)(param_1 + 0x14) * 2 + (uVar1 & 0x7f) * 6) |
                *(ushort *)(&DAT_0052099c + (uint)*(byte *)(param_1 + 0x16) * 2));
  if ((4 < *(int *)PTR_DAT_00524318) ||
     ((*(int *)PTR_DAT_00524318 == 4 && (0 < *(int *)PTR_DAT_00524570)))) {
    uVar1 = uVar1 | (uint)*(byte *)((int)param_1 + 0x59) << 10;
  }
  prcRect = (RECT *)0x0;
  hWnd = *(HWND *)(DAT_005257c4 + 0x10);
  nReserved = 0;
  hMenu = (HMENU)FUN_00441374(param_1[10]);
  TrackPopupMenu(hMenu,uVar1,param_2,param_3,nReserved,hWnd,prcRect);
  return;
}


