
/* ==== FUN_004e899a @ 004e899a ==== 
 * signature: undefined4 __fastcall FUN_004e899a(int param_1, char param_2)
 * body: 004e899a-004e899b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_004e899a(int param_1,char param_2)

{
  uint *puVar1;
  int in_EAX;
  BOOL BVar2;
  int iVar3;
  char *unaff_EBX;
  int unaff_ESI;
  char *pcVar4;
  DWORD DStack_48;
  _MEMORYSTATUS _Stack_44;
  _SYSTEM_INFO _Stack_24;
  
  puVar1 = (uint *)(in_EAX + -0x7721ffb2);
  *puVar1 = *puVar1 >> 0xe | *puVar1 << 0x12;
  *(char *)(unaff_ESI + -0x77) = *(char *)(unaff_ESI + -0x77) + (char)unaff_EBX;
  *unaff_EBX = *unaff_EBX + (char)((uint)param_1 >> 8);
  *(int *)(unaff_ESI + -1) = param_1;
  *(char *)(unaff_ESI + -1) = (char)param_1;
  *(int *)(param_1 + -0x76baffb2) = *(int *)(param_1 + -0x76baffb2) + param_1;
  *(char *)(in_EAX + -0x6f6f6f70) = *(char *)(in_EAX + -0x6f6f6f70) + param_2;
  FUN_004d9360((byte *)s_Getting_system_information_0060ceb4);
  DStack_48 = 0x27;
  BVar2 = GetComputerNameA(&DAT_0079bb08,&DStack_48);
  if (BVar2 != 0) {
    FUN_004d9360((byte *)s_Computername____s_0060cea0);
  }
  DStack_48 = 0x27;
  BVar2 = GetUserNameA(&DAT_0079bb38,&DStack_48);
  if (BVar2 != 0) {
    FUN_004d9360((byte *)s_Username____s_0060ce90);
  }
  FUN_004e8830(0x1b);
  GlobalMemoryStatus(&_Stack_44);
  DAT_0079bb78 = _Stack_44.dwTotalPhys;
  DAT_0079bb80 = _Stack_44.dwMemoryLoad;
  DAT_0079bb7c = _Stack_44.dwAvailPhys;
  FUN_004d9360((byte *)s_Total_Physical_Memory____d_Kb_0060ce6c);
  FUN_004d9360((byte *)s_Available_Physical_Memory____d_K_0060ce48);
  FUN_004d9360((byte *)s_Memory_Load__of_total_____d_0060ce28);
  GetSystemInfo(&_Stack_24);
  _DAT_0079bb74 = _Stack_24.dwProcessorType;
  if (_Stack_24.dwProcessorType == 0x182) {
    pcVar4 = s_386_processor_installed_0060cdb0;
  }
  else if (_Stack_24.dwProcessorType == 0x1e6) {
    pcVar4 = s_486_processor_installed_0060cdcc;
  }
  else if (_Stack_24.dwProcessorType == 0x24a) {
    pcVar4 = s_Pentium_processor_installed_0060cde8;
  }
  else {
    pcVar4 = s_Unknown_processor_installed_0060ce08;
  }
  FUN_004d9360((byte *)pcVar4);
  iVar3 = GetSystemMetrics(0x43);
  if (iVar3 == 0) {
    _DAT_0079bb70 = 0;
    pcVar4 = s_Startup___Normal_Boot_0060cd54;
  }
  else if (iVar3 == 1) {
    _DAT_0079bb70 = 1;
    pcVar4 = s_Startup___Safe_Mode_Boot_0060cd6c;
  }
  else {
    if (iVar3 != 2) goto LAB_004e8b35;
    _DAT_0079bb70 = 1;
    pcVar4 = s_Startup___Safe_Mode_Boot_With_Ne_0060cd88;
  }
  FUN_004d9360((byte *)pcVar4);
LAB_004e8b35:
  iVar3 = GetSystemMetrics(0x13);
  if (iVar3 != 0) {
    FUN_004d9360((byte *)s_Mouse_is_present_0060cd40);
    _DAT_0079bb64 = 1;
  }
  iVar3 = GetSystemMetrics(0x3f);
  if (iVar3 != 0) {
    FUN_004d9360((byte *)s_Network_is_present_0060cd2c);
    _DAT_0079bb68 = 1;
  }
  iVar3 = GetSystemMetrics(0x49);
  if (iVar3 != 0) {
    FUN_004d9360((byte *)s_Windows_95_thinks_this_is_a_slow_0060cd00);
    _DAT_0079bb6c = 1;
  }
  return 0;
}


