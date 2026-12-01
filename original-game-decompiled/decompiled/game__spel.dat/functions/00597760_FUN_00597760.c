
/* ==== FUN_00597760 @ 00597760 ==== 
 * signature: undefined __fastcall FUN_00597760(void * param_1)
 * body: 00597760-005977a3
 */

void __fastcall FUN_00597760(void *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar2 = *(int **)((int)param_1 + 0x20);
  if (*(int **)((int)param_1 + 0x20) != (int *)0x0) {
LAB_0059776c:
    piVar3 = piVar2;
    piVar1 = (int *)*piVar3;
    if (piVar1 != (int *)0x0) {
      piVar2 = piVar1;
      piVar4 = piVar3;
      if (piVar1[0x19] < piVar3[0x19]) {
        do {
          FUN_00597710(param_1,piVar4,piVar1);
          piVar4 = (int *)piVar1[1];
          piVar2 = piVar3;
          if (piVar4 == (int *)0x0) break;
        } while (piVar1[0x19] < piVar4[0x19]);
      }
      goto LAB_0059776c;
    }
  }
  return;
}


