
/* ==== FUN_0040358e @ 0040358e ==== 
 * signature: undefined FUN_0040358e(void)
 * body: 0040358e-004035ac
 */

void FUN_0040358e(void)

{
  int *piVar1;
  int in_stack_0000002c;
  
  piVar1 = *(int **)(in_stack_0000002c + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + -4))(piVar1,0x81);
    FUN_004035b0(piVar1);
  }
  FUN_00403928();
  return;
}


