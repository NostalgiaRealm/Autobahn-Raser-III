
/* ==== FUN_1000_02fc @ 1000:02fc ==== 
 * signature: undefined __stdcall16near FUN_1000_02fc(void)
 * body: 1000:02fc-1000:049f
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_1000_02fc(void)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  undefined2 *puVar7;
  char *pcVar8;
  char *pcVar9;
  int iVar10;
  char *pcVar11;
  undefined2 uVar12;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar13;
  undefined2 in_stack_00000000;
  int iStack_4;
  undefined2 uStack_2;
  
  DAT_1008_0128 = in_stack_00000000;
  uVar13 = FUN_1000_05f2();
  DAT_1008_011c._2_2_ = (undefined2)((ulong)uVar13 >> 0x10);
  uStack_2 = (undefined2)uVar13;
  iStack_4 = DAT_1008_00a6;
  DAT_1008_011c._0_2_ = uStack_2;
  iVar3 = GETMODULEFILENAME(unaff_CS,0x104,uVar13);
  *(undefined1 *)(iStack_4 + iVar3) = 0;
  iVar3 = 1;
  DAT_1008_0112 = 1;
  pcVar8 = (char *)0x81;
LAB_1000_0338:
  do {
    do {
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar2 = *pcVar1;
    } while (cVar2 == ' ');
  } while (cVar2 == '\t');
  if ((cVar2 != '\r') && (cVar2 != '\0')) {
    DAT_1008_0112 = DAT_1008_0112 + 1;
    do {
      pcVar8 = pcVar8 + -1;
LAB_1000_034b:
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar2 = *pcVar1;
      if ((cVar2 == ' ') || (cVar2 == '\t')) goto LAB_1000_0338;
      if ((cVar2 == '\r') || (cVar2 == '\0')) break;
      if (cVar2 == '\"') {
LAB_1000_0384:
        do {
          while( true ) {
            while( true ) {
              pcVar1 = pcVar8;
              pcVar8 = pcVar8 + 1;
              cVar2 = *pcVar1;
              if ((cVar2 == '\r') || (cVar2 == '\0')) goto LAB_1000_03b4;
              if (cVar2 == '\"') goto LAB_1000_034b;
              if (cVar2 == '\\') break;
              iVar3 = iVar3 + 1;
            }
            uVar5 = 0;
            do {
              pcVar11 = pcVar8;
              uVar5 = uVar5 + 1;
              pcVar8 = pcVar11 + 1;
            } while (*pcVar11 == '\\');
            if (*pcVar11 == '\"') break;
            iVar3 = iVar3 + uVar5;
            pcVar8 = pcVar11;
          }
          iVar3 = iVar3 + (uVar5 >> 1) + (uint)((uVar5 & 1) != 0);
        } while ((uVar5 & 1) != 0);
        goto LAB_1000_034b;
      }
      if (cVar2 != '\\') {
        iVar3 = iVar3 + 1;
        goto LAB_1000_034b;
      }
      uVar5 = 0;
      do {
        uVar5 = uVar5 + 1;
        pcVar1 = pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (*pcVar1 == '\\');
      if (*pcVar1 == '\"') {
        iVar3 = iVar3 + (uVar5 >> 1) + (uint)((uVar5 & 1) != 0);
        if ((uVar5 & 1) == 0) goto LAB_1000_0384;
        goto LAB_1000_034b;
      }
      iVar3 = iVar3 + uVar5;
    } while( true );
  }
LAB_1000_03b4:
  uStack_2 = 0x1008;
  iVar10 = (DAT_1008_0112 + 1) * 4;
  iVar3 = -(iVar3 + DAT_1008_0112 + iVar10 + 1U & 0xfffe);
  DAT_1008_0114 = &stack0x0000 + iVar3;
  pcVar11 = &stack0x0000 + iVar10 + iVar3;
  *(undefined2 *)((int)&uStack_2 + iVar3) = unaff_SS;
  uVar12 = *(undefined2 *)((int)&uStack_2 + iVar3);
  *(undefined2 *)(&stack0x0000 + iVar3) = (undefined2)DAT_1008_011c;
  *(undefined2 *)(&stack0x0002 + iVar3) = DAT_1008_011c._2_2_;
  puVar7 = (undefined2 *)(&stack0x0004 + iVar3);
  *(int *)((int)&uStack_2 + iVar3) = (int)&stack0x0000 + iVar3;
  *(undefined2 *)((int)&iStack_4 + iVar3) = 0x3ea;
  DAT_1008_0116 = unaff_SS;
  uVar4 = FUN_1000_066c();
  uVar4 = *(undefined2 *)&DAT_1008_00d8;
  pcVar8 = (char *)0x81;
LAB_1000_03f9:
  do {
    do {
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar2 = *pcVar1;
    } while (cVar2 == ' ');
  } while (cVar2 == '\t');
  if ((cVar2 == '\r') || (cVar2 == '\0')) {
LAB_1000_048c:
    *(undefined2 *)((int)&uStack_2 + iVar3) = 0x48f;
    uVar4 = FUN_1000_066c();
    *puVar7 = 0;
    puVar7[1] = 0;
                    /* WARNING: Could not recover jumptable at 0x1000049c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(undefined2 *)&DAT_1008_0128)();
    return;
  }
  *puVar7 = pcVar11;
  puVar7[1] = unaff_SS;
  puVar7 = puVar7 + 2;
  do {
    pcVar8 = pcVar8 + -1;
LAB_1000_041a:
    pcVar1 = pcVar8;
    pcVar8 = pcVar8 + 1;
    cVar2 = *pcVar1;
    if ((cVar2 == ' ') || (cVar2 == '\t')) {
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = '\0';
      goto LAB_1000_03f9;
    }
    if ((cVar2 == '\r') || (cVar2 == '\0')) {
LAB_1000_0489:
      *pcVar11 = '\0';
      goto LAB_1000_048c;
    }
    pcVar9 = pcVar8;
    if (cVar2 == '\"') {
LAB_1000_0456:
      while( true ) {
        pcVar8 = pcVar9 + 1;
        cVar2 = *pcVar9;
        if ((cVar2 == '\r') || (cVar2 == '\0')) goto LAB_1000_0489;
        if (cVar2 == '\"') break;
        if (cVar2 == '\\') {
          uVar5 = 0;
          do {
            pcVar9 = pcVar8;
            uVar5 = uVar5 + 1;
            pcVar8 = pcVar9 + 1;
          } while (*pcVar9 == '\\');
          if (*pcVar9 == '\"') {
            for (uVar6 = uVar5 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
              pcVar1 = pcVar11;
              pcVar11 = pcVar11 + 1;
              *pcVar1 = '\\';
            }
            if ((uVar5 & 1) == 0) break;
            pcVar1 = pcVar11;
            pcVar11 = pcVar11 + 1;
            *pcVar1 = '\"';
            pcVar9 = pcVar8;
          }
          else {
            for (; uVar5 != 0; uVar5 = uVar5 - 1) {
              pcVar1 = pcVar11;
              pcVar11 = pcVar11 + 1;
              *pcVar1 = '\\';
            }
          }
        }
        else {
          pcVar1 = pcVar11;
          pcVar11 = pcVar11 + 1;
          *pcVar1 = cVar2;
          pcVar9 = pcVar8;
        }
      }
      goto LAB_1000_041a;
    }
    if (cVar2 != '\\') {
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = cVar2;
      goto LAB_1000_041a;
    }
    uVar5 = 0;
    do {
      uVar5 = uVar5 + 1;
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (*pcVar1 == '\\');
    if (*pcVar1 == '\"') {
      for (uVar6 = uVar5 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
        pcVar1 = pcVar11;
        pcVar11 = pcVar11 + 1;
        *pcVar1 = '\\';
      }
      pcVar9 = pcVar8;
      if ((uVar5 & 1) == 0) goto LAB_1000_0456;
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = '\"';
      goto LAB_1000_041a;
    }
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = '\\';
    }
  } while( true );
}


