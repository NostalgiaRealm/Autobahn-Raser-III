
/* ==== FUN_004aed44 @ 004aed44 ==== 
 * signature: undefined FUN_004aed44(void)
 * body: 004aed44-004aed7b
 */

void FUN_004aed44(uint param_1)

{
  char cVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  
  pcVar2 = (char *)(param_1 | 1);
  *pcVar2 = *pcVar2 + (char)pcVar2;
  cVar1 = (char)pcVar2 * '\x02';
  pcVar2 = (char *)CONCAT31((int3)(param_1 >> 8),cVar1);
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  iVar4 = *(int *)(*(int *)(pcVar2 + 0x10) + 8) + -1;
  if (-1 < iVar4) {
    do {
      piVar3 = (int *)FUN_004125c0(*(undefined4 **)(pcVar2 + 0x10),iVar4);
      FUN_004aeb38(piVar3);
      iVar4 = iVar4 + -1;
    } while (iVar4 != -1);
  }
  return;
}


