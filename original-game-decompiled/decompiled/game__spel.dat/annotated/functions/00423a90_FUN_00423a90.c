
/* ==== FUN_00423a90 @ 00423a90 ==== 
 * signature: undefined __cdecl FUN_00423a90(int param_1, int param_2)
 * body: 00423a90-00423ada
 */

void __cdecl FUN_00423a90(int param_1,int param_2)

{
  if (param_2 == 0) {
    DAT_0062e1f4 = DAT_0062e1f4 + -1;
    if (DAT_0062e1f4 < 0) {
      DAT_0062e1f4 = 0;
    }
  }
  else {
    DAT_0062e1f4 = DAT_0062e1f4 + 1;
  }
  FUN_00423a30(param_1,param_2);
  DAT_0062e1ec = (uint)(DAT_0062e1f4 != 0);
  return;
}


