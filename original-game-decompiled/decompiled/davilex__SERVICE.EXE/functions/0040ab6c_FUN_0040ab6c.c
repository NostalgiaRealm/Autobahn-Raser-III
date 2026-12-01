
/* ==== FUN_0040ab6c @ 0040ab6c ==== 
 * signature: undefined __register FUN_0040ab6c(void)
 * body: 0040ab6c-0040abba
 */

void FUN_0040ab6c(void)

{
  LPSYSTEMTIME lpSystemTime;
  float10 in_ST0;
  _SYSTEMTIME local_18;
  double dStack_8;
  
  lpSystemTime = &local_18;
  GetLocalTime(lpSystemTime);
  FUN_0040a980(CONCAT22((short)((uint)lpSystemTime >> 0x10),local_18.wYear),local_18.wMonth,
               local_18.wDay);
  dStack_8 = (double)in_ST0;
  FUN_0040a7a8(local_18.wHour,local_18.wMinute,local_18.wSecond,local_18.wMilliseconds);
  return;
}


