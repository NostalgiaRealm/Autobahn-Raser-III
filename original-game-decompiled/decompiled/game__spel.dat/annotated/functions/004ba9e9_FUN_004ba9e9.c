
/* ==== FUN_004ba9e9 @ 004ba9e9 ==== 
 * signature: undefined4 __cdecl FUN_004ba9e9(char * param_1)
 * body: 004ba9e9-004baa48
 */

undefined4 __cdecl FUN_004ba9e9(char *param_1)

{
  int iVar1;
  char *_Str2;
  int iVar2;
  
  iVar2 = 0;
  _Str2 = &DAT_00774a28;
  do {
    if (-1 < *(int *)(_Str2 + 0x80)) {
      iVar1 = __strcmpi(param_1,_Str2);
      if (iVar1 == 0) {
        if (iVar2 == -1) {
          return 0xffffffff;
        }
        return (&DAT_00774aa8)[iVar2 * 0x22];
      }
    }
    _Str2 = _Str2 + 0x88;
    iVar2 = iVar2 + 1;
  } while ((int)_Str2 < 0x795d68);
  return 0xffffffff;
}


