
/* ==== FUN_004f8f70 @ 004f8f70 ==== 
 * signature: int __fastcall FUN_004f8f70(int * param_1)
 * body: 004f8f70-004f8f84
 */

int __fastcall FUN_004f8f70(int *param_1)

{
  if (*param_1 == 0) {
    DAT_007a88ac = DAT_007a88ac + 1;
    *param_1 = DAT_007a88ac;
  }
  return *param_1;
}


