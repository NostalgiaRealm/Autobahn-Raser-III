
/* ==== FUN_1010_49a6 @ 1010:49a6 ==== 
 * signature: undefined __cdecl16far FUN_1010_49a6(char * param_1, undefined2 param_2)
 * body: 1010:49a6-1010:49d2
 */

void __cdecl16far FUN_1010_49a6(char *param_1,undefined2 param_2)

{
  char *pcVar1;
  undefined2 uVar2;
  undefined2 unaff_CS;
  undefined4 uVar3;
  
  uVar3 = LSTRLEN(unaff_CS,param_1);
  uVar2 = (undefined2)((ulong)uVar3 >> 0x10);
  if ((int)uVar3 != 0) {
    pcVar1 = FUN_1010_9a12(param_1,param_2,0x5c);
    *pcVar1 = '\0';
  }
  return;
}


