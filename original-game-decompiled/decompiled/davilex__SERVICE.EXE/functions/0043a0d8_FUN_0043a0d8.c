
/* ==== FUN_0043a0d8 @ 0043a0d8 ==== 
 * signature: undefined __register FUN_0043a0d8(char param_1, undefined4 param_2, undefined4 param_3, int param_4)
 * body: 0043a0d8-0043a128
 */

void FUN_0043a0d8(char param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  HDC pHVar1;
  LPRECT ptVar2;
  UINT UVar3;
  UINT UVar4;
  
  ptVar2 = (LPRECT)(param_4 + -0x14);
  if (param_1 == '\0') {
    *(int *)(param_4 + -0x10) = *(int *)(param_4 + -0x10) + -5;
    *(int *)(param_4 + -8) = *(int *)(param_4 + -8) + 3;
    ptVar2->left = *(int *)(param_4 + -0xc) + 3;
    *(int *)(param_4 + -0xc) = *(int *)(param_4 + -0xc) + 0xf;
  }
  else {
    ptVar2->left = ptVar2->left + -5;
    *(int *)(param_4 + -0xc) = *(int *)(param_4 + -0xc) + 3;
    *(int *)(param_4 + -8) = *(int *)(param_4 + -0x10) + -3;
    *(int *)(param_4 + -0x10) = *(int *)(param_4 + -0x10) + -0xf;
  }
  UVar4 = 0;
  UVar3 = 1;
  pHVar1 = (HDC)FUN_0041ca84(*(int **)(param_4 + -4));
  DrawFrameControl(pHVar1,ptVar2,UVar3,UVar4);
  return;
}


