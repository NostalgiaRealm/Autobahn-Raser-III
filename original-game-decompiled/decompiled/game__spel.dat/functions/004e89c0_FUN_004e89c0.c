
/* ==== FUN_004e89c0 @ 004e89c0 ==== 
 * signature: undefined4 __stdcall FUN_004e89c0(void)
 * body: 004e89c0-004e8b8d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_004e89c0(void)

{
  BOOL BVar1;
  int iVar2;
  char *pcVar3;
  DWORD local_48;
  _MEMORYSTATUS local_44;
  _SYSTEM_INFO local_24;
  
  FUN_004d9360((byte *)s_Getting_system_information_0060ceb4);
  local_48 = 0x27;
  BVar1 = GetComputerNameA(&DAT_0079bb08,&local_48);
  if (BVar1 != 0) {
    FUN_004d9360((byte *)s_Computername____s_0060cea0);
  }
  local_48 = 0x27;
  BVar1 = GetUserNameA(&DAT_0079bb38,&local_48);
  if (BVar1 != 0) {
    FUN_004d9360((byte *)s_Username____s_0060ce90);
  }
  FUN_004e8830(0x1b);
  GlobalMemoryStatus(&local_44);
  DAT_0079bb78 = local_44.dwTotalPhys;
  DAT_0079bb80 = local_44.dwMemoryLoad;
  DAT_0079bb7c = local_44.dwAvailPhys;
  FUN_004d9360((byte *)s_Total_Physical_Memory____d_Kb_0060ce6c);
  FUN_004d9360((byte *)s_Available_Physical_Memory____d_K_0060ce48);
  FUN_004d9360((byte *)s_Memory_Load__of_total_____d_0060ce28);
  GetSystemInfo(&local_24);
  _DAT_0079bb74 = local_24.dwProcessorType;
  if (local_24.dwProcessorType == 0x182) {
    pcVar3 = s_386_processor_installed_0060cdb0;
  }
  else if (local_24.dwProcessorType == 0x1e6) {
    pcVar3 = s_486_processor_installed_0060cdcc;
  }
  else if (local_24.dwProcessorType == 0x24a) {
    pcVar3 = s_Pentium_processor_installed_0060cde8;
  }
  else {
    pcVar3 = s_Unknown_processor_installed_0060ce08;
  }
  FUN_004d9360((byte *)pcVar3);
  iVar2 = GetSystemMetrics(0x43);
  if (iVar2 == 0) {
    _DAT_0079bb70 = 0;
    pcVar3 = s_Startup___Normal_Boot_0060cd54;
  }
  else if (iVar2 == 1) {
    _DAT_0079bb70 = 1;
    pcVar3 = s_Startup___Safe_Mode_Boot_0060cd6c;
  }
  else {
    if (iVar2 != 2) goto LAB_004e8b35;
    _DAT_0079bb70 = 1;
    pcVar3 = s_Startup___Safe_Mode_Boot_With_Ne_0060cd88;
  }
  FUN_004d9360((byte *)pcVar3);
LAB_004e8b35:
  iVar2 = GetSystemMetrics(0x13);
  if (iVar2 != 0) {
    FUN_004d9360((byte *)s_Mouse_is_present_0060cd40);
    _DAT_0079bb64 = 1;
  }
  iVar2 = GetSystemMetrics(0x3f);
  if (iVar2 != 0) {
    FUN_004d9360((byte *)s_Network_is_present_0060cd2c);
    _DAT_0079bb68 = 1;
  }
  iVar2 = GetSystemMetrics(0x49);
  if (iVar2 != 0) {
    FUN_004d9360((byte *)s_Windows_95_thinks_this_is_a_slow_0060cd00);
    _DAT_0079bb6c = 1;
  }
  return 0;
}


