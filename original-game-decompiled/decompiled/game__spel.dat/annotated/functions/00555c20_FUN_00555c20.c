
/* ==== FUN_00555c20 @ 00555c20 ==== 
 * signature: undefined __cdecl FUN_00555c20(int * param_1)
 * body: 00555c20-00555d2b
 */

void __cdecl FUN_00555c20(int *param_1)

{
  int iVar1;
  int local_c;
  
  FUN_005b9cc0();
  iVar1 = 0;
  if (0 < *param_1) {
    do {
      FUN_005b9cc0();
      FUN_0052feb0(0);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *param_1);
  }
  FUN_005b9cc0();
  local_c = 0;
  if (0 < param_1[2]) {
    do {
      FUN_005b9cc0();
      local_c = local_c + 1;
    } while (local_c < param_1[2]);
  }
  FUN_005b9cc0();
  return;
}


