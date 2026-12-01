
/* ==== TDaviCustomGradient.vmt_0cc @ 004e7d18 ==== 
 * signature: undefined TDaviCustomGradient.vmt_0cc(void)
 * body: 004e7d18-004e7e06
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviCustomGradient_vmt_0cc(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  LPCSTR lpchText;
  HDC hdc;
  int extraout_ECX;
  undefined4 *in_FS_OFFSET;
  tagRECT *ptVar4;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined *puStack_1c;
  tagRECT tStack_18;
  int *piStack_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  puStack_1c = (undefined *)0x0;
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  piStack_8 = param_1;
  TBrush_set_Style(*(int **)(param_1[0x7b] + 0x14),'\x01');
  TCanvas_set_Font(piStack_8[0x7b]);
  iVar1 = TForm_get_ClientHeight(piStack_8);
  uVar2 = iVar1 - piStack_8[0x183];
  if (SBORROW4(iVar1,piStack_8[0x183])) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  ptVar4 = &tStack_18;
  iVar3 = TForm_get_ClientWidth(piStack_8);
  iVar1 = iVar3 - piStack_8[0x183];
  if (SBORROW4(iVar3,piStack_8[0x183])) {
    thunk_FUN_00402890((uint)piStack_8);
    iVar1 = extraout_ECX;
  }
  FUN_00411244(piStack_8[0x183],piStack_8[0x183],iVar1,&ptVar4->left,uVar2);
  uVar2 = (uint)(*(ushort *)(&DAT_00509d70 + (uint)*(byte *)((int)piStack_8 + 0x1ff) * 2) | 100);
  ptVar4 = &tStack_18;
  iVar1 = -1;
  TLabel_get_Caption((int)piStack_8,(int *)&puStack_1c);
  lpchText = FUN_00404270(puStack_1c);
  hdc = (HDC)FUN_0041ca84((int *)piStack_8[0x7b]);
  DrawTextA(hdc,lpchText,iVar1,ptVar4,uVar2);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_004e7e0e;
  pcStack_24 = (code *)0x4e7e06;
  FUN_00403e30((int *)&puStack_1c);
  return;
}


