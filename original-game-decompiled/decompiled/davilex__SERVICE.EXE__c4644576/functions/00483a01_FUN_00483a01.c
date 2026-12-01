
/* ==== FUN_00483a01 @ 00483a01 ==== 
 * signature: bool __register FUN_00483a01(void)
 * body: 00483a01-00483a32
 */

bool FUN_00483a01(void)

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


