
/* ==== FUN_0049cd6c @ 0049cd6c ==== 
 * signature: undefined FUN_0049cd6c(void)
 * body: 0049cd6c-0049cdbb
 */

undefined4 FUN_0049cd6c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = FUN_0049cdd4(param_1);
  if (-1 < iVar1 + -1) {
    iVar4 = 0;
    do {
      iVar2 = FUN_0049cdbc(param_1,iVar4);
      if ((iVar2 == *(int *)(param_2 + 0x24)) && (param_1 == *(int *)(param_2 + 0x8c))) {
        uVar3 = FUN_0049cdbc(param_1,iVar4);
        return uVar3;
      }
      iVar4 = iVar4 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return 0;
}


