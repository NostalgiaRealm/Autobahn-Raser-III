
/* ==== FUN_004a1054 @ 004a1054 ==== 
 * signature: undefined __register FUN_004a1054(int * param_1)
 * body: 004a1054-004a1074
 */

void FUN_004a1054(int *param_1)

{
  int iVar1;
  
  if ((char)param_1[10] == '\0') {
    iVar1 = FUN_004a104c((int)param_1);
    if (param_1 != *(int **)(iVar1 + 0x268)) {
      FUN_00403220(param_1);
    }
  }
  return;
}


