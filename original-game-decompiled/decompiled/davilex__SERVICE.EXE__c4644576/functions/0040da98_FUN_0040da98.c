
/* ==== FUN_0040da98 @ 0040da98 ==== 
 * signature: undefined __register FUN_0040da98(undefined4 * param_1, int * param_2)
 * body: 0040da98-0040dace
 */

void FUN_0040da98(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_00403f2c(param_2,param_1);
  iVar1 = FUN_00404174(*param_2);
  uVar2 = FUN_0040da20((undefined *)*param_2,iVar1);
  if ((char)uVar2 != '\0') {
    iVar1 = FUN_00404174(*param_2);
    FUN_004044a8(param_2,iVar1 - 1);
  }
  return;
}


