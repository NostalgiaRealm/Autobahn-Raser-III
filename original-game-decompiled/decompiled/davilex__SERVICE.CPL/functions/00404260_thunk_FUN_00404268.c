
/* ==== thunk_FUN_00404268 @ 00404260 ==== 
 * signature: undefined __register thunk_FUN_00404268(LPCSTR param_1)
 * body: 00404260-00404261
 * thunk to: FUN_00404268
 */

void thunk_FUN_00404268(LPCSTR param_1)

{
  for (; (*param_1 != '\0' && (*param_1 != '\\')); param_1 = CharNextA(param_1)) {
  }
  return;
}


