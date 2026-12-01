
/* ==== FUN_005adc87 @ 005adc87 ==== 
 * signature: undefined __cdecl FUN_005adc87(char * param_1, int param_2)
 * body: 005adc87-005adcab
 */

void __cdecl FUN_005adc87(char *param_1,int param_2)

{
  size_t sVar1;
  
  if (param_2 != 0) {
    sVar1 = _strlen(param_1);
    FUN_005a7710((undefined4 *)(param_1 + param_2),(undefined4 *)param_1,sVar1 + 1);
  }
  return;
}


