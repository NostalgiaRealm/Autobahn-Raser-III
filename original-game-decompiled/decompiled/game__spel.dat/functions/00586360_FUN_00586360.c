
/* ==== FUN_00586360 @ 00586360 ==== 
 * signature: undefined __fastcall FUN_00586360(void * param_1)
 * body: 00586360-0058637e
 */

void __fastcall FUN_00586360(void *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)param_1 + 8);
  while (piVar2 != (int *)0x0) {
    piVar1 = (int *)piVar2[0x1f];
    FUN_00587200(param_1,piVar2);
    piVar2 = piVar1;
  }
  return;
}


