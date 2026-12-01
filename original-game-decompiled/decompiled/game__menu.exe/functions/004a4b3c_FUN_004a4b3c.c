
/* ==== FUN_004a4b3c @ 004a4b3c ==== 
 * signature: undefined FUN_004a4b3c(void)
 * body: 004a4b3c-004a4b50
 */

void FUN_004a4b3c(char *param_1,byte param_2,char *param_3)

{
  byte bVar1;
  char *pcVar2;
  int *piVar3;
  byte bVar4;
  undefined2 uVar5;
  
  bVar1 = (byte)param_1;
  *param_1 = *param_1 + bVar1;
  *param_1 = *param_1 + bVar1;
  *param_3 = *param_3 + bVar1;
  *param_1 = *param_1 + bVar1;
  bVar4 = (byte)((uint)param_1 >> 8);
  uVar5 = (undefined2)((uint)param_1 >> 0x10);
  pcVar2 = (char *)CONCAT22(uVar5,CONCAT11(bVar4 + param_2,bVar1));
  *pcVar2 = *pcVar2 + bVar1 + CARRY1(bVar4,param_2);
  piVar3 = (int *)CONCAT31((int3)(CONCAT22(uVar5,CONCAT11(bVar1 / 2,bVar1)) >> 8),bVar1 % 2);
  *(byte *)piVar3 = (char)*piVar3 + bVar1 % 2;
  *piVar3 = (int)(*piVar3 + (int)piVar3);
  return;
}


