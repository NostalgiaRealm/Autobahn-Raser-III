
/* ==== FUN_00584890 @ 00584890 ==== 
 * signature: undefined __stdcall FUN_00584890(void)
 * body: 00584890-0058493b
 */

void FUN_00584890(void)

{
  ulonglong uVar1;
  int local_c;
  double local_8;
  
  DAT_007a74e4 = DAT_007a7b00;
  FUN_005a980f(&local_c);
  FUN_005aadf9(&local_c);
  uVar1 = FUN_005a8ba7();
  local_8 = (double)(uVar1 & 0xffffffff);
  local_8 = (double)(longlong)local_8 * 0.001;
  FUN_0055aa40(DAT_007a74a0);
  FUN_005a8032(DAT_007a739c,(byte *)s_At__d__d__d____2_5g_CPU_secs__qh_00621b7c);
  return;
}


