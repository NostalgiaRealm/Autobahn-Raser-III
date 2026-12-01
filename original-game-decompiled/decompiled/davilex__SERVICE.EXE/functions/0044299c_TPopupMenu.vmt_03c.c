
/* ==== TPopupMenu.vmt_03c @ 0044299c ==== 
 * signature: undefined TPopupMenu.vmt_03c(void)
 * body: 0044299c-00442a2f
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TPopupMenu_vmt_03c(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  HMENU hMenu;
  int nReserved;
  HWND hWnd;
  RECT *prcRect;
  int iStack_14;
  int iStack_10;
  
  FUN_00411210(param_2,param_3,&iStack_14);
  param_1[0x12] = iStack_14;
  param_1[0x13] = iStack_10;
  FUN_00442908(param_1);
  FUN_004428e4((int)param_1);
  FUN_0043fd54((int *)param_1[10]);
  FUN_00441a44(param_1);
  prcRect = (RECT *)0x0;
  hWnd = *(HWND *)(DAT_0050b7ac + 0x10);
  nReserved = 0;
  uVar1 = FUN_00442950((int)param_1);
  uVar1 = (uint)(*(ushort *)
                  (&DAT_00507964 + (uint)*(byte *)(param_1 + 0x14) * 2 + (uVar1 & 0x7f) * 6) |
                *(ushort *)(&DAT_00507970 + (uint)*(byte *)(param_1 + 0x16) * 2));
  hMenu = (HMENU)FUN_0043fe60(param_1[10]);
  TrackPopupMenu(hMenu,uVar1,param_2,param_3,nReserved,hWnd,prcRect);
  return;
}


