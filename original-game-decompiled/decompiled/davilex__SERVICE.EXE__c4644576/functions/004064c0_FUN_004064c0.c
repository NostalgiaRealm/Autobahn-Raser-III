
/* ==== FUN_004064c0 @ 004064c0 ==== 
 * signature: undefined __register FUN_004064c0(int param_1)
 * body: 004064c0-0040651d
 */

void FUN_004064c0(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = DAT_00520020;
  if ((DAT_00520020 != (int *)0x0) && (DAT_00520020[1] == param_1)) {
    DAT_00520020 = (int *)*DAT_00520020;
    FUN_004027f4((int)piVar2);
    return;
  }
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return;
    }
    piVar1 = (int *)*piVar2;
    if ((piVar1 != (int *)0x0) && (piVar1[1] == param_1)) break;
    piVar2 = (int *)*piVar2;
  }
  *piVar2 = *piVar1;
  FUN_004027f4((int)piVar1);
  return;
}


