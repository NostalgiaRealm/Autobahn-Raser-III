
/* ==== FUN_1000_851c @ 1000:851c ==== 
 * signature: undefined __cdecl16near FUN_1000_851c(int param_1)
 * body: 1000:851c-1000:87b0
 */

void __cdecl16near FUN_1000_851c(int param_1)

{
  char *pcVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  char *pcVar9;
  undefined1 local_410 [256];
  char local_310 [256];
  char local_210 [256];
  char local_110 [256];
  int local_10;
  int local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  pcVar9 = (char *)CONCAT22(local_6._2_2_,(char *)local_6);
  iVar6 = 0;
  do {
    uVar7 = (undefined2)((ulong)DAT_1008_03e6 >> 0x10);
    iVar4 = (int)DAT_1008_03e6;
    if (*(int *)(iVar6 * 4 + iVar4 + 2) == 0 && *(int *)(iVar6 * 4 + iVar4) == 0) {
      return;
    }
    if (*(char *)*(undefined4 *)(iVar6 * 4 + iVar4) == '\"') {
      piVar3 = (int *)(iVar6 * 4 + iVar4);
      local_c = piVar3[1];
      pcVar1 = (char *)(*piVar3 + 1);
      local_6 = pcVar9;
      pcVar9 = FUN_1000_0ff2((char *)CONCAT22(local_c,pcVar1),'\"');
      if (pcVar9 != (char *)0x0) {
        iVar4 = -((int)pcVar1 - (int)(char *)pcVar9);
        local_10 = iVar6;
        local_6 = pcVar9;
        FUN_1000_0d92((char *)CONCAT22(unaff_SS,local_110),(char *)CONCAT22(local_c,pcVar1),iVar4);
        local_110[iVar4] = '\0';
        for (; (pcVar9 = local_6, *pcVar1 != '\0' && (*pcVar1 != '\r')); pcVar1 = pcVar1 + 1) {
        }
        while( true ) {
          if (*pcVar1 != '\0') {
            pcVar1 = pcVar1 + 2;
          }
          iVar6 = local_10;
          if (*pcVar1 == '\0') break;
          if (*pcVar1 != '\"') goto LAB_1000_87a4;
          pcVar5 = pcVar1 + 1;
          local_a = (char *)CONCAT22(local_c,pcVar1);
          local_6 = pcVar9;
          pcVar9 = FUN_1000_0ff2((char *)CONCAT22(local_c,pcVar5),'\"');
          iVar6 = (int)((ulong)pcVar9 >> 0x10);
          pcVar2 = (char *)pcVar9;
          pcVar1 = pcVar5;
          local_6._2_2_ = iVar6;
          if (pcVar9 == (char *)0x0) {
LAB_1000_863b:
            pcVar9 = (char *)CONCAT22(local_6._2_2_,(char *)local_6);
          }
          else {
            FUN_1000_0d92((char *)CONCAT22(unaff_SS,local_210),(char *)CONCAT22(local_c,pcVar5),
                          (int)pcVar2 - (int)pcVar5);
            local_210[(int)pcVar2 - (int)pcVar5] = '\0';
            pcVar1 = pcVar2 + 1;
            local_c = iVar6;
            if ((*pcVar1 != ',') || (pcVar2[2] != '\"')) goto LAB_1000_863b;
            pcVar1 = pcVar2 + 3;
            pcVar9 = FUN_1000_0ff2((char *)CONCAT22(iVar6,pcVar1),'\"');
            local_6._2_2_ = (int)((ulong)pcVar9 >> 0x10);
            if (pcVar9 == (char *)0x0) goto LAB_1000_863b;
            iVar6 = (int)(char *)pcVar9 - (int)pcVar1;
            FUN_1000_0d92((char *)CONCAT22(unaff_SS,local_310),(char *)CONCAT22(local_c,pcVar1),
                          iVar6);
            local_310[iVar6] = '\0';
            uVar8 = (undefined2)((ulong)DAT_1008_03d8 >> 0x10);
            uVar7 = *(undefined2 *)(param_1 * 4 + (int)DAT_1008_03d8);
            iVar6 = LSTRCMPI(unaff_CS,CONCAT11((char)((uint)uVar7 >> 8) + '\x02',(char)uVar7),
                             *(undefined2 *)(param_1 * 4 + (int)DAT_1008_03d8 + 2),local_310);
            if (iVar6 == 0) {
LAB_1000_86c6:
              *local_a = '*';
              _WSPRINTF(0x11f0,local_410);
              FUN_1000_87b2(local_410,unaff_SS);
              _WSPRINTF(0x11f0,local_410);
              FUN_1000_87b2(local_410,unaff_SS);
              unaff_CS = 0x11f0;
              _WSPRINTF(0x11f0,local_410);
              FUN_1000_87b2(local_410,unaff_SS);
              uVar7 = (undefined2)((ulong)DAT_1008_03e6 >> 0x10);
              iVar6 = FUN_1000_8814((char *)*(undefined2 *)(local_10 * 4 + (int)DAT_1008_03e6),
                                    *(undefined2 *)(local_10 * 4 + (int)DAT_1008_03e6 + 2));
              pcVar9 = (char *)CONCAT22(local_6._2_2_,(char *)local_6);
              if (iVar6 != 0) {
                unaff_CS = 0x11f0;
                iVar6 = LSTRCMPI(0x11f0,0xbb96,0x1000,local_110);
                pcVar9 = (char *)CONCAT22(local_6._2_2_,(char *)local_6);
                if (iVar6 != 0) {
                  unaff_CS = 0x11f0;
                  _WSPRINTF(0x11f0,local_410);
                  FUN_1000_87b2(local_410,unaff_SS);
                  pcVar9 = (char *)CONCAT22(local_6._2_2_,(char *)local_6);
                }
              }
            }
            else {
              uVar7 = (undefined2)((ulong)DAT_1008_03d8 >> 0x10);
              unaff_CS = 0x11f0;
              iVar6 = LSTRCMPI(0x11f0,*(undefined2 *)(param_1 * 4 + (int)DAT_1008_03d8),
                               *(undefined2 *)(param_1 * 4 + (int)DAT_1008_03d8 + 2),local_110);
              pcVar9 = (char *)CONCAT22(local_6._2_2_,(char *)local_6);
              if (iVar6 == 0) {
                uVar8 = (undefined2)((ulong)DAT_1008_03d8 >> 0x10);
                uVar7 = *(undefined2 *)(param_1 * 4 + (int)DAT_1008_03d8);
                unaff_CS = 0x11f0;
                iVar6 = LSTRCMPI(0x11f0,CONCAT11((char)((uint)uVar7 >> 8) + '\x01',(char)uVar7),
                                 *(undefined2 *)(param_1 * 4 + (int)DAT_1008_03d8 + 2),local_210);
                pcVar9 = (char *)CONCAT22(local_6._2_2_,(char *)local_6);
                if (iVar6 == 0) goto LAB_1000_86c6;
              }
            }
          }
LAB_1000_87a4:
          for (; (*pcVar1 != '\0' && (*pcVar1 != '\r')); pcVar1 = pcVar1 + 1) {
          }
        }
      }
    }
    iVar6 = iVar6 + 1;
  } while( true );
}


