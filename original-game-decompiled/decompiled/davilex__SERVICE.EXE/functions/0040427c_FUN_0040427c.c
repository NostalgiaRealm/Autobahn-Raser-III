
/* ==== FUN_0040427c @ 0040427c ==== 
 * signature: int __register FUN_0040427c(int * param_1)
 * body: 0040427c-004042af
 */

int FUN_0040427c(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = *param_1;
  if ((iVar3 != 0) && (*(int *)(iVar3 + -8) != 1)) {
    puVar2 = FUN_00403ef0(*(int *)(iVar3 + -4));
    puVar1 = (undefined4 *)*param_1;
    *param_1 = (int)puVar2;
    if (0 < (int)puVar1[-2]) {
      puVar1[-2] = puVar1[-2] + -1;
    }
    FUN_00402a98(puVar1,puVar2,puVar1[-1]);
    iVar3 = *param_1;
  }
  return iVar3;
}


