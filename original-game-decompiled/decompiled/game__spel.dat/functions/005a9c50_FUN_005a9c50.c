
/* ==== FUN_005a9c50 @ 005a9c50 ==== 
 * signature: int __cdecl FUN_005a9c50(uchar * param_1)
 * body: 005a9c50-005a9ccc
 */

int __cdecl FUN_005a9c50(uchar *param_1)

{
  int iVar1;
  size_t _MaxCount;
  size_t sVar2;
  int *piVar3;
  
  if (((DAT_007ab174 != 0) &&
      ((DAT_007a8a38 != (int *)0x0 ||
       (((DAT_007a8a40 != 0 && (iVar1 = FUN_005b310a(), iVar1 == 0)) && (DAT_007a8a38 != (int *)0x0)
        ))))) && (piVar3 = DAT_007a8a38, param_1 != (uchar *)0x0)) {
    _MaxCount = _strlen((char *)param_1);
    for (; (char *)*piVar3 != (char *)0x0; piVar3 = piVar3 + 1) {
      sVar2 = _strlen((char *)*piVar3);
      if (((_MaxCount < sVar2) && (((uchar *)*piVar3)[_MaxCount] == '=')) &&
         (iVar1 = __mbsnbicoll((uchar *)*piVar3,param_1,_MaxCount), iVar1 == 0)) {
        return *piVar3 + 1 + _MaxCount;
      }
    }
  }
  return 0;
}


