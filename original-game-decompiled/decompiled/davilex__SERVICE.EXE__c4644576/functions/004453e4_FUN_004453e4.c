
/* ==== FUN_004453e4 @ 004453e4 ==== 
 * signature: uint __register FUN_004453e4(int param_1)
 * body: 004453e4-0044542c
 */

uint FUN_004453e4(int param_1)

{
  int *piVar1;
  undefined4 extraout_ECX;
  uint uVar2;
  undefined4 extraout_EDX;
  
  uVar2 = 0;
  if (PTR_DAT_00524718[9] != '\0') {
    if (*(char *)(param_1 + 0x35) == '\0') {
      uVar2 = (uint)(*(char *)(param_1 + 0x24) == '\x01');
    }
    else {
      piVar1 = FUN_004404d4((POINT *)(param_1 + 0x48));
      if (piVar1 == (int *)0x0) {
        uVar2 = FUN_0044fa3c(*(int *)PTR_DAT_00524514);
      }
      else {
        uVar2 = FUN_00403398(piVar1,extraout_EDX,extraout_ECX);
      }
    }
  }
  return uVar2;
}


