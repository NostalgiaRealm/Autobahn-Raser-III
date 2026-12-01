
/* ==== FUN_004a38e4 @ 004a38e4 ==== 
 * signature: undefined __register FUN_004a38e4(int * param_1, uint param_2, char param_3)
 * body: 004a38e4-004a392a
 */

void FUN_004a38e4(int *param_1,uint param_2,char param_3)

{
  bool bVar1;
  HWND pHVar2;
  uint uVar3;
  int iVar4;
  
  bVar1 = FUN_004389b0((int)param_1);
  if (bVar1) {
    iVar4 = -0x10;
    pHVar2 = (HWND)FUN_004386b4(param_1);
    uVar3 = GetWindowLongA(pHVar2,iVar4);
    if (param_3 == '\0') {
      uVar3 = uVar3 & ~param_2;
    }
    else {
      uVar3 = uVar3 | param_2;
    }
    iVar4 = -0x10;
    pHVar2 = (HWND)FUN_004386b4(param_1);
    SetWindowLongA(pHVar2,iVar4,uVar3);
  }
  return;
}


