/* Ghidra 12.1.4 generated C-like pseudocode for stream_003_0001804c.exe.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== entry @ 00401000 ==== 
 * signature: undefined __stdcall entry(void)
 * body: 00401000-00401119
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0040111a-00401122
 */

void entry(void)

{
  char *pcVar1;
  char cVar2;
  LPSTR lpString2;
  FARPROC pFVar3;
  int iVar4;
  HMODULE hModule;
  LPCSTR pCVar5;
  char *lpPathName;
  LPCSTR pCVar6;
  char local_20c;
  char local_20b;
  char local_20a [510];
  HMODULE local_c;
  int local_8;
  
  lpString2 = GetCommandLineA();
  lstrcpyA(&local_20c,lpString2);
  lpPathName = &local_20c;
  if (local_20c != '\"') goto LAB_00401056;
  lpPathName = &local_20b;
  while ((local_20b != '\0' && (local_20b != '\"'))) {
    pcVar1 = lpPathName + 1;
    lpPathName = lpPathName + 1;
    local_20b = *pcVar1;
  }
  if (*lpPathName == '\0') goto LAB_00401056;
  do {
    lpPathName = lpPathName + 1;
LAB_00401056:
  } while ((*lpPathName != '\0') && (*lpPathName != ' '));
  for (; *lpPathName == ' '; lpPathName = lpPathName + 1) {
  }
  pCVar6 = (LPCSTR)0x0;
  cVar2 = *lpPathName;
  pCVar5 = lpPathName;
  while (cVar2 != '\0') {
    if (cVar2 == '\\') {
      pCVar6 = pCVar5;
    }
    pcVar1 = pCVar5 + 1;
    pCVar5 = pCVar5 + 1;
    cVar2 = *pcVar1;
  }
  if (pCVar6 != (LPCSTR)0x0) {
    *pCVar6 = '\0';
    SetCurrentDirectoryA(lpPathName);
    *pCVar6 = '\\';
  }
  local_8 = 1;
  local_c = LoadLibraryExA(s_OLE32_DLL_00403034,(HANDLE)0x0,0);
  if (local_c != (HMODULE)0x0) {
    pFVar3 = GetProcAddress(local_c,s_OleInitialize_00403024);
    if (pFVar3 != (FARPROC)0x0) {
      iVar4 = (*pFVar3)(0);
      if ((iVar4 == 0) &&
         (hModule = LoadLibraryExA(lpPathName,(HANDLE)0x0,0), hModule != (HMODULE)0x0)) {
        pFVar3 = GetProcAddress(hModule,s_DllRegisterServer_00403010);
        if ((pFVar3 != (FARPROC)0x0) && (iVar4 = (*pFVar3)(), iVar4 == 0)) {
          local_8 = 0;
        }
        FreeLibrary(hModule);
      }
      pFVar3 = GetProcAddress(local_c,s_OleUninitialize_00403000);
      if (pFVar3 != (FARPROC)0x0) {
        (*pFVar3)();
      }
    }
    FreeLibrary(local_c);
  }
                    /* WARNING: Subroutine does not return */
  ExitProcess((uint)(local_8 != 0));
}


