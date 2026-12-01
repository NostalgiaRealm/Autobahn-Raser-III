
/* ==== FUN_00408e94 @ 00408e94 ==== 
 * signature: undefined __register FUN_00408e94(int * param_1, LPCVOID param_2)
 * body: 00408e94-00408f0a
 */

void FUN_00408e94(int *param_1,LPCVOID param_2)

{
  undefined *puVar1;
  HINSTANCE hInstance;
  UINT uID;
  CHAR *lpBuffer;
  int cchBufferMax;
  CHAR local_440 [64];
  byte local_400 [1024];
  
  FUN_00408d08(param_1,param_2,local_400,(byte *)0x400);
  lpBuffer = local_440;
  if (*PTR_DAT_00410430 == '\0') {
    cchBufferMax = 0x40;
    uID = *(UINT *)(PTR_PTR_00410348 + 4);
    hInstance = (HINSTANCE)FUN_004043c0(*(int *)PTR_DAT_004103e0);
    LoadStringA(hInstance,uID,lpBuffer,cchBufferMax);
    MessageBoxA((HWND)0x0,(LPCSTR)local_400,local_440,0x2010);
  }
  else {
    puVar1 = (undefined *)FUN_00404c44(PTR_DAT_0041036c,(char *)local_400);
    FUN_00404bc7(puVar1);
    FUN_0040261c();
  }
  return;
}


