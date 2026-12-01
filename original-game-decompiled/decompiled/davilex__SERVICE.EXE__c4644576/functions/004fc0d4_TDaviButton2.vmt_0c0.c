
/* ==== TDaviButton2.vmt_0c0 @ 004fc0d4 ==== 
 * signature: undefined TDaviButton2.vmt_0c0(void)
 * body: 004fc0d4-004fc2a5
 * note: Name source: Delphi VMT slot
 */

/* Name source: Delphi VMT slot */

void TDaviButton2_vmt_0c0(int param_1,int *param_2,RECT *param_3,char param_4)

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
  
  uStack_28 = *(undefined4 *)(*(int *)(param_1 + 0x204) + 8);
  uStack_24 = *(undefined4 *)(*(int *)(param_1 + 0x204) + 0x10);
  uStack_20 = *(undefined4 *)(*(int *)(param_1 + 0x204) + 0xc);
  uStack_1c = *(undefined4 *)(*(int *)(param_1 + 0x204) + 0x14);
  uStack_18 = *(undefined4 *)(*(int *)(param_1 + 0x204) + 0x18);
  bStack_11 = 4;
  if (param_4 == '\x01') {
    bStack_11 = 1;
  }
  pRStack_10 = param_3;
  piStack_c = param_2;
  iStack_8 = param_1;
  if ((*(char *)(param_1 + 0x208) == '\x01') &&
     ((param_4 == '\x03' || (*(char *)(param_1 + 0x209) != '\0')))) {
    TBrush_set_Color((int *)param_2[5],*(undefined4 *)(*(int *)(param_1 + 0x204) + 0x18));
    FUN_0041cc4c(piStack_c,pRStack_10);
    InflateRect(pRStack_10,-1,-1);
  }
  FUN_004af8a0(piStack_c,&pRStack_10->left,(int)&uStack_28,bStack_11);
  if (((*(char *)(iStack_8 + 0x208) == '\x01') && (param_4 != '\x03')) &&
     (*(char *)(iStack_8 + 0x209) == '\0')) {
    InflateRect(pRStack_10,-1,-1);
  }
  if (*(char *)(iStack_8 + 0x208) == '\0') {
    InflateRect(pRStack_10,-1,-1);
    if (((param_4 == '\x03') || (*(char *)(iStack_8 + 0x209) != '\0')) && (param_4 != '\x01')) {
      TPen_set_Color((int *)piStack_c[4],*(undefined4 *)(*(int *)(iStack_8 + 0x204) + 0x10));
      FUN_0041cce8(piStack_c,pRStack_10->left,pRStack_10->top);
      FUN_0041cc88(piStack_c,pRStack_10->left,pRStack_10->bottom);
      uVar1 = TPen_set_Color((int *)piStack_c[4],*(undefined4 *)(*(int *)(iStack_8 + 0x204) + 0xc));
      iVar2 = pRStack_10->top;
      iVar3 = pRStack_10->right + -2;
      if (SBORROW4(pRStack_10->right,2)) {
        thunk_FUN_00402868(uVar1);
        iVar2 = extraout_ECX;
        iVar3 = extraout_EDX;
      }
      uVar1 = FUN_0041cce8(piStack_c,iVar3,iVar2);
      iVar2 = pRStack_10->bottom;
      iVar3 = pRStack_10->right + -2;
      if (SBORROW4(pRStack_10->right,2)) {
        thunk_FUN_00402868(uVar1);
        iVar2 = extraout_ECX_00;
        iVar3 = extraout_EDX_00;
      }
      FUN_0041cc88(piStack_c,iVar3,iVar2);
    }
  }
  InflateRect(pRStack_10,-1,-1);
  return;
}


