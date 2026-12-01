
/* ==== FUN_0040c83c @ 0040c83c ==== 
 * signature: undefined __register FUN_0040c83c(int * param_1, LPCVOID param_2)
 * body: 0040c83c-0040c8b2
 */

void FUN_0040c83c(int *param_1,LPCVOID param_2)

{
  undefined *puVar1;
  HINSTANCE hInstance;
  UINT uID;
  CHAR *lpBuffer;
  int cchBufferMax;
  CHAR local_440 [64];
  byte local_400 [1024];
  
  FUN_0040c6b0(param_1,param_2,local_400,(byte *)0x400);
  lpBuffer = local_440;
  if (*PTR_DAT_0050a908 == '\0') {
    cchBufferMax = 0x40;
    uID = *(UINT *)(PTR_PTR_0050a5f4 + 4);
    hInstance = (HINSTANCE)FUN_00405f70(*(int *)PTR_DAT_0050a7f0);
    LoadStringA(hInstance,uID,lpBuffer,cchBufferMax);
    MessageBoxA((HWND)0x0,(LPCSTR)local_400,local_440,0x2010);
  }
  else {
    puVar1 = (undefined *)FUN_00406914(PTR_DAT_0050a644,(char *)local_400);
    FUN_00406897(puVar1);
    FUN_004028d4();
  }
  return;
}


