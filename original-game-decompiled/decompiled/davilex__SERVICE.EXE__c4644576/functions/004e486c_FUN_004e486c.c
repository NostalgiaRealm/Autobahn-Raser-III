
/* ==== FUN_004e486c @ 004e486c ==== 
 * signature: undefined FUN_004e486c(void)
 * body: 004e486c-004e48b4
 */

void FUN_004e486c(uint param_1,undefined4 param_2,char *param_3)

{
  code *pcVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  char *pcVar5;
  char unaff_BL;
  char *unaff_ESI;
  
  pcVar5 = (char *)(param_1 | 0xdc000000);
  *param_3 = *param_3 + (char)param_3;
  cVar3 = (char)param_1;
  *pcVar5 = *pcVar5 + cVar3;
  *pcVar5 = *pcVar5 + cVar3;
  *pcVar5 = *pcVar5 + cVar3;
  uVar2 = CONCAT31((int3)((uint)pcVar5 >> 8),cVar3);
  pcVar5 = (char *)(uVar2 | 0xfd);
  *pcVar5 = *pcVar5 + (char)pcVar5;
  pcVar5 = (char *)(uVar2 | 0xdc0000fd);
  *unaff_ESI = *unaff_ESI + (char)param_3;
  cVar3 = (char)pcVar5;
  *pcVar5 = *pcVar5 + cVar3;
  cVar4 = cVar3 + (char)((uint)param_2 >> 8);
  pcVar5 = (char *)CONCAT31((int3)(CONCAT22((short)((uint)pcVar5 >> 0x10),
                                            CONCAT11((char)(param_1 >> 8) + unaff_BL,cVar3)) >> 8),
                            cVar4);
  *pcVar5 = *pcVar5 + cVar4;
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}


