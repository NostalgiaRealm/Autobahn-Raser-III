
/* ==== FUN_00409cfc @ 00409cfc ==== 
 * signature: undefined __register FUN_00409cfc(undefined * param_1, int * param_2)
 * body: 00409cfc-00409d35
 */

void FUN_00409cfc(undefined *param_1,int *param_2)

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
  lpFileName = FUN_00404338(param_1);
  DVar1 = GetFullPathNameA(lpFileName,DVar1,lpBuffer,lpFilePart);
  FUN_00403fc0(param_2,(undefined4 *)local_10c,DVar1);
  return;
}


