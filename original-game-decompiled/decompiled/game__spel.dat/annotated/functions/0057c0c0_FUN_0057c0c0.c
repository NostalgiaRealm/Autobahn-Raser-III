
/* ==== FUN_0057c0c0 @ 0057c0c0 ==== 
 * signature: undefined __cdecl FUN_0057c0c0(int * param_1, int * param_2)
 * body: 0057c0c0-0057c152
 */

void __cdecl FUN_0057c0c0(int *param_1,int *param_2)

{
  FUN_005a8032(param_1,(byte *)s___r_d_0061f218);
  if ((param_2[3] & 0x2000000U) != 0) {
    FUN_005a8032(param_1,(byte *)s_tested_0061de70);
  }
  if ((param_2[3] & 0x4000000U) != 0) {
    FUN_005a8032(param_1,(byte *)s_nonconvex_0061f20c);
  }
  FUN_005a8032(param_1,&DAT_00603a34);
  FUN_0057c510(param_1,s_vertices__0061f1f4,*param_2);
  if ((param_2[1] != 0) && (param_2[2] != 0)) {
    FUN_005a8032(param_1,(byte *)s_between_f_d_and_f_d_0061f1d4);
  }
  return;
}


