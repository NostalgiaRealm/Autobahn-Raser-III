
/* ==== FUN_00404268 @ 00404268 ==== 
 * signature: undefined __register FUN_00404268(LPCSTR param_1)
 * body: 00404262-00404273
 */

void FUN_00404268(LPCSTR param_1)

{
  for (; (*param_1 != '\0' && (*param_1 != '\\')); param_1 = CharNextA(param_1)) {
  }
  return;
}


