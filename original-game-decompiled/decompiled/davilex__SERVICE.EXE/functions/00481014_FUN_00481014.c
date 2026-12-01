
/* ==== FUN_00481014 @ 00481014 ==== 
 * signature: undefined __register FUN_00481014(int param_1, undefined2 param_2)
 * body: 00481014-0048104d
 */

void FUN_00481014(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  
  *(undefined2 *)(param_1 + 0x3c) = param_2;
  iVar2 = *(int *)(*(int *)(param_1 + 0x28) + 8) + -1;
  if (-1 < iVar2) {
    do {
      iVar1 = FUN_00411edc(*(int **)(param_1 + 0x28),iVar2);
      FUN_00482480(iVar1);
      iVar2 = iVar2 + -1;
    } while (iVar2 != -1);
  }
  return;
}


