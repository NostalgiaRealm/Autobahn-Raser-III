
/* ==== FUN_0054fef0 @ 0054fef0 ==== 
 * signature: undefined __fastcall FUN_0054fef0(int * param_1)
 * body: 0054fef0-0054ff10
 */

void __fastcall FUN_0054fef0(int *param_1)

{
  if ((param_1[1] & 3U) != 0) {
    param_1[1] = param_1[1] & 0xfffffffc;
    FUN_0054feb0((int)param_1);
    FUN_00539c50(param_1,0);
  }
  return;
}


