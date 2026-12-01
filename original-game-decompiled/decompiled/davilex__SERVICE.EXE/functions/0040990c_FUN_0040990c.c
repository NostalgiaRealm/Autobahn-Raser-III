
/* ==== FUN_0040990c @ 0040990c ==== 
 * signature: undefined __register FUN_0040990c(undefined * param_1, int * param_2)
 * body: 0040990c-00409945
 */

void FUN_0040990c(undefined *param_1,int *param_2)

{
  LPCSTR lpFileName;
  DWORD DVar1;
  CHAR *lpBuffer;
  LPSTR *lpFilePart;
  LPSTR pCStack_110;
  CHAR local_10c [260];
  
  lpFilePart = &pCStack_110;
  lpBuffer = local_10c;
  DVar1 = 0x104;
  lpFileName = FUN_00404270(param_1);
  DVar1 = GetFullPathNameA(lpFileName,DVar1,lpBuffer,lpFilePart);
  FUN_00403f14(param_2,(undefined4 *)local_10c,DVar1);
  return;
}


