
/* ==== FUN_004b2c18 @ 004b2c18 ==== 
 * signature: undefined __register FUN_004b2c18(undefined4 param_1, int * param_2, undefined * param_3, char param_4, LONG * param_5)
 * body: 004b2c18-004b2d04
 */

void FUN_004b2c18(undefined4 param_1,int *param_2,undefined *param_3,char param_4,LONG *param_5)

{
  LPCSTR pCVar1;
  HDC pHVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  tagRECT *ptVar4;
  UINT UVar5;
  tagRECT local_20;
  undefined *local_10;
  int *local_c;
  undefined4 local_8;
  
  ptVar4 = &local_20;
  for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
    ptVar4->left = *param_5;
    param_5 = param_5 + 1;
    ptVar4 = (tagRECT *)&ptVar4->top;
  }
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  TBrush_set_Style((int *)param_2[5],'\x01');
  if (param_4 == '\x01') {
    OffsetRect(&local_20,1,1);
    TFont_set_Color((int *)local_c[3],-0x7fffffec,extraout_ECX);
    UVar5 = 0;
    ptVar4 = &local_20;
    iVar3 = FUN_00404174((int)local_10);
    pCVar1 = FUN_00404338(local_10);
    pHVar2 = (HDC)FUN_0041d0fc(local_c);
    DrawTextA(pHVar2,pCVar1,iVar3,ptVar4,UVar5);
    OffsetRect(&local_20,-1,-1);
    TFont_set_Color((int *)local_c[3],-0x7ffffff0,extraout_ECX_00);
    UVar5 = 0;
    ptVar4 = &local_20;
    iVar3 = FUN_00404174((int)local_10);
    pCVar1 = FUN_00404338(local_10);
    pHVar2 = (HDC)FUN_0041d0fc(local_c);
    DrawTextA(pHVar2,pCVar1,iVar3,ptVar4,UVar5);
  }
  else {
    UVar5 = 0x25;
    ptVar4 = &local_20;
    iVar3 = FUN_00404174((int)local_10);
    pCVar1 = FUN_00404338(local_10);
    pHVar2 = (HDC)FUN_0041d0fc(local_c);
    DrawTextA(pHVar2,pCVar1,iVar3,ptVar4,UVar5);
  }
  return;
}


