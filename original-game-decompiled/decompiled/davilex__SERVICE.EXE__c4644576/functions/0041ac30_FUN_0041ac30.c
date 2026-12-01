
/* ==== FUN_0041ac30 @ 0041ac30 ==== 
 * signature: undefined FUN_0041ac30(void)
 * body: 0041ac30-0041ac39
 */

void FUN_0041ac30(int param_1,undefined2 param_2,int param_3)

{
  code *pcVar1;
  
  out(param_2,param_1);
  *(char *)(param_1 + -0x2bffbe0c) = *(char *)(param_1 + -0x2bffbe0c) + (char)param_2;
  pcVar1 = (code *)swi(1);
  (*pcVar1)(param_1,param_2,param_3 + 1);
  return;
}


