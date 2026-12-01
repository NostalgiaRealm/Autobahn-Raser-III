
/* ==== TDaviCustomRichEdit2.vmt_090 @ 004b93f4 ==== 
 * signature: undefined TDaviCustomRichEdit2.vmt_090(void)
 * body: 004b93f4-004b950d
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviCustomRichEdit2_vmt_090(int *param_1,int *param_2)

{
  HMODULE pHVar1;
  uint uMode;
  tagWNDCLASSA tStack_60;
  tagWNDCLASSW tStack_38;
  uint uStack_10;
  int *piStack_c;
  int *piStack_8;
  
  piStack_c = param_2;
  piStack_8 = param_1;
  TCustomRichEdit_vmt_090(param_1,param_2);
  uStack_10 = SetErrorMode(0x8000);
  if ((int)uStack_10 < 0) {
    uStack_10 = thunk_FUN_00402868(uStack_10);
  }
  pHVar1 = LoadLibraryA("RICHED20.DLL");
  piStack_8[0xa6] = (int)pHVar1;
  *(undefined1 *)((int)piStack_8 + 0x2ee) = 0;
  if ((piStack_8[0xa6] != 0) && ((uint)piStack_8[0xa6] < 0x20)) {
    piStack_8[0xa6] = 0;
  }
  if (piStack_8[0xa6] == 0) {
    *(undefined1 *)((int)piStack_8 + 0x2ee) = 1;
  }
  else {
    uMode = uStack_10;
    if ((int)uStack_10 < 0) {
      uMode = thunk_FUN_00402868(uStack_10);
    }
    SetErrorMode(uMode);
    if (*(int *)PTR_DAT_00524708 == 2) {
      GetClassInfoW(DAT_005254dc,L"RICHEDIT20W",&tStack_38);
      piStack_8[0xa2] = (int)tStack_38.lpfnWndProc;
    }
    else {
      GetClassInfoA(DAT_005254dc,"RICHEDIT20W",&tStack_60);
    }
    piStack_8[0xa1] = (int)tStack_60.lpfnWndProc;
    piStack_c[1] = piStack_c[1] | 0x46008000;
    FUN_004356a4(piStack_8,(int)piStack_c,"RICHEDIT20W");
  }
  return;
}


