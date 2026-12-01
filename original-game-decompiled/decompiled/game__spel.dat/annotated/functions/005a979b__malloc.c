
/* ==== _malloc @ 005a979b ==== 
 * signature: void * __cdecl _malloc(size_t _Size)
 * body: 005a979b-005a97ac
 * note: Library Function - Single Match  _malloc  Library: Visual Studio 2003 Release
 */

/* Library Function - Single Match
    _malloc
   
   Library: Visual Studio 2003 Release */

void * __cdecl _malloc(size_t _Size)

{
  void *pvVar1;
  
  pvVar1 = __nh_malloc(_Size,DAT_007a8c28);
  return pvVar1;
}


