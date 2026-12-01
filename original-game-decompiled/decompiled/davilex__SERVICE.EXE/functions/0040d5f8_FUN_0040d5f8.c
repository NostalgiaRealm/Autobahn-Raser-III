
/* ==== FUN_0040d5f8 @ 0040d5f8 ==== 
 * signature: int __register FUN_0040d5f8(undefined * param_1, int * param_2)
 * body: 0040d5f8-0040d683
 */

int FUN_0040d5f8(undefined *param_1,int *param_2)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  if (DAT_0050b5bc == '\0') {
    iVar4 = FUN_00408f88(param_1,param_2);
  }
  else {
    uVar3 = FUN_004040ac((int)param_1);
    iVar4 = FUN_004043dc(param_2,uVar3);
    iVar5 = 1;
    if (0 < (int)uVar3) {
      do {
        iVar4 = FUN_0040427c(param_2);
        *(undefined *)(iVar4 + -1 + iVar5) = param_1[iVar5 + -1];
        if (((byte)(&DAT_00507164)[(int)(uint)(byte)param_1[iVar5 + -1] >> 3] >>
             ((byte)param_1[iVar5 + -1] & 7) & 1) == 0) {
          cVar2 = *(char *)(*param_2 + -1 + iVar5);
          iVar4 = CONCAT31((int3)((uint)*param_2 >> 8),cVar2 + -0x7b);
          if ((byte)(cVar2 + 0x9fU) < 0x1a) {
            iVar4 = FUN_0040427c(param_2);
            pcVar1 = (char *)(iVar4 + -1 + iVar5);
            *pcVar1 = *pcVar1 + -0x20;
          }
        }
        else {
          iVar4 = FUN_0040427c(param_2);
          *(undefined *)(iVar4 + -1 + iVar5 + 1) = param_1[iVar5];
          iVar5 = iVar5 + 1;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 <= (int)uVar3);
    }
  }
  return iVar4;
}


