
/* ==== FUN_0049c67c @ 0049c67c ==== 
 * signature: int __register FUN_0049c67c(int param_1)
 * body: 0049c67c-0049c6c8
 */

int FUN_0049c67c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  if (*(char *)(param_1 + 0x1f5) == '\0') {
    iVar3 = -1;
  }
  else {
    iVar1 = TTabSheet_get_PageIndex(param_1);
    if (-1 < iVar1 + -1) {
      iVar4 = 0;
      do {
        iVar2 = FUN_00411edc(*(int **)(*(int *)(param_1 + 0x1f0) + 0x238),iVar4);
        if (*(char *)(iVar2 + 0x1f5) != '\0') {
          iVar3 = iVar3 + 1;
        }
        iVar4 = iVar4 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  return iVar3;
}


