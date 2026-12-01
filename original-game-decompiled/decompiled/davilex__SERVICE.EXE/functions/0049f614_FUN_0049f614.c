
/* ==== FUN_0049f614 @ 0049f614 ==== 
 * signature: undefined __register FUN_0049f614(int param_1, char param_2)
 * body: 0049f614-0049f66c
 */

void FUN_0049f614(int param_1,char param_2)

{
  int *piVar1;
  HWND pHVar2;
  uint uVar3;
  UINT UVar4;
  WPARAM WVar5;
  LPARAM LVar6;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (param_2 == '\0') {
    LVar6 = 0;
    WVar5 = 0;
    UVar4 = 0x43b;
    pHVar2 = (HWND)FUN_0043726c(piVar1);
    uVar3 = SendMessageA(pHVar2,UVar4,WVar5,LVar6);
    uVar3 = uVar3 & 0xfffffffe;
  }
  else {
    LVar6 = 0;
    WVar5 = 0;
    UVar4 = 0x43b;
    pHVar2 = (HWND)FUN_0043726c(piVar1);
    uVar3 = SendMessageA(pHVar2,UVar4,WVar5,LVar6);
    uVar3 = uVar3 | 1;
  }
  WVar5 = 0;
  UVar4 = 0x445;
  pHVar2 = (HWND)FUN_0043726c(piVar1);
  SendMessageA(pHVar2,UVar4,WVar5,uVar3);
  return;
}


