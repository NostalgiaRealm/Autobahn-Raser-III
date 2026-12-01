
/* ==== FUN_0040cd14 @ 0040cd14 ==== 
 * signature: undefined __register FUN_0040cd14(int * param_1, LPCVOID param_2)
 * body: 0040cd14-0040cd88
 */

void FUN_0040cd14(int *param_1,LPCVOID param_2)

{
  undefined *puVar1;
  HINSTANCE hInstance;
  UINT uID;
  CHAR *lpBuffer;
  int cchBufferMax;
  CHAR local_440 [64];
  byte local_400 [1024];
  
  FUN_0040cb8c(param_1,param_2,local_400,(byte *)0x400);
  lpBuffer = local_440;
  if (*PTR_DAT_00524598 == '\0') {
    cchBufferMax = 0x40;
    uID = *(UINT *)(PTR_PTR_00524290 + 4);
    hInstance = (HINSTANCE)FUN_00406084(DAT_005254dc);
    LoadStringA(hInstance,uID,lpBuffer,cchBufferMax);
    MessageBoxA((HWND)0x0,(LPCSTR)local_400,local_440,0x2010);
  }
  else {
    puVar1 = (undefined *)FUN_00406c00(PTR_DAT_005242dc,(char *)local_400);
    FUN_00406b83(puVar1);
    FUN_004028ac();
  }
  return;
}


