
/* ==== FUN_005b819e @ 005b819e ==== 
 * signature: int __cdecl FUN_005b819e(uchar * param_1, size_t param_2)
 * body: 005b819e-005b81f5
 */

int __cdecl FUN_005b819e(uchar *param_1,size_t param_2)

{
  uchar *_Str2;
  int iVar1;
  int *piVar2;
  
  _Str2 = (uchar *)*DAT_007a8a38;
  piVar2 = DAT_007a8a38;
  while( true ) {
    if (_Str2 == (uchar *)0x0) {
      return -((int)piVar2 - (int)DAT_007a8a38 >> 2);
    }
    iVar1 = __mbsnbicoll(param_1,_Str2,param_2);
    if ((iVar1 == 0) &&
       ((*(char *)(*piVar2 + param_2) == '=' || (*(char *)(*piVar2 + param_2) == '\0')))) break;
    _Str2 = (uchar *)piVar2[1];
    piVar2 = piVar2 + 1;
  }
  return (int)piVar2 - (int)DAT_007a8a38 >> 2;
}


