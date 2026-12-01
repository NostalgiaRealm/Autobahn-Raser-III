
/* ==== FUN_005b08c2 @ 005b08c2 ==== 
 * signature: uint __cdecl FUN_005b08c2(int * param_1, undefined4 * param_2)
 * body: 005b08c2-005b08e5
 */

uint __cdecl FUN_005b08c2(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  void *this;
  
  do {
    *param_1 = *param_1 + 1;
    uVar1 = FUN_005b0891(param_2);
    uVar2 = FUN_005aa77f(this,uVar1);
  } while (uVar2 != 0);
  return uVar1;
}


