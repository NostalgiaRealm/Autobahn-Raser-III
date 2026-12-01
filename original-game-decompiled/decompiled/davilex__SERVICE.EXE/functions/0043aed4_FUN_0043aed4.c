
/* ==== FUN_0043aed4 @ 0043aed4 ==== 
 * signature: undefined FUN_0043aed4(void)
 * body: 0043aed4-0043af4f
 */

undefined4 FUN_0043aed4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  int iStack_10;
  int iStack_c;
  int iStack_8;
  
  uVar2 = 4;
  if (param_2 != 0) {
    FUN_00430ecc(param_1,&iStack_14);
    FUN_00430ecc(param_2,&iStack_24);
    if (((iStack_20 < iStack_10) || (iStack_18 <= iStack_8)) || (iStack_c < iStack_1c)) {
      if (((iStack_24 < iStack_14) || (iStack_1c <= iStack_c)) || (iStack_8 < iStack_18)) {
        iVar1 = iStack_20 + iStack_18 >> 1;
        if (iVar1 < 0) {
          iVar1 = iVar1 + (uint)((iStack_20 + iStack_18 & 1U) != 0);
        }
        if (iVar1 <= iStack_10) {
          uVar2 = 2;
        }
      }
      else {
        uVar2 = 3;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}


