
/* ==== FUN_004348ac @ 004348ac ==== 
 * signature: int __register FUN_004348ac(int param_1, int param_2)
 * body: 004348ac-004348f2
 */

int FUN_004348ac(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00411f74(*(int *)(param_1 + 0x184),param_2);
  iVar1 = iVar1 + 1;
  iVar3 = *(int *)(*(int *)(param_1 + 0x184) + 8) + -1;
  if (iVar1 <= iVar3) {
    iVar3 = (iVar3 - iVar1) + 1;
    do {
      iVar2 = FUN_00411edc(*(int **)(param_1 + 0x184),iVar1);
      if (*(int *)(iVar2 + 0x140) != 0) {
        return *(int *)(iVar2 + 0x140);
      }
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return 0;
}


