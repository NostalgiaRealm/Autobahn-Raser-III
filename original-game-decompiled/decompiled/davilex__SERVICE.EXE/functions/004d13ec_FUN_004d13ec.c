
/* ==== FUN_004d13ec @ 004d13ec ==== 
 * signature: undefined FUN_004d13ec(void)
 * body: 004d13ec-004d1703
 */

void FUN_004d13ec(int *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  HDC hDC;
  int iVar3;
  int extraout_EDX;
  int extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  int *piVar4;
  tagRECT *lprc;
  undefined4 uStack_4c;
  undefined *puStack_48;
  undefined1 *puStack_44;
  undefined *puStack_40;
  int aiStack_3c [2];
  tagRECT tStack_34;
  tagRECT tStack_24;
  uint uStack_14;
  byte bStack_f;
  byte bStack_e;
  char cStack_d;
  int iStack_c;
  int *piStack_8;
  
  puStack_44 = &stack0xfffffffc;
  puStack_40 = (undefined *)0x0;
  puStack_48 = &UNK_004d1704;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  iStack_c = param_2;
  piStack_8 = param_1;
  FUN_0041cb04((int *)param_1[0x7e],*(int *)(param_2 + 0x18));
  (**(code **)(*piStack_8 + 0x44))(piStack_8,&tStack_24);
  cStack_d = (*(byte *)(iStack_c + 0x10) & 1) != 0;
  bStack_e = (*(byte *)(iStack_c + 0x10) & 0x10) != 0;
  cVar1 = (**(code **)(*piStack_8 + 0x50))();
  if (cVar1 == '\0') {
    bStack_f = 1;
  }
  else if (cStack_d == '\0') {
    bStack_f = 0;
  }
  else {
    bStack_f = 2;
  }
  uStack_14 = 0x2010;
  if (cStack_d != '\0') {
    uStack_14 = 0x2210;
  }
  if ((*(byte *)(iStack_c + 0x10) & 4) != 0) {
    uStack_14 = uStack_14 | 0x100;
  }
  if (cStack_d == '\0') {
    DrawFrameControl(*(HDC *)(iStack_c + 0x18),&tStack_24,4,uStack_14);
  }
  else {
    TPen_set_Color(*(int **)(piStack_8[0x7e] + 0x10),0x80000010);
    TPen_set_Width(*(int **)(piStack_8[0x7e] + 0x10),1);
    TBrush_set_Color(*(int **)(piStack_8[0x7e] + 0x14),0x8000000f);
    FUN_0041c70c((int *)piStack_8[0x7e],tStack_24.left,tStack_24.top,tStack_24.bottom,
                 tStack_24.right);
    InflateRect(&tStack_24,-1,-1);
  }
  if (*(char *)((int)piStack_8 + 0x211) != '\0') {
    (**(code **)(*piStack_8 + 0x44))(piStack_8,&tStack_24);
    InflateRect(&tStack_24,-1,-1);
  }
  if ((*(char *)((int)piStack_8 + 0x211) != '\0' || bStack_e != 0) && (cStack_d == '\0')) {
    TPen_set_Color(*(int **)(piStack_8[0x7e] + 0x10),0x80000014);
    FUN_0041c670((int *)piStack_8[0x7e],tStack_24.left,tStack_24.top);
    FUN_0041c610((int *)piStack_8[0x7e],tStack_24.left,tStack_24.bottom);
    uVar2 = TPen_set_Color(*(int **)(piStack_8[0x7e] + 0x10),0x80000010);
    iVar3 = tStack_24.right + -2;
    if (SBORROW4(tStack_24.right,2)) {
      thunk_FUN_00402890(uVar2);
      iVar3 = extraout_EDX;
    }
    uVar2 = FUN_0041c670((int *)piStack_8[0x7e],iVar3,tStack_24.top);
    iVar3 = tStack_24.right + -2;
    if (SBORROW4(tStack_24.right,2)) {
      thunk_FUN_00402890(uVar2);
      iVar3 = extraout_EDX_00;
    }
    FUN_0041c610((int *)piStack_8[0x7e],iVar3,tStack_24.bottom);
    InflateRect(&tStack_24,-1,0);
  }
  TCanvas_set_Font(piStack_8[0x7e]);
  if (cStack_d != '\0') {
    OffsetRect(&tStack_24,1,1);
  }
  FUN_00411210(0,0,aiStack_3c);
  piVar4 = aiStack_3c;
  TLabel_get_Caption((int)piStack_8,(int *)&puStack_40);
  FUN_004d00b0(piStack_8[0x7f],(int *)piStack_8[0x7e],&tStack_24.left,&tStack_34,'\0',bStack_f,
               piStack_8[0x83],piStack_8[0x81],*(byte *)((int)piStack_8 + 0x201),puStack_40,piVar4);
  if ((*(byte *)((int)piStack_8 + 0x211) & bStack_e) != 0) {
    (**(code **)(*piStack_8 + 0x44))(piStack_8,&tStack_24);
    InflateRect(&tStack_24,-4,-4);
    TPen_set_Color(*(int **)(piStack_8[0x7e] + 0x10),0x80000006);
    TBrush_set_Color(*(int **)(piStack_8[0x7e] + 0x14),0x8000000f);
    lprc = &tStack_24;
    hDC = (HDC)FUN_0041ca84((int *)piStack_8[0x7e]);
    DrawFocusRect(hDC,lprc);
  }
  FUN_0041cb04((int *)piStack_8[0x7e],0);
  *in_FS_OFFSET = uStack_4c;
  puStack_44 = &UNK_004d170b;
  puStack_48 = (undefined *)0x4d1703;
  FUN_00403e30((int *)&puStack_40);
  return;
}


