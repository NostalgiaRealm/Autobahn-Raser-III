
/* ==== FUN_004b2acf @ 004b2acf ==== 
 * signature: float10 __thiscall FUN_004b2acf(int param_1, undefined4 param_2, int param_3)
 * body: 004b2acf-004b2adf
 */

float10 __thiscall FUN_004b2acf(int param_1,undefined4 param_2,int param_3)

{
  switch(param_2) {
  case 0:
    return (float10)*(float *)(param_1 + 0x314 + param_3 * 4);
  case 1:
    return (float10)*(float *)(param_1 + 0x5d4 + param_3 * 4);
  case 2:
    return (float10)*(float *)(param_1 + 0x934 + param_3 * 4);
  case 3:
    return (float10)*(float *)(param_1 + 0x7b4 + param_3 * 4);
  default:
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s___s___d_Illegal_triangle_type_sp_00605a38);
  }
}


