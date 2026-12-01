
/* ==== FUN_004074f8 @ 004074f8 ==== 
 * signature: undefined __register FUN_004074f8(int * param_1, LPCVOID param_2)
 * body: 004074f8-0040756c
 */

void FUN_004074f8(int *param_1,LPCVOID param_2)

{
  undefined *puVar1;
  HINSTANCE hInstance;
  UINT uID;
  CHAR *lpBuffer;
  int cchBufferMax;
  CHAR local_440 [64];
  byte local_400 [1024];
  
  FUN_00407370(param_1,param_2,local_400,(byte *)0x400);
  lpBuffer = local_440;
  if (*PTR_DAT_0040d3fc == '\0') {
    cchBufferMax = 0x40;
    uID = *(UINT *)(PTR_PTR_0040d320 + 4);
    hInstance = (HINSTANCE)FUN_0040423c(DAT_0040e4d4);
    LoadStringA(hInstance,uID,lpBuffer,cchBufferMax);
    MessageBoxA((HWND)0x0,(LPCSTR)local_400,local_440,0x2010);
  }
  else {
    puVar1 = (undefined *)FUN_00404c90(PTR_DAT_0040d340,(char *)local_400);
    FUN_00404c13(puVar1);
    FUN_00402654();
  }
  return;
}


