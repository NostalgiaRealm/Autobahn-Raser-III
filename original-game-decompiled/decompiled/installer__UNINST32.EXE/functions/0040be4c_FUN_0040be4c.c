
/* ==== FUN_0040be4c @ 0040be4c ==== 
 * signature: LPCSTR __cdecl FUN_0040be4c(LPCSTR param_1, int param_2)
 * body: 0040be4c-0040be6a
 */

LPCSTR __cdecl FUN_0040be4c(LPCSTR param_1,int param_2)

{
  while( true ) {
    if (*param_1 == '\0') {
      return (LPCSTR)0x0;
    }
    if (*param_1 == param_2) break;
    param_1 = CharNextA(param_1);
  }
  return param_1;
}


