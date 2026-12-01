
/* ==== FUN_00427e96 @ 00427e96 ==== 
 * signature: undefined __cdecl FUN_00427e96(float * param_1, uint param_2, float param_3)
 * body: 00427e96-00427ed9
 */

void __cdecl FUN_00427e96(float *param_1,uint param_2,float param_3)

{
  int iVar1;
  
  iVar1 = FUN_004dd120(param_2);
  if (iVar1 != 0) {
    *param_1 = param_3 + *param_1;
    iVar1 = FUN_004dd120(param_2);
    while (iVar1 != 0) {
      iVar1 = FUN_004dd120(param_2);
    }
  }
  return;
}


