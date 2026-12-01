
/* ==== FUN_00545e60 @ 00545e60 ==== 
 * signature: undefined __cdecl FUN_00545e60(double * param_1, int * param_2, uint * param_3)
 * body: 00545e60-00545ee6
 */

void __cdecl FUN_00545e60(double *param_1,int *param_2,uint *param_3)

{
  float local_8;
  uint local_4;
  
  FUN_00545130(param_2,param_3,param_1,&local_8);
  if (((local_4 | (uint)local_8) & 0x80000000) == 0) {
    FUN_00545b40(param_2,param_3,param_1);
    return;
  }
  if (local_8 < 0.0) {
    FUN_00545e10();
    return;
  }
  FUN_00545e10();
  return;
}


