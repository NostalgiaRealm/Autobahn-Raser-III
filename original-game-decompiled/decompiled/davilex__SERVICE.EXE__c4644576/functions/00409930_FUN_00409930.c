
/* ==== FUN_00409930 @ 00409930 ==== 
 * signature: undefined4 __register FUN_00409930(HANDLE param_1)
 * body: 00409930-0040997f
 */

undefined4 FUN_00409930(HANDLE param_1)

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


