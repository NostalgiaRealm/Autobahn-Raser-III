
/* ==== FUN_004790e5 @ 004790e5 ==== 
 * signature: bool __register FUN_004790e5(void)
 * body: 004790e5-00479116
 */

bool FUN_004790e5(void)

{
  HANDLE hFindFile;
  LPCSTR in_stack_00000004;
  _WIN32_FIND_DATAA local_144;
  
  hFindFile = FindFirstFileA(in_stack_00000004,&local_144);
  if (hFindFile != (HANDLE)0xffffffff) {
    FindClose(hFindFile);
  }
  return hFindFile != (HANDLE)0xffffffff;
}


