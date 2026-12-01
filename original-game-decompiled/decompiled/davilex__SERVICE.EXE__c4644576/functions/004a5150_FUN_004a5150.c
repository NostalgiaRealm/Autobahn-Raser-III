
/* ==== FUN_004a5150 @ 004a5150 ==== 
 * signature: undefined __register FUN_004a5150(int param_1)
 * body: 004a5150-004a518c
 */

void FUN_004a5150(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_004a55a4(param_1);
  if (-1 < iVar2 + -1) {
    iVar4 = 0;
    do {
      iVar3 = FUN_004a558c(param_1,iVar4);
      bVar1 = *(byte *)(iVar3 + 0x1fa);
      iVar3 = FUN_004a558c(param_1,iVar4);
      TTabSheet_set_Highlighted(iVar3,bVar1);
      iVar4 = iVar4 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


