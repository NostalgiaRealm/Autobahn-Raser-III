
/* ==== FUN_1000_8cde @ 1000:8cde ==== 
 * signature: undefined2 __cdecl16near FUN_1000_8cde(char * param_1, int param_2, char * param_3, int param_4, int param_5)
 * body: 1000:8cde-1000:8e74
 */

undefined2 __cdecl16near
FUN_1000_8cde(char *param_1,int param_2,char *param_3,int param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  undefined2 unaff_CS;
  int unaff_SS;
  char *pcVar3;
  undefined1 local_376 [256];
  byte local_276;
  char acStack_107 [257];
  char *local_6;
  
  pcVar3 = FUN_1000_0ff2((char *)CONCAT22(param_2,param_1),'*');
  if ((pcVar3 == (char *)0x0) &&
     (pcVar3 = FUN_1000_0ff2((char *)CONCAT22(param_2,param_1),'?'), pcVar3 == (char *)0x0)) {
    FUN_1000_8e76(param_1,param_2);
    if ((param_5 != 0) && (*param_3 != '\0')) {
      FUN_1000_aa7e(param_3,param_4,param_1,param_2);
    }
  }
  else {
    iVar1 = LSTRLEN(unaff_CS,param_1);
    if ((2 < iVar1) && (iVar1 = LSTRCMP(0x11f0,0xbbb0,0x1000,param_1 + iVar1 + -3), iVar1 == 0)) {
      iVar1 = LSTRLEN(0x11f0,param_1);
      if (iVar1 < 4) {
        return 0;
      }
      GETWINDOWSDIRECTORY(0x11f0,0x100,acStack_107 + 1);
      iVar1 = LSTRCMPI(0x11f0,acStack_107 + 1,unaff_SS,param_1);
      if (iVar1 == 0) {
        return 0;
      }
      GETSYSTEMDIRECTORY(0x11f0,0x100,acStack_107 + 1);
      iVar1 = LSTRCMPI(0x11f0,acStack_107 + 1,unaff_SS,param_1);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = LSTRCMPI(0x11f0,DAT_1008_06c2,DAT_1008_06c4,param_1);
      if (iVar1 == 0) {
        return 0;
      }
    }
    LSTRCPY(0x11f0,param_1,param_2,acStack_107 + 1);
    iVar1 = LSTRLEN(0x11f0,acStack_107 + 1);
    for (pcVar2 = acStack_107 + iVar1; (acStack_107 + 1 < pcVar2 && (*pcVar2 != '\\'));
        pcVar2 = pcVar2 + -1) {
    }
    if (*pcVar2 == '\\') {
      pcVar2 = pcVar2 + 1;
    }
    iVar1 = FUN_1000_9ada();
    local_6 = pcVar2;
    while (iVar1 == 0) {
      if ((local_276 & 0x10) == 0) {
        LSTRCPY(0x11f0,local_376,unaff_SS,pcVar2);
        FUN_1000_8e76(acStack_107 + 1,unaff_SS);
      }
      iVar1 = FUN_1000_9bbc((int)local_376,unaff_SS);
    }
    FUN_1000_9c70((int)local_376,unaff_SS);
  }
  return 1;
}


