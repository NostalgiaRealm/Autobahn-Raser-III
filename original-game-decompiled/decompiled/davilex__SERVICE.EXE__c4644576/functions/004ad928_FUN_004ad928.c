
/* ==== FUN_004ad928 @ 004ad928 ==== 
 * signature: undefined4 __register FUN_004ad928(int * param_1, int param_2, undefined1 param_3, byte param_4)
 * body: 004ad928-004ad95e;004ad973-004ad9f9
 */

undefined4 FUN_004ad928(int *param_1,int param_2,undefined1 param_3,byte param_4)

{
  bool bVar1;
  WPARAM WVar2;
  HWND pHVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_c;
  
  local_c = 0;
  bVar1 = FUN_004389b0((int)param_1);
  if (bVar1) {
    uVar5 = 0;
    switch(param_3) {
    case 0:
      uVar5 = 0x400;
      break;
    case 1:
      uVar5 = 0x800;
      break;
    case 2:
      uVar5 = 0x100;
      break;
    case 3:
      uVar5 = 0x200;
      break;
    case 4:
      uVar5 = 0;
    }
    if (param_2 == 0) {
      WVar2 = 0xffffffff;
    }
    else {
      WVar2 = FUN_004aa170(param_2);
    }
    if ((param_4 & 2) != 0) {
      uVar5 = uVar5 | 4;
    }
    if ((param_4 & 4) != 0) {
      uVar5 = uVar5 | 8;
    }
    if ((param_4 & 8) != 0) {
      uVar5 = uVar5 | 1;
    }
    if ((param_4 & 0x10) != 0) {
      uVar5 = uVar5 | 2;
    }
    pHVar3 = (HWND)FUN_004386b4(param_1);
    iVar4 = FUN_0042371c(pHVar3,WVar2,uVar5);
    if (iVar4 != -1) {
      local_c = FUN_004aa2f8(param_1[0x83],iVar4);
    }
  }
  return local_c;
}


