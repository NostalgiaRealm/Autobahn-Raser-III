
/* ==== FUN_004a12a8 @ 004a12a8 ==== 
 * signature: undefined __register FUN_004a12a8(int param_1, undefined4 param_2, char param_3)
 * body: 004a12a8-004a12b8;004a12cd-004a1317
 */

void FUN_004a12a8(int param_1,undefined4 param_2,char param_3)

{
  WPARAM WVar1;
  HWND pHVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  switch(param_2) {
  case 0:
    uVar3 = 4;
    break;
  case 1:
    uVar3 = 8;
    break;
  case 2:
    uVar3 = 1;
    break;
  case 3:
    uVar3 = 2;
    break;
  case 4:
    uVar3 = 0x20;
    break;
  default:
    uVar3 = 0;
  }
  uVar4 = uVar3;
  if (param_3 == '\0') {
    uVar4 = 0;
  }
  WVar1 = FUN_004a156c(param_1);
  pHVar2 = (HWND)FUN_004a1078(param_1);
  FUN_00423514(pHVar2,WVar1,uVar4,uVar3);
  return;
}


