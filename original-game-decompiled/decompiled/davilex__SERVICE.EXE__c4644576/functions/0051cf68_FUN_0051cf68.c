
/* ==== FUN_0051cf68 @ 0051cf68 ==== 
 * signature: undefined FUN_0051cf68(void)
 * body: 0051cf68-0051cf75
 */

undefined4 FUN_0051cf68(undefined4 param_1,undefined4 param_2,char param_3)

{
  char cVar1;
  char *pcVar2;
  
  cVar1 = (char)param_1;
  pcVar2 = (char *)CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(0xcf,cVar1));
  pcVar2[-0x31] = pcVar2[-0x31] + param_3;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  return CONCAT31((int3)((uint)pcVar2 >> 8),cVar1 * '\x02');
}


