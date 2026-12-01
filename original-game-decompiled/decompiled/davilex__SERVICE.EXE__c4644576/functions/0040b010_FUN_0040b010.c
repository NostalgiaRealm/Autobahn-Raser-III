
/* ==== FUN_0040b010 @ 0040b010 ==== 
 * signature: undefined __register FUN_0040b010(void)
 * body: 0040b010-0040b05e
 */

void FUN_0040b010(void)

{
  LPSYSTEMTIME lpSystemTime;
  float10 in_ST0;
  _SYSTEMTIME local_18;
  double dStack_8;
  
  lpSystemTime = &local_18;
  GetLocalTime(lpSystemTime);
  FUN_0040ade4(CONCAT22((short)((uint)lpSystemTime >> 0x10),local_18.wYear),local_18.wMonth,
               local_18.wDay);
  dStack_8 = (double)in_ST0;
  FUN_0040ac0c(local_18.wHour,local_18.wMinute,local_18.wSecond,local_18.wMilliseconds);
  return;
}


