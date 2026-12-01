
/* ==== FUN_1008_d02e @ 1008:d02e ==== 
 * signature: undefined __cdecl16far FUN_1008_d02e(undefined2 param_1, int param_2)
 * body: 1008:d02e-1008:d078
 */

void __cdecl16far FUN_1008_d02e(undefined2 param_1,int param_2)

{
  undefined2 unaff_CS;
  
  if (param_2 != 0) {
    *(undefined2 *)((int)DAT_1018_05bc + 0x1e) = 1;
    SETTIMER(unaff_CS,0,0,param_1,0x2069);
  }
  do {
    FUN_1010_766e();
  } while (*(int *)((int)DAT_1018_05bc + 0x1e) != 0);
  if (param_2 != 0) {
    KILLTIMER(0x1010,0x2069);
  }
  return;
}


