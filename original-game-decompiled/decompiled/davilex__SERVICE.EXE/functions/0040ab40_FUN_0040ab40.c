
/* ==== FUN_0040ab40 @ 0040ab40 ==== 
 * signature: undefined FUN_0040ab40(void)
 * body: 0040ab40-0040ab6b
 */

void FUN_0040ab40(void)

{
  LPSYSTEMTIME lpSystemTime;
  _SYSTEMTIME _Stack_10;
  
  lpSystemTime = &_Stack_10;
  GetLocalTime(lpSystemTime);
  FUN_0040a980(CONCAT22((short)((uint)lpSystemTime >> 0x10),_Stack_10.wYear),_Stack_10.wMonth,
               _Stack_10.wDay);
  return;
}


