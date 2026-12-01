
/* ==== FUN_004061d4 @ 004061d4 ==== 
 * signature: undefined FUN_004061d4(void)
 * body: 004061d4-00406231
 */

void FUN_004061d4(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = DAT_00507018;
  if ((DAT_00507018 != (int *)0x0) && (DAT_00507018[1] == param_1)) {
    DAT_00507018 = (int *)*DAT_00507018;
    FUN_0040281c((int)piVar2);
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
  FUN_0040281c((int)piVar1);
  return;
}


