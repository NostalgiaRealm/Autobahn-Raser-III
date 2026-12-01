
/* ==== FUN_00404648 @ 00404648 ==== 
 * signature: undefined __register FUN_00404648(int param_1)
 * body: 00404648-004046a5
 */

void FUN_00404648(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = DAT_0040d014;
  if ((DAT_0040d014 != (int *)0x0) && (DAT_0040d014[1] == param_1)) {
    DAT_0040d014 = (int *)*DAT_0040d014;
    FUN_004025a8((int)piVar2);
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
  FUN_004025a8((int)piVar1);
  return;
}


