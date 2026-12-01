
/* ==== FUN_0045717c @ 0045717c ==== 
 * signature: int __register FUN_0045717c(undefined * param_1, int param_2)
 * body: 0045717c-004571d7
 */

int FUN_0045717c(undefined *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_14;
  
  iVar1 = FUN_00404174((int)param_1);
  iVar1 = FUN_00457144(param_1,iVar1);
  if (iVar1 < param_2) {
    iVar3 = -1;
  }
  else {
    iVar3 = 0;
    iVar1 = FUN_00404174((int)param_1);
    if (0 < iVar1) {
      iVar4 = 1;
      local_14 = param_2;
      do {
        iVar3 = iVar3 + 1;
        uVar2 = FUN_00456c4c(param_1,iVar4);
        if (((char)uVar2 != '\x03') && (local_14 = local_14 + -1, local_14 < 0)) {
          return iVar3;
        }
        iVar4 = iVar4 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  return iVar3;
}


