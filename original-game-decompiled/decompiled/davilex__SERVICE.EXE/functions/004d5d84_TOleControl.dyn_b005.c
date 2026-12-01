
/* ==== TOleControl.dyn_b005 @ 004d5d84 ==== 
 * signature: undefined TOleControl.dyn_b005(void)
 * body: 004d5d84-004d5e34
 * note: Name source: Delphi dynamic method table
 */

/* Name source: Delphi dynamic method table */

void TOleControl_dyn_b005(int *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  BOOL BVar3;
  WORD aWStack_38 [2];
  undefined4 uStack_34;
  HACCEL pHStack_30;
  ushort uStack_2c;
  tagMSG tStack_24;
  
  cVar1 = FUN_004371ac(param_1);
  if (cVar1 != '\0') {
    uStack_34 = 0x10;
    iVar2 = (**(code **)(*(int *)param_1[0x81] + 0xc))();
    if ((iVar2 == 0) && (uStack_2c != 0)) {
      FUN_00402ea0(&tStack_24.hwnd,0x1c,0);
      tStack_24.hwnd = (HWND)FUN_0043726c(param_1);
      tStack_24.message = 0x100;
      tStack_24.wParam = *(WPARAM *)(param_2 + 4);
      tStack_24.lParam = *(LPARAM *)(param_2 + 8);
      BVar3 = IsAccelerator(pHStack_30,(uint)uStack_2c,&tStack_24,aWStack_38);
      if (BVar3 != 0) {
        (**(code **)(*(int *)param_1[0x81] + 0x10))();
        *(undefined4 *)(param_2 + 0xc) = 1;
        return;
      }
    }
  }
  TWinControl_dyn_b005((int)param_1,param_2);
  return;
}


