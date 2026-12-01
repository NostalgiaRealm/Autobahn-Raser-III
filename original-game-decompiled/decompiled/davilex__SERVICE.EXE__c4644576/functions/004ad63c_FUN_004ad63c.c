
/* ==== FUN_004ad63c @ 004ad63c ==== 
 * signature: undefined4 __register FUN_004ad63c(int * param_1)
 * body: 004ad63c-004ad670
 */

undefined4 FUN_004ad63c(int *param_1)

{
  HWND pHVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (1 < *(byte *)((int)param_1 + 0x1f5)) {
    pHVar1 = (HWND)FUN_004386b4(param_1);
    iVar2 = FUN_004238b0(pHVar1);
    if (iVar2 != -1) {
      uVar3 = FUN_004aa2f8(param_1[0x83],iVar2);
    }
  }
  return uVar3;
}


