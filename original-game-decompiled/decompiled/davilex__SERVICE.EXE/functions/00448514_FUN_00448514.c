
/* ==== FUN_00448514 @ 00448514 ==== 
 * signature: int __register FUN_00448514(int param_1, int param_2)
 * body: 00448514-00448562
 */

int FUN_00448514(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (((*(char *)(param_1 + 0x20f) == '\x02') && (*(int *)(param_1 + 0x234) != 0)) &&
     (iVar1 = FUN_0044bc10(DAT_0050b7b4), -1 < iVar1 + -1)) {
    iVar3 = 0;
    do {
      iVar2 = FUN_0044bbfc(DAT_0050b7b4,iVar3);
      if ((*(char *)(iVar2 + 0x20f) == '\x01') && (param_2 = param_2 + -1, param_2 < 0)) {
        return iVar2;
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return 0;
}


