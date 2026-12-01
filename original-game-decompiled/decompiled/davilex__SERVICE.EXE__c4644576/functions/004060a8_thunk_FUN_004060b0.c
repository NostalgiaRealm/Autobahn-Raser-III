
/* ==== thunk_FUN_004060b0 @ 004060a8 ==== 
 * signature: undefined __register thunk_FUN_004060b0(LPCSTR param_1)
 * body: 004060a8-004060a9
 * thunk to: FUN_004060b0
 */

void thunk_FUN_004060b0(LPCSTR param_1)

{
  for (; (*param_1 != '\0' && (*param_1 != '\\')); param_1 = CharNextA(param_1)) {
  }
  return;
}


