
/* ==== FUN_004a9c84 @ 004a9c84 ==== 
 * signature: undefined __register FUN_004a9c84(int * param_1)
 * body: 004a9c84-004a9ca4
 */

void FUN_004a9c84(int *param_1)

{
  int iVar1;
  
  if ((char)param_1[10] == '\0') {
    iVar1 = FUN_004a9c7c((int)param_1);
    if (param_1 != *(int **)(iVar1 + 0x26c)) {
      FUN_004031bc(param_1);
    }
  }
  return;
}


