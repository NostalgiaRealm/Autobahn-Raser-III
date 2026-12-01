
/* ==== TDaviButton2.vmt_0c4 @ 004fc2a8 ==== 
 * signature: undefined TDaviButton2.vmt_0c4(void)
 * body: 004fc2a8-004fc3c7
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviButton2_vmt_0c4(int *param_1,int *param_2,LONG *param_3,char param_4)

{
  char cVar1;
  HDC hDC;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  tagRECT *ptVar3;
  int *in_FS_OFFSET;
  undefined1 auStackY_100 [128];
  undefined4 uStackY_80;
  undefined1 *puVar4;
  int *piVar5;
  int *piVar6;
  char cVar7;
  byte bVar8;
  int iStack_54;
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
  ptVar3 = &tStack_28;
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    ptVar3->left = *param_3;
    param_3 = param_3 + 1;
    ptVar3 = (tagRECT *)&ptVar3->top;
  }
  pcStack_50 = thunk_FUN_0040391c;
  iStack_54 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_54;
  piStack_c = param_2;
  piStack_8 = param_1;
  TCanvas_set_Font((int)param_2);
  if (param_4 == '\x01') {
    OffsetRect(&tStack_28,1,1);
  }
  iStack_18 = *(int *)(piStack_8[0x81] + 0xc);
  uStack_14 = *(undefined4 *)(piStack_8[0x81] + 0x10);
  bStack_d = 0;
  cVar1 = (**(code **)(*piStack_8 + 0x4c))();
  if (cVar1 == '\0') {
    bStack_d = 2;
  }
  cVar7 = '\x01';
  cVar1 = '\x01';
  piVar6 = &iStack_18;
  piVar5 = (int *)0x0;
  iVar2 = 0;
  puVar4 = auStackY_100;
  bVar8 = bStack_d;
  TGroupBox_get_Caption((int)piStack_8,(int *)&puStack_3c);
  FUN_004b01bc(piStack_c,&tStack_28.left,puStack_3c,(byte)puVar4,iVar2,piVar5,piVar6,cVar1,cVar7,
               bVar8);
  cVar1 = FUN_00403398(piStack_8,extraout_EDX,extraout_ECX);
  if (cVar1 != '\0') {
    (**(code **)(*piStack_8 + 0x40))(piStack_8,&tStack_38);
    uStackY_80 = 0x4fc380;
    InflateRect(&tStack_38,-4,-4);
    TPen_set_Color((int *)piStack_c[4],0x80000006);
    TBrush_set_Color((int *)piStack_c[5],0x8000000f);
    ptVar3 = &tStack_38;
    hDC = (HDC)FUN_0041d0fc(piStack_c);
    DrawFocusRect(hDC,ptVar3);
  }
  *in_FS_OFFSET = (int)puVar4;
  FUN_00403ed8((int *)&puStack_3c);
  return;
}


