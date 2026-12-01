
/* ==== FUN_0049b238 @ 0049b238 ==== 
 * signature: undefined __register FUN_0049b238(int * param_1, uint param_2, char param_3)
 * body: 0049b238-0049b27e
 */

void FUN_0049b238(int *param_1,uint param_2,char param_3)

{
  bool bVar1;
  HWND pHVar2;
  uint uVar3;
  int iVar4;
  
  bVar1 = FUN_00437694((int)param_1);
  if (bVar1) {
    iVar4 = -0x10;
    pHVar2 = (HWND)FUN_0043726c(param_1);
    uVar3 = GetWindowLongA(pHVar2,iVar4);
    if (param_3 == '\0') {
      uVar3 = uVar3 & ~param_2;
    }
    else {
      uVar3 = uVar3 | param_2;
    }
    iVar4 = -0x10;
    pHVar2 = (HWND)FUN_0043726c(param_1);
    SetWindowLongA(pHVar2,iVar4,uVar3);
  }
  return;
}


