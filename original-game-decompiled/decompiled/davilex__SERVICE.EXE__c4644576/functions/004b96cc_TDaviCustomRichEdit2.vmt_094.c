
/* ==== TDaviCustomRichEdit2.vmt_094 @ 004b96cc ==== 
 * signature: undefined TDaviCustomRichEdit2.vmt_094(void)
 * body: 004b96cc-004b97b6
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviCustomRichEdit2_vmt_094(int param_1,LPARAM *param_2)

{
  int iVar1;
  HWND pHVar2;
  int iVar3;
  int extraout_EDX;
  LPARAM *pLVar4;
  undefined4 *in_FS_OFFSET;
  LPCWSTR lpWindowName;
  DWORD dwStyle;
  LPARAM X;
  LPARAM Y;
  LPARAM nWidth;
  LPARAM nHeight;
  HMENU hMenu;
  HINSTANCE hInstance;
  LPVOID lpParam;
  undefined4 uStack_b0;
  code *pcStack_ac;
  code *pcStack_a8;
  LPARAM aLStack_9c [35];
  int iStack_10;
  LPARAM *pLStack_c;
  int iStack_8;
  
  pcStack_a8 = (code *)&stack0xfffffffc;
  iStack_10 = 0;
  pcStack_ac = thunk_FUN_0040391c;
  uStack_b0 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_b0;
  pLStack_c = param_2;
  iStack_8 = param_1;
  if (*(int *)PTR_DAT_00524708 == 2) {
    pcStack_a8 = (code *)&stack0xfffffffc;
    FUN_00404654((BSTR)&iStack_10,(LPCSTR)(param_2 + 0x13),0x40);
    lpParam = (LPVOID)pLStack_c[8];
    hInstance = (HINSTANCE)pLStack_c[0xd];
    hMenu = (HMENU)0x0;
    pHVar2 = (HWND)pLStack_c[7];
    nHeight = pLStack_c[6];
    nWidth = pLStack_c[5];
    Y = pLStack_c[4];
    X = pLStack_c[3];
    dwStyle = pLStack_c[1];
    lpWindowName = (LPCWSTR)0x0;
    iVar1 = 0;
    iVar3 = iStack_10;
    if (*(int *)(iStack_10 + -4) == 0) {
      iVar1 = thunk_FUN_00402868(0);
      iVar3 = extraout_EDX;
    }
    pHVar2 = CreateWindowExW(pLStack_c[2],(LPCWSTR)(iVar3 + -2 + (iVar1 + 1) * 2),lpWindowName,
                             dwStyle,X,Y,nWidth,nHeight,pHVar2,hMenu,hInstance,lpParam);
    *(HWND *)(iStack_8 + 0x14c) = pHVar2;
  }
  else {
    pLVar4 = aLStack_9c;
    for (iVar3 = 0x23; iVar3 != 0; iVar3 = iVar3 + -1) {
      *pLVar4 = *param_2;
      param_2 = param_2 + 1;
      pLVar4 = pLVar4 + 1;
    }
    aLStack_9c[0] = 0;
    TCustomMemo_vmt_094(iStack_8,aLStack_9c);
  }
  *in_FS_OFFSET = uStack_b0;
  pcStack_a8 = FUN_004b97be;
  pcStack_ac = (code *)0x4b97b6;
  FUN_0040454c(&iStack_10);
  return;
}


