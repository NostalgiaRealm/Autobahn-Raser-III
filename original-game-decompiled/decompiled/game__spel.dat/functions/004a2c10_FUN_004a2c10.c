
/* ==== FUN_004a2c10 @ 004a2c10 ==== 
 * signature: undefined __cdecl FUN_004a2c10(int param_1, int param_2, int param_3)
 * body: 004a2c10-004a2c5f
 */

void __cdecl FUN_004a2c10(int param_1,int param_2,int param_3)

{
  CHAR *pCVar1;
  CHAR local_100 [256];
  
  if ((param_1 < param_2) || (param_3 < param_1)) {
    pCVar1 = local_100;
    FUN_005a7df9(pCVar1,(byte *)s_Value_out_of_range_in_File___s_L_00604404);
    FUN_004a2ca0(local_100,(int)pCVar1);
  }
  return;
}


