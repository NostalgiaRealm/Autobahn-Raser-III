
/* ==== FUN_1000_8868 @ 1000:8868 ==== 
 * signature: undefined __cdecl16near FUN_1000_8868(int param_1, char * param_2)
 * body: 1000:8868-1000:8a6b
 */

void __cdecl16near FUN_1000_8868(int param_1,char *param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined1 *unaff_SS;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined1 local_324 [260];
  undefined1 local_220 [252];
  undefined1 auStack_124 [4];
  char local_120 [255];
  undefined1 local_21;
  int local_20 [2];
  int local_1c;
  undefined2 local_18;
  int local_16;
  int local_14 [2];
  undefined2 local_10;
  undefined4 local_e;
  char *local_a;
  
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar4 = (char *)param_2;
  for (pcVar5 = pcVar4; ((*pcVar5 != '\n' && (*pcVar5 != '\r')) && (*pcVar5 != '\0'));
      pcVar5 = pcVar5 + 1) {
  }
  for (; (*pcVar5 == '\r' || (*pcVar5 == '\n')); pcVar5 = pcVar5 + 1) {
  }
  if (*pcVar5 == '\0') {
    LSTRCPY(unaff_CS,param_2,local_324);
  }
  else {
    local_e._2_2_ = uVar6;
    LSTRCPY(unaff_CS,pcVar5,uVar6,local_324);
    param_2 = (char *)CONCAT22(local_e._2_2_,pcVar5);
  }
  if (param_1 != 0) {
    iVar9 = param_1;
    local_e = param_2;
    GETWINDOWRECT(0x11f0,local_20,unaff_SS);
    local_1c = local_1c - local_20[0];
    iVar3 = param_1;
    local_16 = SENDMESSAGE(0x11f0,0,0,0,0x31);
    uVar1 = GETDC(0x11f0,param_1,iVar3,iVar9);
    if (local_16 != 0) {
      local_18 = SELECTOBJECT(0x11f0,local_16);
    }
    puVar7 = local_324;
    uVar2 = LSTRLEN(0x11f0,pcVar4);
    GETTEXTEXTENTPOINT(0x11f0,local_14,unaff_SS,uVar2,uVar6,puVar7);
    local_10 = uVar1;
    if (local_1c <= local_14[0]) {
      LSTRCPYN(0x11f0,0x100,local_324,unaff_SS,local_120);
      local_21 = 0;
      pcVar5 = local_120;
      local_a = pcVar5;
      for (; (*pcVar5 != '\0' && (*pcVar5 != '\\')); pcVar5 = pcVar5 + 1) {
      }
      if (*pcVar5 == '\\') {
        pcVar5 = pcVar5 + 1;
      }
      local_a = pcVar5;
      while (local_1c <= local_14[0]) {
        pcVar4 = pcVar5;
        if (*pcVar5 != '.') goto LAB_1000_89af;
        for (; (*pcVar4 != '\0' && (*pcVar4 != '\\')); pcVar4 = pcVar4 + 1) {
        }
        if (*pcVar4 != '\\') goto LAB_1000_89af;
        do {
          pcVar4 = pcVar4 + 1;
LAB_1000_89af:
        } while ((*pcVar4 != '\0') && (*pcVar4 != '\\'));
        if ((*pcVar4 == '\0') || ((int)pcVar4 - (int)pcVar5 < 4)) {
          iVar3 = LSTRLEN(0x11f0,local_120);
          puVar7 = auStack_124 + iVar3;
          pcVar4 = (char *)0x1000;
          puVar8 = (undefined1 *)0xbb16;
        }
        else {
          LSTRCPY(0x11f0,pcVar4,unaff_SS,local_220);
          LSTRCPY(0x11f0,0xbb16,0x1000,pcVar5);
          pcVar4 = pcVar5 + 3;
          puVar8 = unaff_SS;
          puVar7 = unaff_SS;
        }
        LSTRCPY(0x11f0,puVar8,pcVar4,puVar7);
        pcVar4 = local_120;
        puVar7 = unaff_SS;
        uVar6 = LSTRLEN(0x11f0,pcVar4);
        GETTEXTEXTENTPOINT(0x11f0,local_14,unaff_SS,uVar6,puVar7,pcVar4);
      }
      LSTRCPY(0x11f0,local_120,unaff_SS,(char *)local_e);
    }
    if (local_16 != 0) {
      SELECTOBJECT(0x11f0,local_18);
    }
    RELEASEDC(0x11f0,local_10);
  }
  return;
}


