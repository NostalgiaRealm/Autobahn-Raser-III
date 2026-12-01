
/* ==== _mbrtowc @ 0059e15e ==== 
 * signature: size_t __cdecl _mbrtowc(wchar_t * _DstCh, char * _SrcCh, size_t _SizeInBytes, mbstate_t * _State)
 * body: 0059e15e-0059e19e
 * note: Library Function - Single Match  _mbrtowc  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    _mbrtowc
   
   Library: Visual Studio 2003 Release */

size_t __cdecl _mbrtowc(wchar_t *_DstCh,char *_SrcCh,size_t _SizeInBytes,mbstate_t *_State)

{
  uint uVar1;
  
  if (_SrcCh == (char *)0x0) {
    if (_State == (mbstate_t *)0x0) {
      _State = (mbstate_t *)&DAT_007a88d4;
    }
    _SrcCh = &DAT_0076d444;
    _DstCh = (LPWSTR)0x0;
  }
  else if (_State == (mbstate_t *)0x0) {
    _State = (mbstate_t *)&DAT_007a88d4;
  }
  uVar1 = FUN_0059dfe8(_DstCh,(byte *)_SrcCh,_SizeInBytes,(byte *)_State,(int *)0x0);
  return uVar1;
}


