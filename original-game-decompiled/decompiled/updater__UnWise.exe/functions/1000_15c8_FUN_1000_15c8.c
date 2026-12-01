
/* ==== FUN_1000_15c8 @ 1000:15c8 ==== 
 * signature: long __stdcall16near FUN_1000_15c8(uint param_1, int param_2, uint param_3, int param_4)
 * body: 1000:15c8-1000:15f9
 */

long FUN_1000_15c8(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulong)param_1 * (ulong)param_3;
  }
  return CONCAT22((int)((ulong)param_1 * (ulong)param_3 >> 0x10) +
                  param_2 * param_3 + param_1 * param_4,(int)((ulong)param_1 * (ulong)param_3));
}


