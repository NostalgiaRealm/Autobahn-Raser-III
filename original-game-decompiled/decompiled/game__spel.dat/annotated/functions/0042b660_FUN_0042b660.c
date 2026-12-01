
/* ==== FUN_0042b660 @ 0042b660 ==== 
 * signature: undefined __stdcall FUN_0042b660(int param_1, undefined4 param_2, char * param_3)
 * body: 0042b660-0042b82f
 */

void FUN_0042b660(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  CHAR local_154 [8];
  char local_14c [64];
  byte local_10c [256];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_005bb5b7;
  local_c = ExceptionList;
  iVar6 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  iVar2 = FUN_00449090(&DAT_00755308,(byte *)s_Car_Configurations_005ecde0);
  pcVar3 = *(char **)(iVar2 + 4);
  if (pcVar3 == (char *)0x0) {
    pcVar3 = &DAT_005c9368;
  }
  set_ini_filename(pcVar3);
  iVar2 = read_ini_value_setting(PTR_s_Connected_Object_Assignments_005ec754,PTR_s_Count_005ec758);
  if (iVar2 == 0) {
    if (param_3 == (char *)0x0) {
      ExceptionList = local_c;
      return;
    }
    cVar1 = param_3[-1];
    if ((cVar1 != '\0') && (cVar1 != -1)) {
      param_3[-1] = cVar1 + -1;
      ExceptionList = local_c;
      return;
    }
  }
  else {
    FUN_005a7df9(local_154,&DAT_005ecdf4);
    read_ini_string_setting
              (PTR_s_Connected_Object_Assignments_005ec754,local_154,(LPSTR)local_10c,0x3f);
    iVar4 = get_ini_arguments_online(local_10c,(uint *)0x0);
    while( true ) {
      FUN_004d92d0(0,local_14c,0x3f);
      pcVar3 = &DAT_005c9368;
      if (param_3 != (char *)0x0) {
        pcVar3 = param_3;
      }
      iVar5 = __strcmpi(pcVar3,local_14c);
      if ((iVar5 == 0) || (iVar2 <= iVar6)) break;
      iVar6 = iVar6 + 1;
      FUN_005a7df9(local_154,&DAT_005ecdf8);
      read_ini_string_setting
                (PTR_s_Connected_Object_Assignments_005ec754,local_154,(LPSTR)local_10c,0x3f);
      iVar4 = get_ini_arguments_online(local_10c,(uint *)0x0);
    }
    if (iVar6 == iVar2) {
      if (param_3 == (char *)0x0) {
        ExceptionList = local_c;
        return;
      }
      cVar1 = param_3[-1];
      if ((cVar1 != '\0') && (cVar1 != -1)) {
        param_3[-1] = cVar1 + -1;
        ExceptionList = local_c;
        return;
      }
    }
    else {
      iVar2 = 0;
      if (0 < iVar4 + -1) {
        do {
          iVar2 = iVar2 + 1;
          iVar6 = FUN_004d9280(iVar2);
          FUN_0042b520(param_1,iVar6);
        } while (iVar2 < iVar4 + -1);
      }
      if (param_3 == (char *)0x0) {
        ExceptionList = local_c;
        return;
      }
      cVar1 = param_3[-1];
      if ((cVar1 != '\0') && (cVar1 != -1)) {
        param_3[-1] = cVar1 + -1;
        ExceptionList = local_c;
        return;
      }
    }
  }
  FUN_00599079(param_3 + -1);
  ExceptionList = local_c;
  return;
}


