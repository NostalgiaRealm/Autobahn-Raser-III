
/* ==== FUN_005b38fa @ 005b38fa ==== 
 * signature: undefined __stdcall FUN_005b38fa(void)
 * body: 005b38fa-005b3b57
 */

void FUN_005b38fa(void)

{
  char cVar1;
  char cVar2;
  uint *_Str1;
  DWORD DVar3;
  int iVar4;
  size_t sVar5;
  void *this;
  uint *_Source;
  int local_4;
  
  DAT_007a8c40 = 0;
  DAT_00623ab0 = 0xffffffff;
  DAT_00623aa0 = 0xffffffff;
  _Str1 = (uint *)FUN_005a9c50("TZ");
  if (_Str1 == (uint *)0x0) {
    DVar3 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_007a8c48);
    if (DVar3 == 0xffffffff) {
      return;
    }
    DAT_00623a08 = (void *)(DAT_007a8c48 * 0x3c);
    DAT_007a8c40 = 1;
    if (DAT_007a8c8e != 0) {
      DAT_00623a08 = (void *)((int)DAT_00623a08 + DAT_007a8c9c * 0x3c);
    }
    if ((DAT_007a8ce2 == 0) || (DAT_007a8cf0 == 0)) {
      DAT_00623a0c = 0;
      DAT_00623a10 = 0;
    }
    else {
      DAT_00623a0c = 1;
      DAT_00623a10 = (DAT_007a8cf0 - DAT_007a8c9c) * 0x3c;
    }
    iVar4 = WideCharToMultiByte(DAT_007a8aa4,0x220,(LPCWSTR)&DAT_007a8c4c,-1,PTR_DAT_00623a94,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 == 0) || (local_4 != 0)) {
      *PTR_DAT_00623a94 = 0;
    }
    else {
      PTR_DAT_00623a94[0x3f] = 0;
    }
    iVar4 = WideCharToMultiByte(DAT_007a8aa4,0x220,(LPCWSTR)&DAT_007a8ca0,-1,PTR_DAT_00623a98,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 != 0) && (local_4 == 0)) {
      PTR_DAT_00623a98[0x3f] = 0;
      return;
    }
  }
  else {
    if ((char)*_Str1 == '\0') {
      return;
    }
    if ((DAT_007a8cf4 != (uint *)0x0) &&
       (iVar4 = _strcmp((char *)_Str1,(char *)DAT_007a8cf4), iVar4 == 0)) {
      return;
    }
    FUN_005a95cc(DAT_007a8cf4);
    sVar5 = _strlen((char *)_Str1);
    DAT_007a8cf4 = _malloc(sVar5 + 1);
    if (DAT_007a8cf4 == (uint *)0x0) {
      return;
    }
    FUN_005aeb30(DAT_007a8cf4,_Str1);
    _strncpy(PTR_DAT_00623a94,(char *)_Str1,3);
    _Source = (uint *)((int)_Str1 + 3);
    PTR_DAT_00623a94[3] = 0;
    cVar1 = *(char *)_Source;
    if (cVar1 == '-') {
      _Source = _Str1 + 1;
    }
    iVar4 = FUN_005a8a57(this,(byte *)_Source);
    DAT_00623a08 = (void *)(iVar4 * 0xe10);
    for (; (cVar2 = (char)*_Source, cVar2 == '+' || (('/' < cVar2 && (cVar2 < ':'))));
        _Source = (uint *)((int)_Source + 1)) {
    }
    if ((char)*_Source == ':') {
      _Source = (uint *)((int)_Source + 1);
      iVar4 = FUN_005a8a57(DAT_00623a08,(byte *)_Source);
      DAT_00623a08 = (void *)((int)DAT_00623a08 + iVar4 * 0x3c);
      for (; ('/' < (char)*_Source && ((char)*_Source < ':')); _Source = (uint *)((int)_Source + 1))
      {
      }
      if ((char)*_Source == ':') {
        _Source = (uint *)((int)_Source + 1);
        iVar4 = FUN_005a8a57(DAT_00623a08,(byte *)_Source);
        DAT_00623a08 = (void *)((int)DAT_00623a08 + iVar4);
        for (; ('/' < (char)*_Source && ((char)*_Source < ':'));
            _Source = (uint *)((int)_Source + 1)) {
        }
      }
    }
    if (cVar1 == '-') {
      DAT_00623a08 = (void *)-(int)DAT_00623a08;
    }
    DAT_00623a0c = (int)(char)*_Source;
    if (DAT_00623a0c != 0) {
      _strncpy(PTR_DAT_00623a98,(char *)_Source,3);
      PTR_DAT_00623a98[3] = 0;
      return;
    }
  }
  *PTR_DAT_00623a98 = 0;
  return;
}


