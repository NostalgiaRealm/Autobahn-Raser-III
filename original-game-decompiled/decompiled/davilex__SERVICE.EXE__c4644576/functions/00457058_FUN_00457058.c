
/* ==== FUN_00457058 @ 00457058 ==== 
 * signature: bool __register FUN_00457058(undefined * param_1)
 * body: 00457058-004570d6
 */

bool FUN_00457058(undefined *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  bVar6 = true;
  iVar1 = FUN_00404174((int)param_1);
  if (3 < iVar1) {
    iVar1 = -1;
    iVar2 = FUN_00404174((int)param_1);
    iVar4 = -1;
    do {
      uVar3 = FUN_00456c4c(param_1,iVar2);
      iVar5 = iVar4;
      if (((char)uVar3 == '\x06') && (iVar5 = iVar2, iVar1 < 0)) {
        iVar1 = iVar2;
        iVar5 = iVar4;
      }
      iVar2 = iVar2 + -1;
    } while (((0 < iVar2) && (iVar4 = FUN_00404174((int)param_1), iVar4 + -4 <= iVar2)) &&
            (iVar4 = iVar5, iVar5 < 0));
    if (iVar5 < 0) {
      iVar5 = iVar1;
    }
    iVar1 = FUN_00404174((int)param_1);
    if (iVar5 != iVar1) {
      bVar6 = param_1[iVar5] != DAT_00520b40;
    }
  }
  return bVar6;
}


