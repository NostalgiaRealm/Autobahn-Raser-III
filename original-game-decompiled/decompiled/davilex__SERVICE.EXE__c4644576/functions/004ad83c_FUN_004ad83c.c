
/* ==== FUN_004ad83c @ 004ad83c ==== 
 * signature: undefined FUN_004ad83c(void)
 * body: 004ad83c-004ad89a
 */

void FUN_004ad83c(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    iVar1 = FUN_004ad824(param_1);
    iVar2 = FUN_004ac328(param_1);
    if (-1 < iVar2 + -1) {
      do {
        if (iVar1 != 0) {
          FUN_004a9e90(iVar1,3,'\0');
          iVar1 = FUN_004ad928(param_1,iVar1,4,0x10);
        }
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  else {
    FUN_004a9e90(param_2,3,'\x01');
  }
  return;
}


