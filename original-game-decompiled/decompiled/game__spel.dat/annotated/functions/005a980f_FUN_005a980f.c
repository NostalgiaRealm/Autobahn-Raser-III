
/* ==== FUN_005a980f @ 005a980f ==== 
 * signature: undefined __cdecl FUN_005a980f(int * param_1)
 * body: 005a980f-005a98ea
 */

void __cdecl FUN_005a980f(int *param_1)

{
  DWORD DVar1;
  int iVar2;
  _TIME_ZONE_INFORMATION local_d0;
  _SYSTEMTIME local_24;
  _SYSTEMTIME local_14;
  
  GetLocalTime(&local_14);
  GetSystemTime(&local_24);
  if (local_24.wMinute == DAT_007a8a70._2_2_) {
    if (local_24.wHour == (WORD)DAT_007a8a70) {
      if (local_24.wDay == DAT_007a8a6c._2_2_) {
        if (local_24.wMonth == DAT_007a8a68._2_2_) {
          if (local_24.wYear == (WORD)DAT_007a8a68) goto LAB_005a98b9;
        }
      }
    }
  }
  DVar1 = GetTimeZoneInformation(&local_d0);
  if (DVar1 == 0xffffffff) {
    DAT_007a8a60 = -1;
  }
  else if (((DVar1 == 2) && (local_d0.DaylightDate.wMonth != 0)) && (local_d0.DaylightBias != 0)) {
    DAT_007a8a60 = 1;
  }
  else {
    DAT_007a8a60 = 0;
  }
  DAT_007a8a68._0_2_ = local_24.wYear;
  DAT_007a8a68._2_2_ = local_24.wMonth;
  DAT_007a8a6c._0_2_ = local_24.wDayOfWeek;
  DAT_007a8a6c._2_2_ = local_24.wDay;
  DAT_007a8a70._0_2_ = local_24.wHour;
  DAT_007a8a70._2_2_ = local_24.wMinute;
  DAT_007a8a74._0_2_ = local_24.wSecond;
  DAT_007a8a74._2_2_ = local_24.wMilliseconds;
LAB_005a98b9:
  iVar2 = FUN_005b08e6((uint)local_14.wYear,(uint)local_14.wMonth,(uint)local_14.wDay,
                       (uint)local_14.wHour,(uint)local_14.wMinute,(uint)local_14.wSecond,
                       DAT_007a8a60);
  if (param_1 != (int *)0x0) {
    *param_1 = iVar2;
  }
  return;
}


