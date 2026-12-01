
/* ==== TDaviButton2.vmt_0c4 @ 004e44ec ==== 
 * signature: undefined TDaviButton2.vmt_0c4(void)
 * body: 004e44ec-004e46bd
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviButton2_vmt_0c4(int param_1,int *param_2,RECT *param_3,char param_4)

{
  uint uVar1;
  int extraout_ECX;
  int extraout_ECX_00;
  int iVar2;
  int iVar3;
  int extraout_EDX;
  int extraout_EDX_00;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  byte bStack_11;
  RECT *pRStack_10;
  int *piStack_c;
  int iStack_8;
  
  uStack_28 = *(undefined4 *)(*(int *)(param_1 + 0x1fc) + 8);
  uStack_24 = *(undefined4 *)(*(int *)(param_1 + 0x1fc) + 0x10);
  uStack_20 = *(undefined4 *)(*(int *)(param_1 + 0x1fc) + 0xc);
  uStack_1c = *(undefined4 *)(*(int *)(param_1 + 0x1fc) + 0x14);
  uStack_18 = *(undefined4 *)(*(int *)(param_1 + 0x1fc) + 0x18);
  bStack_11 = 4;
  if (param_4 == '\x01') {
    bStack_11 = 1;
  }
  pRStack_10 = param_3;
  piStack_c = param_2;
  iStack_8 = param_1;
  if ((*(char *)(param_1 + 0x200) == '\x01') &&
     ((param_4 == '\x03' || (*(char *)(param_1 + 0x201) != '\0')))) {
    TBrush_set_Color((int *)param_2[5],*(undefined4 *)(*(int *)(param_1 + 0x1fc) + 0x18));
    FUN_0041c5d4(piStack_c,pRStack_10);
    InflateRect(pRStack_10,-1,-1);
  }
  FUN_004cce74(piStack_c,&pRStack_10->left,(int)&uStack_28,bStack_11);
  if (((*(char *)(iStack_8 + 0x200) == '\x01') && (param_4 != '\x03')) &&
     (*(char *)(iStack_8 + 0x201) == '\0')) {
    InflateRect(pRStack_10,-1,-1);
  }
  if (*(char *)(iStack_8 + 0x200) == '\0') {
    InflateRect(pRStack_10,-1,-1);
    if (((param_4 == '\x03') || (*(char *)(iStack_8 + 0x201) != '\0')) && (param_4 != '\x01')) {
      TPen_set_Color((int *)piStack_c[4],*(undefined4 *)(*(int *)(iStack_8 + 0x1fc) + 0x10));
      FUN_0041c670(piStack_c,pRStack_10->left,pRStack_10->top);
      FUN_0041c610(piStack_c,pRStack_10->left,pRStack_10->bottom);
      uVar1 = TPen_set_Color((int *)piStack_c[4],*(undefined4 *)(*(int *)(iStack_8 + 0x1fc) + 0xc));
      iVar2 = pRStack_10->top;
      iVar3 = pRStack_10->right + -2;
      if (SBORROW4(pRStack_10->right,2)) {
        thunk_FUN_00402890(uVar1);
        iVar2 = extraout_ECX;
        iVar3 = extraout_EDX;
      }
      uVar1 = FUN_0041c670(piStack_c,iVar3,iVar2);
      iVar2 = pRStack_10->bottom;
      iVar3 = pRStack_10->right + -2;
      if (SBORROW4(pRStack_10->right,2)) {
        thunk_FUN_00402890(uVar1);
        iVar2 = extraout_ECX_00;
        iVar3 = extraout_EDX_00;
      }
      FUN_0041c610(piStack_c,iVar3,iVar2);
    }
  }
  InflateRect(pRStack_10,-1,-1);
  return;
}


