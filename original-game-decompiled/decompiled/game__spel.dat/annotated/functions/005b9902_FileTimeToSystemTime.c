
/* ==== KERNEL32.DLL::FileTimeToSystemTime @ 005b9902 ==== 
 * signature: BOOL __stdcall FileTimeToSystemTime(FILETIME * lpFileTime, LPSYSTEMTIME lpSystemTime)
 * body: 005b9902-005b9907
 * thunk to: KERNEL32.DLL::FileTimeToSystemTime
 */

BOOL FileTimeToSystemTime(FILETIME *lpFileTime,LPSYSTEMTIME lpSystemTime)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x005b9902. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = FileTimeToSystemTime(lpFileTime,lpSystemTime);
  return BVar1;
}


