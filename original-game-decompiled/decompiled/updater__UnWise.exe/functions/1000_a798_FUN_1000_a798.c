
/* ==== FUN_1000_a798 @ 1000:a798 ==== 
 * signature: undefined __cdecl16near FUN_1000_a798(void)
 * body: 1000:a798-1000:aa31
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_1000_a798(void)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  char *pcVar8;
  undefined2 uVar9;
  undefined4 uVar10;
  undefined1 local_152 [256];
  char local_52 [64];
  int local_12;
  char *local_10;
  undefined2 in_stack_0000fff2;
  
  uVar4 = 0x1008;
  if (DAT_1008_0404 != '\0') {
    GETWINDOWSDIRECTORY(unaff_CS,0x100,local_152);
    iVar1 = LSTRLEN(0x11f0,local_152);
    if (local_152[iVar1 + -1] != '\\') {
      LSTRCAT(0x11f0,0xb7bc,0x1000,local_152);
    }
    LSTRCAT();
    local_12 = _LCREAT();
    if (local_12 != -1) {
      iVar1 = GETPRIVATEPROFILESTRING
                        (0x11f0,DAT_1008_03ea,DAT_1008_03ec,0x4000,DAT_1008_0720,DAT_1008_0722,
                         0xbd20,0x1000,0xbdaa,0x1000,0xbd22);
      if ((*_DAT_1008_0720 == '\x7f') && (iVar1 == 1)) {
        LSTRCPY(0x11f0,0xbdb2,0x1000,(char *)_DAT_1008_0720);
      }
      else {
        while( true ) {
          pcVar8 = FUN_1000_0ff2(_DAT_1008_0720,'^');
          uVar5 = (undefined2)((ulong)pcVar8 >> 0x10);
          pcVar2 = (char *)pcVar8;
          pcVar7 = pcVar2;
          if (pcVar8 == (char *)0x0) break;
          for (; *pcVar7 != '\0'; pcVar7 = pcVar7 + 1) {
          }
          for (; pcVar2 <= pcVar7; pcVar7 = pcVar7 + -1) {
            pcVar7[1] = *pcVar7;
          }
          *pcVar8 = '\r';
          pcVar2[1] = '\n';
        }
      }
      FUN_1000_aa32();
      uVar5 = DAT_1008_0722;
      pcVar2 = local_10;
      for (pcVar7 = DAT_1008_0720; iVar1 = local_12, *pcVar7 != '\0'; pcVar7 = pcVar7 + 1) {
        if ((((*pcVar7 == '%') && ('0' < pcVar7[1])) && (pcVar7[1] < '9')) && (pcVar7[2] == '%')) {
          if (pcVar7[1] < '5') {
            pcVar3 = (char *)(pcVar7[1] * 0x80 + -0x13fc);
            in_stack_0000fff2 = uVar4;
          }
          else {
            if (pcVar7[1] == '5') {
              if (*(int *)&DAT_1008_06c0 == 0) {
                pcVar3 = (char *)0xc3a4;
              }
              else {
                pcVar3 = (char *)0xc39a;
              }
            }
            else {
              if (pcVar7[1] == '6') {
                pcVar3 = local_52;
                in_stack_0000fff2 = unaff_SS;
                goto LAB_1000_a967;
              }
              if (pcVar7[1] == '7') {
                if (*(int *)&DAT_1008_03d2 == 0) {
                  pcVar3 = (char *)0xc3b6;
                }
                else {
                  pcVar3 = (char *)0xc3ae;
                }
              }
              else {
                pcVar3 = pcVar2;
                if (pcVar7[1] != '8') goto LAB_1000_a967;
                if (*(int *)&DAT_1008_03d2 == 0) {
                  pcVar3 = (char *)0xb7e8;
                }
                else {
                  pcVar3 = (char *)0xc3be;
                }
              }
            }
            in_stack_0000fff2 = 0x1000;
          }
LAB_1000_a967:
          iVar1 = LSTRLEN(0x11f0,pcVar3);
          iVar1 = iVar1 + -3;
          pcVar2 = pcVar3;
          if (iVar1 < 1) {
            if (iVar1 < 0) {
              for (pcVar6 = pcVar7 + 3; *pcVar6 != '\0'; pcVar6 = pcVar6 + 1) {
                pcVar6[iVar1] = *pcVar6;
              }
              pcVar6[iVar1] = '\0';
            }
          }
          else {
            for (pcVar6 = pcVar7 + 3; *pcVar6 != '\0'; pcVar6 = pcVar6 + 1) {
            }
            for (; uVar4 = unaff_SS, pcVar7 + 3 <= pcVar6; pcVar6 = pcVar6 + -1) {
              pcVar6[iVar1] = *pcVar6;
            }
          }
          for (; *pcVar2 != '\0'; pcVar2 = pcVar2 + 1) {
            *pcVar7 = *pcVar2;
            pcVar7 = pcVar7 + 1;
          }
          pcVar7 = pcVar7 + -1;
          local_10 = pcVar3;
        }
      }
      uVar10 = CONCAT22(local_12,*(undefined2 *)&DAT_1008_0722);
      uVar5 = *(undefined2 *)&DAT_1008_0720;
      uVar9 = *(undefined2 *)&DAT_1008_0722;
      uVar4 = LSTRLEN(0x11f0,*(undefined2 *)&DAT_1008_0720);
      _LWRITE(0x11f0,uVar4,uVar9,uVar5);
      _LCLOSE(0x11f0,iVar1,uVar10);
    }
  }
  return;
}


