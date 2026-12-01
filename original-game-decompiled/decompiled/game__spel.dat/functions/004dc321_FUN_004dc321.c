
/* ==== FUN_004dc321 @ 004dc321 ==== 
 * signature: undefined4 __stdcall FUN_004dc321(int param_1, int param_2, int param_3, byte * param_4)
 * body: 004dc321-004dc32f
 */

undefined4 FUN_004dc321(int param_1,int param_2,int param_3,byte *param_4)

{
  char cVar1;
  int iVar2;
  UINT UVar3;
  int *piVar4;
  int unaff_EBX;
  HDC unaff_ESI;
  INT *pIVar5;
  LPSIZE ptVar6;
  int aiStack_1c4 [3];
  tagRECT tStack_1b8;
  tagRECT tStack_1a0;
  undefined1 auStack_190 [400];
  
  cVar1 = FUN_004d9330();
  if ((cVar1 != '\0') && (param_1 == 0)) {
    GetClientRect(DAT_0079b654,&tStack_1a0);
    tStack_1b8.left = tStack_1a0.left;
    tStack_1b8.top = tStack_1a0.top;
    ClientToScreen(DAT_0079b654,(LPPOINT)&tStack_1b8);
    param_2 = param_2 + tStack_1b8.left;
    param_3 = param_3 + tStack_1b8.top;
  }
  FUN_005a878e(auStack_190,param_4,(undefined4 *)&stack0x00000014);
  if (param_1 == 0) {
    if (DAT_0079b680 == 0) {
      return 0x2711;
    }
    FUN_004da500(DAT_0079b65c);
    iVar2 = (**(code **)(*DAT_0079b65c + 0x44))(DAT_0079b65c,aiStack_1c4);
    if (iVar2 != 0) {
      return 0;
    }
    if (DAT_0079b6a8 == 0) {
      SetBkColor(unaff_ESI,0xff0000);
      SetTextColor(unaff_ESI,0xffff);
      iVar2 = lstrlenA((LPCSTR)&tStack_1a0.right);
      TextOutA(unaff_ESI,param_2,param_3,(LPCSTR)&tStack_1a0.right,iVar2);
      piVar4 = DAT_0079b65c;
    }
    else {
      SelectObject(unaff_ESI,(HGDIOBJ)(&DAT_0060a808)[DAT_0060a800 * 4]);
      SetTextColor(unaff_ESI,*(COLORREF *)(&DAT_0060a814 + DAT_0060a800 * 0x10));
      SetBkColor(unaff_ESI,*(COLORREF *)(&DAT_0060a810 + DAT_0060a800 * 0x10));
      SetBkMode(unaff_ESI,*(int *)(&DAT_0060a80c + DAT_0060a800 * 0x10));
      ptVar6 = (LPSIZE)&stack0xfffffe38;
      iVar2 = lstrlenA((LPCSTR)&tStack_1a0.right);
      GetTextExtentPoint32A(unaff_ESI,(LPCSTR)&tStack_1a0.right,iVar2,ptVar6);
      SetRect(&tStack_1b8,param_2,param_3,unaff_EBX + param_2,aiStack_1c4[0] + param_3);
      pIVar5 = (INT *)0x0;
      UVar3 = lstrlenA((LPCSTR)&tStack_1a0.right);
      ExtTextOutA(unaff_ESI,param_2,param_3,0,&tStack_1b8,(LPCSTR)&tStack_1a0.right,UVar3,pIVar5);
      piVar4 = DAT_0079b65c;
    }
  }
  else if (param_1 == 1) {
    if (DAT_0079b684 == 0) {
      return 0x2711;
    }
    FUN_004da500(DAT_0079b660);
    iVar2 = (**(code **)(*DAT_0079b660 + 0x44))(DAT_0079b660,aiStack_1c4);
    if (iVar2 != 0) {
      return 0;
    }
    if (DAT_0079b6a8 == 0) {
      SetBkColor(unaff_ESI,0xff0000);
      SetTextColor(unaff_ESI,0xffff);
      iVar2 = lstrlenA((LPCSTR)&tStack_1a0.right);
      TextOutA(unaff_ESI,param_2,param_3,(LPCSTR)&tStack_1a0.right,iVar2);
      piVar4 = DAT_0079b660;
    }
    else {
      SelectObject(unaff_ESI,(HGDIOBJ)(&DAT_0060a808)[DAT_0060a800 * 4]);
      SetTextColor(unaff_ESI,*(COLORREF *)(&DAT_0060a814 + DAT_0060a800 * 0x10));
      SetBkColor(unaff_ESI,*(COLORREF *)(&DAT_0060a810 + DAT_0060a800 * 0x10));
      SetBkMode(unaff_ESI,*(int *)(&DAT_0060a80c + DAT_0060a800 * 0x10));
      ptVar6 = (LPSIZE)&stack0xfffffe38;
      iVar2 = lstrlenA((LPCSTR)&tStack_1a0.right);
      GetTextExtentPoint32A(unaff_ESI,(LPCSTR)&tStack_1a0.right,iVar2,ptVar6);
      SetRect(&tStack_1b8,param_2,param_3,unaff_EBX + param_2,aiStack_1c4[0] + param_3);
      pIVar5 = (INT *)0x0;
      UVar3 = lstrlenA((LPCSTR)&tStack_1a0.right);
      ExtTextOutA(unaff_ESI,param_2,param_3,0,&tStack_1b8,(LPCSTR)&tStack_1a0.right,UVar3,pIVar5);
      piVar4 = DAT_0079b660;
    }
  }
  else {
    if (param_1 != 2) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____unidentified_focus_erro_0060a928);
    }
    if (DAT_0079b688 == 0) {
      return 0x2711;
    }
    FUN_004da500(DAT_0079b640);
    iVar2 = (**(code **)(*DAT_0079b640 + 0x44))(DAT_0079b640,aiStack_1c4);
    if (iVar2 != 0) {
      return 0;
    }
    if (DAT_0079b6a8 == 0) {
      SetBkColor(unaff_ESI,0xff0000);
      SetTextColor(unaff_ESI,0xffff);
      iVar2 = lstrlenA((LPCSTR)&tStack_1a0.right);
      TextOutA(unaff_ESI,param_2,param_3,(LPCSTR)&tStack_1a0.right,iVar2);
      piVar4 = DAT_0079b640;
    }
    else {
      SelectObject(unaff_ESI,(HGDIOBJ)(&DAT_0060a808)[DAT_0060a800 * 4]);
      SetTextColor(unaff_ESI,*(COLORREF *)(&DAT_0060a814 + DAT_0060a800 * 0x10));
      SetBkColor(unaff_ESI,*(COLORREF *)(&DAT_0060a810 + DAT_0060a800 * 0x10));
      SetBkMode(unaff_ESI,*(int *)(&DAT_0060a80c + DAT_0060a800 * 0x10));
      ptVar6 = (LPSIZE)&stack0xfffffe38;
      iVar2 = lstrlenA((LPCSTR)&tStack_1a0.right);
      GetTextExtentPoint32A(unaff_ESI,(LPCSTR)&tStack_1a0.right,iVar2,ptVar6);
      SetRect(&tStack_1b8,param_2,param_3,unaff_EBX + param_2,aiStack_1c4[0] + param_3);
      pIVar5 = (INT *)0x0;
      UVar3 = lstrlenA((LPCSTR)&tStack_1a0.right);
      ExtTextOutA(unaff_ESI,param_2,param_3,0,&tStack_1b8,(LPCSTR)&tStack_1a0.right,UVar3,pIVar5);
      piVar4 = DAT_0079b640;
    }
  }
  (**(code **)(*piVar4 + 0x68))(piVar4,unaff_ESI);
  return 0;
}


