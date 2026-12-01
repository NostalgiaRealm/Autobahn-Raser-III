
/* ==== FUN_004fc510 @ 004fc510 ==== 
 * signature: bool __cdecl FUN_004fc510(int param_1, int param_2)
 * body: 004fc510-004fc53f
 */

bool __cdecl FUN_004fc510(int param_1,int param_2)

{
  char *_Str2;
  int iVar1;
  char *_Str1;
  
  _Str2 = *(char **)(param_2 + 4);
  if (_Str2 == (char *)0x0) {
    _Str2 = &DAT_005c9368;
  }
  _Str1 = *(char **)(param_1 + 4);
  if (_Str1 == (char *)0x0) {
    _Str1 = &DAT_005c9368;
  }
  iVar1 = __strcmpi(_Str1,_Str2);
  return (bool)('\x01' - (iVar1 != 0));
}


