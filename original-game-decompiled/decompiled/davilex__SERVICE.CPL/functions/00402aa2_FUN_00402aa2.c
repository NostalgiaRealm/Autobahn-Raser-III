
/* ==== FUN_00402aa2 @ 00402aa2 ==== 
 * signature: undefined FUN_00402aa2(void)
 * body: 00402aa2-00402ac0
 */

void FUN_00402aa2(void)

{
  int *piVar1;
  int in_stack_0000002c;
  
  piVar1 = *(int **)(in_stack_0000002c + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + -4))(piVar1,0x81);
    FUN_00402ac4(piVar1);
  }
  FUN_00402d4c();
  return;
}


