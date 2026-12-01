
/* ==== FUN_005a8064 @ 005a8064 ==== 
 * signature: undefined __cdecl FUN_005a8064(LPCSTR param_1, char * param_2, uint param_3)
 * body: 005a8064-005a8083
 */

void __cdecl FUN_005a8064(LPCSTR param_1,char *param_2,uint param_3)

{
  undefined4 *puVar1;
  
  puVar1 = FUN_005aef38();
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  FUN_005aedc8(param_1,param_2,param_3,puVar1);
  return;
}


