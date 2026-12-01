
/* ==== FUN_004582b0 @ 004582b0 ==== 
 * signature: undefined4 __stdcall FUN_004582b0(void)
 * body: 004582b0-0045831e
 */

undefined4 FUN_004582b0(void)

{
  int *piVar1;
  int iVar2;
  
  if (DAT_00756864 < 0) {
    return 0;
  }
  iVar2 = 0;
  if (0 < DAT_00757d40) {
    piVar1 = &DAT_00757c30;
    do {
      if (((*piVar1 + -1 <= DAT_0075682c) && (DAT_0075682c <= *piVar1 + 1)) &&
         (DAT_007566a8 == piVar1[1] + -1)) {
        return 0;
      }
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 2;
    } while (iVar2 < DAT_00757d40);
  }
  iVar2 = DAT_007566a8 + 1;
  (&DAT_00757c30)[DAT_00757d40 * 2] = DAT_0075682c;
  (&DAT_00757c34)[DAT_00757d40 * 2] = iVar2;
  DAT_00757d40 = DAT_00757d40 + 1;
  return 1;
}


