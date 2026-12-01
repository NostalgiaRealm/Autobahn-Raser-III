
/* ==== TDaviGlyphButton2.vmt_0c8 @ 004e5510 ==== 
 * signature: undefined TDaviGlyphButton2.vmt_0c8(void)
 * body: 004e5510-004e56ca
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviGlyphButton2_vmt_0c8(int *param_1,int *param_2,LONG *param_3,char param_4)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  HDC hDC;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar5;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 uVar6;
  tagRECT *ptVar7;
  uint *in_FS_OFFSET;
  int *piVar8;
  int *piVar9;
  char cVar10;
  byte bVar11;
  uint uStack_54;
  code *pcStack_50;
  undefined1 *puStack_4c;
  undefined *puStack_3c;
  tagRECT tStack_38;
  tagRECT tStack_28;
  int iStack_18;
  undefined4 uStack_14;
  byte bStack_d;
  int *piStack_c;
  int *piStack_8;
  
  puStack_4c = &stack0xfffffffc;
  puStack_3c = (undefined *)0x0;
  ptVar7 = &tStack_28;
  for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
    ptVar7->left = *param_3;
    param_3 = param_3 + 1;
    ptVar7 = (tagRECT *)&ptVar7->top;
  }
  pcStack_50 = thunk_FUN_004038d4;
  uStack_54 = *in_FS_OFFSET;
  *in_FS_OFFSET = (uint)&uStack_54;
  piStack_c = param_2;
  piStack_8 = param_1;
  TCanvas_set_Font((int)param_2);
  iVar4 = 0;
  uVar2 = -piStack_8[0x83];
  if (SBORROW4(0,piStack_8[0x83])) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  InflateRect(&tStack_28,uVar2,iVar4);
  if (param_4 == '\x01') {
    OffsetRect(&tStack_28,1,1);
  }
  iStack_18 = *(int *)(piStack_8[0x7f] + 0xc);
  uStack_14 = *(undefined4 *)(piStack_8[0x7f] + 0x10);
  bStack_d = 0;
  cVar1 = (**(code **)(*piStack_8 + 0x50))();
  if (cVar1 == '\0') {
    bStack_d = 2;
  }
  cVar1 = (**(code **)(*(int *)piStack_8[0x81] + 0x28))();
  if (cVar1 == '\0') {
    (**(code **)(*(int *)piStack_8[0x81] + 0x3c))((int *)piStack_8[0x81],1);
  }
  cVar1 = (**(code **)(*(int *)piStack_8[0x81] + 0x1c))();
  if (cVar1 == '\0') {
    cVar10 = '\0';
    cVar1 = '\x01';
    piVar9 = &iStack_18;
    piVar8 = (int *)piStack_8[0x81];
    uVar2 = piStack_8[0x84];
    uVar3 = uVar2 & 0xffffff00;
    bVar11 = bStack_d;
    TLabel_get_Caption((int)piStack_8,(int *)&puStack_3c);
    FUN_004cd788(piStack_c,&tStack_28.left,puStack_3c,(byte)uVar3,uVar2,piVar8,piVar9,cVar1,cVar10,
                 bVar11);
    uVar5 = extraout_ECX_00;
    uVar6 = extraout_EDX_00;
  }
  else {
    cVar10 = '\0';
    cVar1 = '\x01';
    piVar9 = &iStack_18;
    piVar8 = (int *)0x0;
    uVar2 = piStack_8[0x84];
    uVar3 = uVar2 & 0xffffff00;
    bVar11 = bStack_d;
    TLabel_get_Caption((int)piStack_8,(int *)&puStack_3c);
    FUN_004cd788(piStack_c,&tStack_28.left,puStack_3c,(byte)uVar3,uVar2,piVar8,piVar9,cVar1,cVar10,
                 bVar11);
    uVar5 = extraout_ECX;
    uVar6 = extraout_EDX;
  }
  cVar1 = FUN_004033fc(piStack_8,uVar6,uVar5);
  if (cVar1 != '\0') {
    (**(code **)(*piStack_8 + 0x44))(piStack_8,&tStack_38);
    InflateRect(&tStack_38,-4,-4);
    TPen_set_Color((int *)piStack_c[4],0x80000006);
    TBrush_set_Color((int *)piStack_c[5],0x8000000f);
    ptVar7 = &tStack_38;
    hDC = (HDC)FUN_0041ca84(piStack_c);
    DrawFocusRect(hDC,ptVar7);
  }
  *in_FS_OFFSET = uVar3;
  FUN_00403e30((int *)&puStack_3c);
  return;
}


