
/* ==== FUN_004a1240 @ 004a1240 ==== 
 * signature: bool __register FUN_004a1240(int param_1, undefined4 param_2)
 * body: 004a1240-004a124f;004a1264-004a12a7
 */

bool FUN_004a1240(int param_1,undefined4 param_2)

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
  WVar1 = FUN_004a156c(param_1);
  pHVar2 = (HWND)FUN_004a1078(param_1);
  uVar3 = FUN_00423544(pHVar2,WVar1,uVar4);
  return (uVar3 & uVar4) != 0;
}


