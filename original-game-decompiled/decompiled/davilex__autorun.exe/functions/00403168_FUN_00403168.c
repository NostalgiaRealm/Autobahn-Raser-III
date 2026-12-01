
/* ==== FUN_00403168 @ 00403168 ==== 
 * signature: undefined __register FUN_00403168(int * param_1)
 * body: 00403168-00403183
 */

void FUN_00403168(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_1;
  piVar2 = param_1 + 1;
  do {
    FUN_00404738(*(undefined4 **)piVar2[1],(int *)*piVar2);
    piVar2 = piVar2 + 2;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


