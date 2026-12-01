
/* ==== FUN_004484c8 @ 004484c8 ==== 
 * signature: int __register FUN_004484c8(int param_1)
 * body: 004484c8-00448512
 */

int FUN_004484c8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  if ((*(char *)(param_1 + 0x20f) == '\x02') && (*(int *)(param_1 + 0x234) != 0)) {
    iVar1 = FUN_0044bc10(DAT_0050b7b4);
    if (-1 < iVar1 + -1) {
      iVar3 = 0;
      do {
        iVar2 = FUN_0044bbfc(DAT_0050b7b4,iVar3);
        if (*(char *)(iVar2 + 0x20f) == '\x01') {
          iVar4 = iVar4 + 1;
        }
        iVar3 = iVar3 + 1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  return iVar4;
}


