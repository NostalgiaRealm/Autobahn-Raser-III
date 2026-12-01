
/* ==== FUN_1000_1a92 @ 1000:1a92 ==== 
 * signature: undefined __cdecl16near FUN_1000_1a92(int param_1, int param_2)
 * body: 1000:1a92-1000:1aca
 */

void __cdecl16near FUN_1000_1a92(int param_1,int param_2)

{
  int iVar1;
  undefined2 local_8;
  
  local_8 = param_2;
  while (local_8 != 0 || param_1 != 0) {
    iVar1 = *(int *)(param_1 + -8);
    local_8 = *(int *)(param_1 + -6);
    FUN_1000_2824();
    param_1 = iVar1;
  }
  return;
}


