
/* ==== FUN_0040352a @ 0040352a ==== 
 * signature: undefined FUN_0040352a(void)
 * body: 0040352a-00403548
 */

void FUN_0040352a(void)

{
  int *piVar1;
  int in_stack_0000002c;
  
  piVar1 = *(int **)(in_stack_0000002c + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + -4))(piVar1,0x81);
    FUN_0040354c(piVar1);
  }
  FUN_00403970();
  return;
}


