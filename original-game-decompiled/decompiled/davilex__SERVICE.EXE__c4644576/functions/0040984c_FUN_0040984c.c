
/* ==== FUN_0040984c @ 0040984c ==== 
 * signature: DWORD __register FUN_0040984c(HANDLE param_1, LPVOID param_2, DWORD param_3)
 * body: 0040984c-00409877
 */

DWORD FUN_0040984c(HANDLE param_1,LPVOID param_2,DWORD param_3)

{
  BOOL BVar1;
  DWORD local_10;
  
  local_10 = param_3;
  BVar1 = ReadFile(param_1,param_2,param_3,&local_10,(LPOVERLAPPED)0x0);
  if (BVar1 == 0) {
    local_10 = 0xffffffff;
  }
  return local_10;
}


