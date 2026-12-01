
/* ==== FUN_004060b0 @ 004060b0 ==== 
 * signature: undefined __register FUN_004060b0(LPCSTR param_1)
 * body: 004060aa-004060bb
 */

void FUN_004060b0(LPCSTR param_1)

{
  for (; (*param_1 != '\0' && (*param_1 != '\\')); param_1 = CharNextA(param_1)) {
  }
  return;
}


