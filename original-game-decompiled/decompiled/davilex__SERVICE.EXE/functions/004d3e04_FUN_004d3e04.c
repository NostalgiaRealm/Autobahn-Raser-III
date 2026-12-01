
/* ==== FUN_004d3e04 @ 004d3e04 ==== 
 * signature: undefined FUN_004d3e04(void)
 * body: 004d3e04-004d3e26
 */

void FUN_004d3e04(char *param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  
  cVar1 = (char)param_1;
  param_1[param_2] = param_1[param_2] + cVar1;
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + cVar1;
  cVar1 = cVar1 * '\x02';
  pcVar2 = (char *)CONCAT31((int3)((uint)param_1 >> 8),cVar1);
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  FUN_004d5ef8();
  return;
}


