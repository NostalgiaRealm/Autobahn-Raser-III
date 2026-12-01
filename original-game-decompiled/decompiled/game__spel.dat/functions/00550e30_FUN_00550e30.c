
/* ==== FUN_00550e30 @ 00550e30 ==== 
 * signature: undefined __cdecl FUN_00550e30(int param_1, int param_2)
 * body: 00550e30-00550eae
 */

void __cdecl FUN_00550e30(int param_1,int param_2)

{
  int iVar1;
  int local_c;
  
  if (0 < param_2) {
    local_c = param_2;
    do {
      FUN_005aa490((byte *)s___00613100);
      if (-1 < param_1) {
        iVar1 = param_1 + 1;
        do {
          FUN_005aa490((byte *)s___1_3e_006130f8);
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
      FUN_005aa490(&DAT_006130f4);
      local_c = local_c + -1;
    } while (local_c != 0);
  }
  FUN_005aa490(&DAT_00603a34);
  return;
}


