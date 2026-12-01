
/* ==== FUN_004030dc @ 004030dc ==== 
 * signature: undefined __register FUN_004030dc(int * param_1)
 * body: 004030dc-004030f7
 */

void FUN_004030dc(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_1;
  piVar2 = param_1 + 1;
  do {
    FUN_00404784(*(undefined4 **)piVar2[1],(int *)*piVar2);
    piVar2 = piVar2 + 2;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


