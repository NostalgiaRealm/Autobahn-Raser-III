
/* ==== FUN_004ee10f @ 004ee10f ==== 
 * signature: undefined FUN_004ee10f(void)
 * body: 004ee10f-004ee116
 */

void FUN_004ee10f(undefined4 param_1)

{
  char cVar1;
  char cVar4;
  char *pcVar3;
  uint *puVar2;
  
  cVar1 = (char)param_1;
  cVar4 = (char)((uint)param_1 >> 8) + cVar1;
  puVar2 = (uint *)CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(cVar4,cVar1));
  *puVar2 = *puVar2 ^ (uint)puVar2;
  pcVar3 = (char *)CONCAT31((int3)((uint)puVar2 >> 8),cVar1 + cVar4);
  *pcVar3 = *pcVar3 + cVar4;
  return;
}


