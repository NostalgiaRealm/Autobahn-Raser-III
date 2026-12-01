
/* ==== FUN_00406600 @ 00406600 ==== 
 * signature: undefined __register FUN_00406600(HANDLE param_1, LONG param_2, DWORD param_3)
 * body: 00406600-0040660a
 */

void FUN_00406600(HANDLE param_1,LONG param_2,DWORD param_3)

{
  SetFilePointer(param_1,param_2,(PLONG)0x0,param_3);
  return;
}


