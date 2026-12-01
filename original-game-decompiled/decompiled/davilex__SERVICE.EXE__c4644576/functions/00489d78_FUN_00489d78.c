
/* ==== FUN_00489d78 @ 00489d78 ==== 
 * signature: int __register FUN_00489d78(char * param_1)
 * body: 00489d78-00489de0
 */

int FUN_00489d78(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = 1;
  iVar1 = FUN_00409fe8(param_1);
  if (iVar1 < 0x10) {
    iVar1 = iVar1 + -1;
    if (-1 < iVar1) {
      do {
        iVar3 = (uint)(byte)param_1[iVar4] + iVar3 * 0x25;
        iVar4 = iVar4 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != -1);
    }
  }
  else {
    iVar2 = iVar1;
    if (iVar1 < 0) {
      iVar2 = iVar1 + 7;
    }
    for (iVar1 = iVar1 + -1; -1 < iVar1; iVar1 = iVar1 - (iVar2 >> 3)) {
      iVar3 = (uint)(byte)param_1[iVar4] + iVar3 * 0x27;
      iVar4 = iVar4 + (iVar2 >> 3);
    }
  }
  return iVar3;
}


