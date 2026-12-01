
/* ==== FUN_004dc840 @ 004dc840 ==== 
 * signature: undefined4 __cdecl FUN_004dc840(int param_1, COLORREF param_2, COLORREF param_3, undefined4 param_4, undefined4 param_5, byte * param_6)
 * body: 004dc840-004dc890;004dc8a0-004dcd1a
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004dc891-004dc89f
 */

undefined4 __cdecl
FUN_004dc840(int param_1,COLORREF param_2,COLORREF param_3,undefined4 param_4,undefined4 param_5,
            byte *param_6)

{
  int iVar1;
  UINT UVar2;
  int *piVar3;
  int unaff_EBX;
  HDC unaff_ESI;
  int unaff_retaddr;
  INT *pIVar4;
  LPSIZE ptVar5;
  int local_1ac;
  tagRECT tStack_1a8;
  CHAR aCStack_198 [8];
  undefined1 local_190 [400];
  
  FUN_005a878e(local_190,param_6,(undefined4 *)&stack0x0000001c);
  if (param_1 == 0) {
    if (DAT_0079b680 == 0) {
      return 0x2711;
    }
    FUN_004da500(DAT_0079b65c);
    iVar1 = (**(code **)(*DAT_0079b65c + 0x44))(DAT_0079b65c,&local_1ac);
    if (iVar1 != 0) {
      return 0;
    }
    if (DAT_0079b6a8 == 0) {
      SetBkColor(unaff_ESI,param_2);
      SetTextColor(unaff_ESI,param_3);
      iVar1 = lstrlenA(aCStack_198);
      TextOutA(unaff_ESI,unaff_retaddr,0,aCStack_198,iVar1);
      piVar3 = DAT_0079b65c;
    }
    else {
      SelectObject(unaff_ESI,(HGDIOBJ)(&DAT_0060a808)[DAT_0060a800 * 4]);
      SetTextColor(unaff_ESI,param_3);
      SetBkColor(unaff_ESI,param_2);
      SetBkMode(unaff_ESI,*(int *)(&DAT_0060a80c + DAT_0060a800 * 0x10));
      ptVar5 = (LPSIZE)&stack0xfffffe50;
      iVar1 = lstrlenA(aCStack_198);
      GetTextExtentPoint32A(unaff_ESI,aCStack_198,iVar1,ptVar5);
      SetRect(&tStack_1a8,unaff_retaddr,0,unaff_EBX + unaff_retaddr,local_1ac);
      pIVar4 = (INT *)0x0;
      UVar2 = lstrlenA(aCStack_198);
      ExtTextOutA(unaff_ESI,unaff_retaddr,0,0,&tStack_1a8,aCStack_198,UVar2,pIVar4);
      piVar3 = DAT_0079b65c;
    }
  }
  else if (param_1 == 1) {
    if (DAT_0079b684 == 0) {
      return 0x2711;
    }
    FUN_004da500(DAT_0079b660);
    iVar1 = (**(code **)(*DAT_0079b660 + 0x44))(DAT_0079b660,&local_1ac);
    if (iVar1 != 0) {
      return 0;
    }
    if (DAT_0079b6a8 == 0) {
      SetBkColor(unaff_ESI,param_2);
      SetTextColor(unaff_ESI,param_3);
      iVar1 = lstrlenA(aCStack_198);
      TextOutA(unaff_ESI,unaff_retaddr,1,aCStack_198,iVar1);
      piVar3 = DAT_0079b660;
    }
    else {
      SelectObject(unaff_ESI,(HGDIOBJ)(&DAT_0060a808)[DAT_0060a800 * 4]);
      SetTextColor(unaff_ESI,param_3);
      SetBkColor(unaff_ESI,param_2);
      SetBkMode(unaff_ESI,*(int *)(&DAT_0060a80c + DAT_0060a800 * 0x10));
      ptVar5 = (LPSIZE)&stack0xfffffe50;
      iVar1 = lstrlenA(aCStack_198);
      GetTextExtentPoint32A(unaff_ESI,aCStack_198,iVar1,ptVar5);
      SetRect(&tStack_1a8,unaff_retaddr,1,unaff_EBX + unaff_retaddr,local_1ac + 1);
      pIVar4 = (INT *)0x0;
      UVar2 = lstrlenA(aCStack_198);
      ExtTextOutA(unaff_ESI,unaff_retaddr,1,0,&tStack_1a8,aCStack_198,UVar2,pIVar4);
      piVar3 = DAT_0079b660;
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
    iVar1 = (**(code **)(*DAT_0079b640 + 0x44))(DAT_0079b640,&local_1ac);
    if (iVar1 != 0) {
      return 0;
    }
    if (DAT_0079b6a8 == 0) {
      SetBkColor(unaff_ESI,param_2);
      SetTextColor(unaff_ESI,param_3);
      iVar1 = lstrlenA(aCStack_198);
      TextOutA(unaff_ESI,unaff_retaddr,2,aCStack_198,iVar1);
      piVar3 = DAT_0079b640;
    }
    else {
      SelectObject(unaff_ESI,(HGDIOBJ)(&DAT_0060a808)[DAT_0060a800 * 4]);
      SetTextColor(unaff_ESI,param_3);
      SetBkColor(unaff_ESI,param_2);
      SetBkMode(unaff_ESI,*(int *)(&DAT_0060a80c + DAT_0060a800 * 0x10));
      ptVar5 = (LPSIZE)&stack0xfffffe50;
      iVar1 = lstrlenA(aCStack_198);
      GetTextExtentPoint32A(unaff_ESI,aCStack_198,iVar1,ptVar5);
      SetRect(&tStack_1a8,unaff_retaddr,2,unaff_EBX + unaff_retaddr,local_1ac + 2);
      pIVar4 = (INT *)0x0;
      UVar2 = lstrlenA(aCStack_198);
      ExtTextOutA(unaff_ESI,unaff_retaddr,2,0,&tStack_1a8,aCStack_198,UVar2,pIVar4);
      piVar3 = DAT_0079b640;
    }
  }
  (**(code **)(*piVar3 + 0x68))(piVar3,unaff_ESI);
  return 0;
}


