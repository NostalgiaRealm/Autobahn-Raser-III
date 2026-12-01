
/* ==== FUN_0040954c @ 0040954c ==== 
 * signature: undefined4 __register FUN_0040954c(HANDLE param_1)
 * body: 0040954c-0040959b
 */

undefined4 FUN_0040954c(HANDLE param_1)

{
  BOOL BVar1;
  _FILETIME local_18;
  _FILETIME local_10;
  undefined4 local_8;
  
  BVar1 = GetFileTime(param_1,(LPFILETIME)0x0,(LPFILETIME)0x0,&local_10);
  if (((BVar1 != 0) && (BVar1 = FileTimeToLocalFileTime(&local_10,&local_18), BVar1 != 0)) &&
     (BVar1 = FileTimeToDosDateTime(&local_18,(LPWORD)((int)&local_8 + 2),(LPWORD)&local_8),
     BVar1 != 0)) {
    return local_8;
  }
  return 0xffffffff;
}


