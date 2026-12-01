
/* ==== FUN_1000_9cba @ 1000:9cba ==== 
 * signature: undefined __cdecl16near FUN_1000_9cba(char * param_1, int param_2, int param_3)
 * body: 1000:9cba-1000:9e71
 */

void __cdecl16near FUN_1000_9cba(char *param_1,int param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  char *pcVar3;
  undefined4 local_37e;
  char local_37a [610];
  char local_118 [14];
  undefined1 local_10a [256];
  char *local_a;
  int local_8;
  char *local_6;
  int local_4;
  
  pcVar3 = FUN_1000_0ff2((char *)CONCAT22(param_2,param_1),'~');
  if (((pcVar3 != (char *)0x0) || (param_3 == 0)) && (DAT_1008_03d0 != 0)) {
    pcVar3 = FUN_1000_0ff2((char *)CONCAT22(param_2,param_1),'\\');
    if (pcVar3 == (char *)0x0) {
      LSTRCPY(unaff_CS,param_1,param_2,local_10a);
      FUN_1000_11f4(param_1,param_2,0x100);
      iVar1 = LSTRLEN(0x11f0,param_1);
      if (param_1[iVar1 + -1] != '\\') {
        LSTRCAT(0x11f0,0xb7bc,0x1000,param_1);
      }
      unaff_CS = 0x11f0;
      LSTRCAT(0x11f0,local_10a,unaff_SS,param_1);
    }
    local_8 = param_2;
    if ((((*(byte *)(*param_1 + 0x145) & 3) != 0) && (param_1[1] == ':')) &&
       ((*(byte *)(*param_1 + 0x145) & 2) != 0)) {
      *param_1 = *param_1 + -0x20;
    }
    pcVar2 = param_1;
    if (*param_1 != '\\') goto LAB_1000_9da5;
    if (param_1[1] != '\\') goto LAB_1000_9da5;
    for (pcVar2 = param_1 + 2; (*pcVar2 != '\0' && (*pcVar2 != '\\')); pcVar2 = pcVar2 + 1) {
    }
    if (*pcVar2 != '\\') goto LAB_1000_9da5;
    do {
      pcVar2 = pcVar2 + 1;
LAB_1000_9da5:
    } while ((*pcVar2 != '\0') && (*pcVar2 != '\\'));
    while( true ) {
      if (*pcVar2 == '\\') {
        pcVar2 = pcVar2 + 1;
      }
      if (*pcVar2 == '\0') break;
      local_4 = local_8;
      for (local_6 = pcVar2; (*local_6 != '\0' && (*local_6 != '\\')); local_6 = local_6 + 1) {
      }
      local_37e = (char *)CONCAT22(local_8,local_6);
      local_a = pcVar2;
      LSTRCPY(unaff_CS,local_6,local_8,local_10a);
      *local_37e = '\0';
      iVar1 = FUN_1000_9ada();
      if (iVar1 == 0) {
        if ((param_3 == 0) && (local_118[0] != '\0')) {
          pcVar2 = local_118;
        }
        else {
          pcVar2 = local_37a;
        }
        LSTRCPY(0x11f0,pcVar2,unaff_SS,local_a);
        FUN_1000_9c70((int)local_37a,unaff_SS);
      }
      iVar1 = LSTRLEN(0x11f0,param_1);
      pcVar2 = param_1 + iVar1;
      local_8 = param_2;
      unaff_CS = 0x11f0;
      LSTRCAT(0x11f0,local_10a,unaff_SS,param_1);
    }
  }
  return;
}


