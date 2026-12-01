
/* ==== FUN_0040afe4 @ 0040afe4 ==== 
 * signature: undefined __register FUN_0040afe4(void)
 * body: 0040afe4-0040b00f
 */

void FUN_0040afe4(void)

{
  LPSYSTEMTIME lpSystemTime;
  _SYSTEMTIME local_10;
  
  lpSystemTime = &local_10;
  GetLocalTime(lpSystemTime);
  FUN_0040ade4(CONCAT22((short)((uint)lpSystemTime >> 0x10),local_10.wYear),local_10.wMonth,
               local_10.wDay);
  return;
}


