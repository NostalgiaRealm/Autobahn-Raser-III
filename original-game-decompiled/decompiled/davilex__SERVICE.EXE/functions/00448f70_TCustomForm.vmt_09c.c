
/* ==== TCustomForm.vmt_09c @ 00448f70 ==== 
 * signature: undefined TCustomForm.vmt_09c(void)
 * body: 00448f70-004490a3
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TCustomForm_vmt_09c(int *param_1)

{
  LPARAM LVar1;
  HWND pHVar2;
  undefined1 *puVar3;
  LONG LVar4;
  HWND hWndInsertAfter;
  int iVar5;
  int iVar6;
  UINT UVar7;
  HMENU hMenu;
  int cx;
  WPARAM WVar8;
  HINSTANCE hInstance;
  int cy;
  undefined4 *lpParam;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  TScrollingWinControl_vmt_09c(param_1);
  if (*PTR_DAT_0050a74c != '\0') {
    if (*(char *)((int)param_1 + 0x209) == '\x03') {
      LVar1 = 0;
      WVar8 = 1;
      UVar7 = 0x80;
      pHVar2 = (HWND)FUN_0043726c(param_1);
      SendMessageA(pHVar2,UVar7,WVar8,LVar1);
    }
    else {
      LVar1 = FUN_004498e0((int)param_1);
      WVar8 = 1;
      UVar7 = 0x80;
      pHVar2 = (HWND)FUN_0043726c(param_1);
      SendMessageA(pHVar2,UVar7,WVar8,LVar1);
    }
  }
  lpParam = &uStack_10;
  if ((*(byte *)(param_1 + 8) & 0x10) == 0) {
    if (*(char *)((int)param_1 + 0x20f) == '\x02') {
      uStack_c = 0xff00;
      uStack_10 = 0;
      if (param_1[0x8e] != 0) {
        uStack_10 = FUN_0043fe60(param_1[0x8e]);
      }
      hInstance = *(HINSTANCE *)PTR_DAT_0050a7f0;
      hMenu = (HMENU)0x0;
      pHVar2 = (HWND)FUN_0043726c(param_1);
      iVar5 = TForm_get_ClientHeight(param_1);
      iVar6 = TForm_get_ClientWidth(param_1);
      pHVar2 = CreateWindowExA(0x200,"MDICLIENT",(LPCSTR)0x0,0x56330001,0,0,iVar6,iVar5,pHVar2,hMenu
                               ,hInstance,lpParam);
      param_1[0x8d] = (int)pHVar2;
      puVar3 = FUN_0044550c();
      param_1[0x96] = (int)puVar3;
      LVar4 = GetWindowLongA((HWND)param_1[0x8d],-4);
      param_1[0x95] = LVar4;
      SetWindowLongA((HWND)param_1[0x8d],-4,param_1[0x96]);
    }
    else if (*(char *)((int)param_1 + 0x20f) == '\x03') {
      UVar7 = 0x13;
      cy = 0;
      cx = 0;
      iVar6 = 0;
      iVar5 = 0;
      hWndInsertAfter = (HWND)0xffffffff;
      pHVar2 = (HWND)FUN_0043726c(param_1);
      SetWindowPos(pHVar2,hWndInsertAfter,iVar5,iVar6,cx,cy,UVar7);
    }
  }
  return;
}


