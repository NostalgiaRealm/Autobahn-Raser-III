
/* ==== FUN_004a9e28 @ 004a9e28 ==== 
 * signature: bool __register FUN_004a9e28(int param_1, undefined4 param_2)
 * body: 004a9e28-004a9e37;004a9e4c-004a9e8f
 */

bool FUN_004a9e28(int param_1,undefined4 param_2)

{
  WPARAM WVar1;
  HWND pHVar2;
  uint uVar3;
  uint uVar4;
  
  switch(param_2) {
  case 0:
    uVar4 = 4;
    break;
  case 1:
    uVar4 = 8;
    break;
  case 2:
    uVar4 = 1;
    break;
  case 3:
    uVar4 = 2;
    break;
  case 4:
    uVar4 = 0x20;
    break;
  default:
    uVar4 = 0;
  }
  WVar1 = FUN_004aa170(param_1);
  pHVar2 = (HWND)FUN_004a9ca8(param_1);
  uVar3 = FUN_00423928(pHVar2,WVar1,uVar4);
  return (uVar3 & uVar4) != 0;
}


