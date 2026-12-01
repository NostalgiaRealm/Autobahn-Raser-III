
/* ==== FUN_00403184 @ 00403184 ==== 
 * signature: undefined __register FUN_00403184(int * param_1)
 * body: 00403184-004031a1
 */

void FUN_00403184(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *param_1;
  piVar2 = param_1 + 1;
  do {
    *(int *)*piVar2 = *(int *)piVar2[1] + piVar2[2];
    piVar2 = piVar2 + 3;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


