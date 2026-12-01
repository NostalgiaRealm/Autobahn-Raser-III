
/* ==== FUN_1010_7bb2 @ 1010:7bb2 ==== 
 * signature: undefined2 __cdecl16far FUN_1010_7bb2(char * param_1, undefined2 param_2, int param_3, undefined2 param_4, undefined2 param_5)
 * body: 1010:7bb2-1010:7bed
 */

undefined2 __cdecl16far
FUN_1010_7bb2(char *param_1,undefined2 param_2,int param_3,undefined2 param_4,undefined2 param_5)

{
  undefined2 uVar1;
  
  FUN_1010_7bee(param_1,param_2,param_3,param_4,param_5);
  if ((*param_1 == '\0') && (DAT_1018_0560 <= DAT_1018_065c)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


