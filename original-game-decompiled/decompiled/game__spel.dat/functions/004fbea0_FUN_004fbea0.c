
/* ==== FUN_004fbea0 @ 004fbea0 ==== 
 * signature: undefined __stdcall FUN_004fbea0(void)
 * body: 004fbea0-004fbf02
 */

void FUN_004fbea0(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = DAT_007a6664;
  piVar2 = (int *)*DAT_007a6664;
  while (piVar2 != piVar3) {
    piVar1 = (int *)*piVar2;
    *(int *)piVar2[1] = *piVar2;
    *(int *)(*piVar2 + 4) = piVar2[1];
    FUN_004f8770((int)(piVar2 + 2));
    FUN_00599079(piVar2);
    DAT_007a6668 = DAT_007a6668 + -1;
    piVar2 = piVar1;
  }
  FUN_00599079(DAT_007a6664);
  DAT_007a6664 = (int *)0x0;
  DAT_007a6668 = 0;
  return;
}


