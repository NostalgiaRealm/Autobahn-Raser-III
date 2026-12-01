
/* ==== FUN_0041950f @ 0041950f ==== 
 * signature: undefined __cdecl FUN_0041950f(undefined4 param_1)
 * body: 0041950f-00419525
 */

void __cdecl FUN_0041950f(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_0062d980;
  do {
    *puVar1 = param_1;
    puVar1 = puVar1 + 3;
  } while ((int)puVar1 < 0x62da64);
  return;
}


