/* Ghidra 12.1.4 generated C-like pseudocode for Setup.exe.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_1000_0012 @ 1000:0012 ==== 
 * signature: undefined __stdcall16near FUN_1000_0012(void)
 * body: 1000:0012-1000:0017
 */

/* WARNING: Removing unreachable block (ram,0x10000064) */

void FUN_1000_0012(void)

{
  code *pcVar1;
  int iVar2;
  uint in_CX;
  undefined2 in_BX;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_ES;
  bool bVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  
  do {
    do {
      uVar6 = 0x18;
      FUN_1000_01bf();
      uVar4 = INITTASK(uVar6,0);
    } while ((int)uVar4 == 0);
    bVar3 = 0xfeff < in_CX;
    in_CX = in_CX + 0x100;
    DAT_1008_0196 = unaff_ES;
  } while (bVar3);
  DAT_1008_0160 = in_CX;
  DAT_1008_0162 = unaff_SI;
  DAT_1008_0164 = unaff_DI;
  DAT_1008_0166 = in_BX;
  DAT_1008_0168 = unaff_ES;
  DAT_1008_016a = (int)((ulong)uVar4 >> 0x10);
  LOCKSEGMENT(0x1020,0xffff);
  uVar5 = 0x54;
  uVar6 = GETVERSION(0x1020);
  DAT_1008_0198 = CONCAT11((char)uVar6,(char)((uint)uVar6 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1008_019c = (*pcVar1)();
  DAT_1008_019a = CONCAT11((char)DAT_1008_019c,(char)((uint)DAT_1008_019c >> 8));
  DAT_1008_019f = 0;
  WAITEVENT(0x1000,0,uVar5);
  iVar2 = INITAPP(0x1020,DAT_1008_0164);
  if (iVar2 != 0) {
    FUN_1000_00e8();
    FUN_1000_02a4();
    FUN_1000_0448();
    FUN_1000_07dc();
    FUN_1000_00cc();
    FUN_1000_01b8();
    FUN_1000_04fe();
    return;
  }
  FUN_1000_0012();
  return;
}



/* ==== entry @ 1000:0018 ==== 
 * signature: undefined __stdcall16near entry(void)
 * body: 1000:0018-1000:00ca
 */

/* WARNING: Removing unreachable block (ram,0x10000064) */

void entry(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int iVar3;
  uint in_CX;
  undefined2 in_BX;
  undefined2 unaff_SI;
  undefined2 unaff_DI;
  undefined2 unaff_ES;
  bool bVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  
  while ((uVar5 = INITTASK(), (int)uVar5 == 0 ||
         (bVar4 = 0xfeff < in_CX, in_CX = in_CX + 0x100, DAT_1008_0196 = unaff_ES, bVar4))) {
    FUN_1000_01bf();
  }
  DAT_1008_0160 = in_CX;
  DAT_1008_0162 = unaff_SI;
  DAT_1008_0164 = unaff_DI;
  DAT_1008_0166 = in_BX;
  DAT_1008_0168 = unaff_ES;
  DAT_1008_016a = (int)((ulong)uVar5 >> 0x10);
  LOCKSEGMENT(0x1020,0xffff);
  uVar6 = 0x54;
  uVar2 = GETVERSION(0x1020);
  DAT_1008_0198 = CONCAT11((char)uVar2,(char)((uint)uVar2 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1008_019c = (*pcVar1)();
  DAT_1008_019a = CONCAT11((char)DAT_1008_019c,(char)((uint)DAT_1008_019c >> 8));
  DAT_1008_019f = 0;
  WAITEVENT(0x1000,0,uVar6);
  iVar3 = INITAPP(0x1020,DAT_1008_0164);
  if (iVar3 != 0) {
    FUN_1000_00e8();
    FUN_1000_02a4();
    FUN_1000_0448();
    FUN_1000_07dc();
    FUN_1000_00cc();
    FUN_1000_01b8();
    FUN_1000_04fe();
    return;
  }
  FUN_1000_0012();
  return;
}



/* ==== FUN_1000_00cc @ 1000:00cc ==== 
 * signature: undefined __cdecl16near FUN_1000_00cc(void)
 * body: 1000:00cc-1000:00e7
 */

void __cdecl16near FUN_1000_00cc(void)

{
  FUN_1000_09f8(DAT_1008_016a,(char *)CONCAT22(DAT_1008_0168,DAT_1008_0166),DAT_1008_0162,
                DAT_1008_0164);
  return;
}



/* ==== FUN_1000_00e8 @ 1000:00e8 ==== 
 * signature: undefined __cdecl16near FUN_1000_00e8(void)
 * body: 1000:00e8-1000:01b7
 */

/* WARNING: Removing unreachable block (ram,0x100000f4) */
/* WARNING: Removing unreachable block (ram,0x10000116) */

void __cdecl16near FUN_1000_00e8(void)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  code *pcVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 in_BX;
  byte *pbVar8;
  byte *pbVar9;
  undefined2 unaff_ES;
  undefined2 uVar10;
  bool bVar11;
  
  pcVar5 = (code *)swi(0x21);
  (*pcVar5)();
  uVar10 = 0x1000;
  pcVar5 = (code *)swi(0x21);
  DAT_1008_0182 = in_BX;
  DAT_1008_0184 = unaff_ES;
  (*pcVar5)();
  uVar6 = FUN_1000_05c6();
  if (*(int *)&DAT_1008_01fe != 0) {
    bVar11 = false;
    (*(code *)*(undefined2 *)&DAT_1008_01fc)(0x1000,uVar10);
    if (bVar11) {
      FUN_1000_029e();
      return;
    }
    (*(code *)*(undefined2 *)&DAT_1008_01fc)(0x1000);
  }
  iVar4 = *(int *)0x2c;
  if (iVar4 != 0) {
    pbVar9 = (byte *)0x0;
    do {
      if (*pbVar9 == 0) break;
      iVar7 = 0xd;
      pbVar8 = (byte *)s__C_FILE_INFO__1008_0174;
      bVar11 = false;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        pbVar3 = pbVar9;
        pbVar9 = pbVar9 + 1;
        pbVar1 = pbVar8;
        pbVar8 = pbVar8 + 1;
        bVar11 = *pbVar1 == *pbVar3;
      } while (bVar11);
      if (bVar11) {
        pbVar8 = (byte *)0x1a8;
        goto LAB_1000_0188;
      }
      iVar7 = 0x7fff;
      bVar11 = true;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        pbVar1 = pbVar9;
        pbVar9 = pbVar9 + 1;
        bVar11 = *pbVar1 == 0;
      } while (!bVar11);
    } while (bVar11);
  }
LAB_1000_019c:
  FUN_1000_0274();
  FUN_1000_0265();
  FUN_1000_0274();
  return;
LAB_1000_0188:
  pbVar1 = pbVar9;
  pbVar2 = pbVar9 + 1;
  if (*pbVar1 < 0x41) goto LAB_1000_019c;
  pbVar9 = pbVar9 + 2;
  if (*pbVar2 < 0x41) goto LAB_1000_019c;
  pbVar3 = pbVar8;
  pbVar8 = pbVar8 + 1;
  *pbVar3 = *pbVar2 + 0xbf | (*pbVar1 + 0xbf) * '\x10';
  goto LAB_1000_0188;
}



/* ==== FUN_1000_01b8 @ 1000:01b8 ==== 
 * signature: undefined __stdcall16near FUN_1000_01b8(void)
 * body: 1000:01b8-1000:01be
 */

void FUN_1000_01b8(void)

{
  FUN_1000_01d9();
  return;
}



/* ==== FUN_1000_01bf @ 1000:01bf ==== 
 * signature: undefined __stdcall16near FUN_1000_01bf(void)
 * body: 1000:01bf-1000:01c6
 */

void FUN_1000_01bf(void)

{
  FUN_1000_01d9();
  return;
}



/* ==== FUN_1000_01c7 @ 1000:01c7 ==== 
 * signature: undefined FUN_1000_01c7(void)
 * body: 1000:01c7-1000:01d0
 */

/* WARNING: Removing unreachable block (ram,0x1000022f) */

void FUN_1000_01c7(void)

{
  code *pcVar1;
  char cVar2;
  
  DAT_1008_01e1 = 1;
  cVar2 = '\x01';
  FUN_1000_0265();
  FUN_1000_0274();
  FUN_1000_0265();
  FUN_1000_07dc();
  FUN_1000_0265();
  FUN_1000_0274();
  FUN_1000_023c();
  if (cVar2 == '\0') {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}



/* ==== FUN_1000_01d1 @ 1000:01d1 ==== 
 * signature: undefined FUN_1000_01d1(void)
 * body: 1000:01d1-1000:01d8
 */

/* WARNING: Removing unreachable block (ram,0x100001e2) */
/* WARNING: Removing unreachable block (ram,0x1000022f) */

void FUN_1000_01d1(void)

{
  code *pcVar1;
  char cVar2;
  
  DAT_1008_01e1 = 1;
  cVar2 = '\x01';
  FUN_1000_0265();
  FUN_1000_0274();
  FUN_1000_023c();
  if (cVar2 == '\0') {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}



/* ==== FUN_1000_01d9 @ 1000:01d9 ==== 
 * signature: undefined __cdecl16near FUN_1000_01d9(void)
 * body: 1000:01d9-1000:023b
 */

/* WARNING: Removing unreachable block (ram,0x1000022f) */

void __cdecl16near FUN_1000_01d9(void)

{
  code *pcVar1;
  undefined2 in_CX;
  char cVar2;
  
  DAT_1008_01e1 = (undefined1)((uint)in_CX >> 8);
  if ((char)in_CX == '\0') {
    FUN_1000_0265();
    FUN_1000_0274();
    FUN_1000_0265();
    FUN_1000_07dc();
  }
  cVar2 = (char)((uint)in_CX >> 8);
  FUN_1000_0265();
  FUN_1000_0274();
  FUN_1000_023c();
  if (cVar2 == '\0') {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  return;
}



/* ==== FUN_1000_023c @ 1000:023c ==== 
 * signature: undefined __cdecl16near FUN_1000_023c(void)
 * body: 1000:023c-1000:0264
 */

/* WARNING: Removing unreachable block (ram,0x1000025a) */

void __cdecl16near FUN_1000_023c(void)

{
  code *pcVar1;
  
  if (DAT_1008_01fe != 0) {
    (*DAT_1008_01fc)();
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  return;
}



/* ==== FUN_1000_0265 @ 1000:0265 ==== 
 * signature: undefined __cdecl16near FUN_1000_0265(void)
 * body: 1000:0265-1000:0273
 */

void __cdecl16near FUN_1000_0265(void)

{
  int *unaff_SI;
  int *unaff_DI;
  
  while (unaff_SI < unaff_DI) {
    unaff_DI = unaff_DI + -1;
    if ((code *)*unaff_DI != (code *)0x0) {
      (*(code *)*unaff_DI)();
    }
  }
  return;
}



/* ==== FUN_1000_0274 @ 1000:0274 ==== 
 * signature: undefined __cdecl16near FUN_1000_0274(void)
 * body: 1000:0274-1000:0286
 */

void __cdecl16near FUN_1000_0274(void)

{
  int *piVar1;
  int *unaff_SI;
  int *unaff_DI;
  int *piVar2;
  
  while (unaff_SI < unaff_DI) {
    piVar2 = unaff_DI + -2;
    piVar1 = unaff_DI + -1;
    unaff_DI = piVar2;
    if (*piVar2 != 0 || *piVar1 != 0) {
      (*(code *)*piVar2)();
    }
  }
  return;
}



/* ==== FUN_1000_0288 @ 1000:0288 ==== 
 * signature: undefined __cdecl16near FUN_1000_0288(void)
 * body: 1000:0288-1000:029c
 */

void __cdecl16near FUN_1000_0288(void)

{
  FUN_1000_0569(0xfc);
  FUN_1000_0569(0xff);
  return;
}



/* ==== FUN_1000_029e @ 1000:029e ==== 
 * signature: undefined __stdcall16near FUN_1000_029e(void)
 * body: 1000:029e-1000:02a3
 */

void FUN_1000_029e(void)

{
  FUN_1000_04fe();
  return;
}



/* ==== FUN_1000_02a4 @ 1000:02a4 ==== 
 * signature: undefined __stdcall16near FUN_1000_02a4(void)
 * body: 1000:02a4-1000:0447
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_1000_02a4(void)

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
  
  DAT_1008_01e4 = in_stack_00000000;
  uVar13 = FUN_1000_059a();
  DAT_1008_01da._2_2_ = (undefined2)((ulong)uVar13 >> 0x10);
  uStack_2 = (undefined2)uVar13;
  iStack_4 = DAT_1008_0164;
  DAT_1008_01da._0_2_ = uStack_2;
  iVar3 = GETMODULEFILENAME(unaff_CS,0x104,uVar13);
  *(undefined1 *)(iStack_4 + iVar3) = 0;
  iVar3 = 1;
  DAT_1008_01d0 = 1;
  pcVar8 = (char *)0x81;
LAB_1000_02e0:
  do {
    do {
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar2 = *pcVar1;
    } while (cVar2 == ' ');
  } while (cVar2 == '\t');
  if ((cVar2 != '\r') && (cVar2 != '\0')) {
    DAT_1008_01d0 = DAT_1008_01d0 + 1;
    do {
      pcVar8 = pcVar8 + -1;
LAB_1000_02f3:
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar2 = *pcVar1;
      if ((cVar2 == ' ') || (cVar2 == '\t')) goto LAB_1000_02e0;
      if ((cVar2 == '\r') || (cVar2 == '\0')) break;
      if (cVar2 == '\"') {
LAB_1000_032c:
        do {
          while( true ) {
            while( true ) {
              pcVar1 = pcVar8;
              pcVar8 = pcVar8 + 1;
              cVar2 = *pcVar1;
              if ((cVar2 == '\r') || (cVar2 == '\0')) goto LAB_1000_035c;
              if (cVar2 == '\"') goto LAB_1000_02f3;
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
        goto LAB_1000_02f3;
      }
      if (cVar2 != '\\') {
        iVar3 = iVar3 + 1;
        goto LAB_1000_02f3;
      }
      uVar5 = 0;
      do {
        uVar5 = uVar5 + 1;
        pcVar1 = pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (*pcVar1 == '\\');
      if (*pcVar1 == '\"') {
        iVar3 = iVar3 + (uVar5 >> 1) + (uint)((uVar5 & 1) != 0);
        if ((uVar5 & 1) == 0) goto LAB_1000_032c;
        goto LAB_1000_02f3;
      }
      iVar3 = iVar3 + uVar5;
    } while( true );
  }
LAB_1000_035c:
  uStack_2 = 0x1008;
  iVar10 = (DAT_1008_01d0 + 1) * 4;
  iVar3 = -(iVar3 + DAT_1008_01d0 + iVar10 + 1U & 0xfffe);
  DAT_1008_01d2 = &stack0x0000 + iVar3;
  pcVar11 = &stack0x0000 + iVar10 + iVar3;
  *(undefined2 *)((int)&uStack_2 + iVar3) = unaff_SS;
  uVar12 = *(undefined2 *)((int)&uStack_2 + iVar3);
  *(undefined2 *)(&stack0x0000 + iVar3) = (undefined2)DAT_1008_01da;
  *(undefined2 *)(&stack0x0002 + iVar3) = DAT_1008_01da._2_2_;
  puVar7 = (undefined2 *)(&stack0x0004 + iVar3);
  *(int *)((int)&uStack_2 + iVar3) = (int)&stack0x0000 + iVar3;
  *(undefined2 *)((int)&iStack_4 + iVar3) = 0x392;
  DAT_1008_01d4 = unaff_SS;
  uVar4 = FUN_1000_05c6();
  uVar4 = *(undefined2 *)&DAT_1008_0196;
  pcVar8 = (char *)0x81;
LAB_1000_03a1:
  do {
    do {
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
      cVar2 = *pcVar1;
    } while (cVar2 == ' ');
  } while (cVar2 == '\t');
  if ((cVar2 == '\r') || (cVar2 == '\0')) {
LAB_1000_0434:
    *(undefined2 *)((int)&uStack_2 + iVar3) = 0x437;
    uVar4 = FUN_1000_05c6();
    *puVar7 = 0;
    puVar7[1] = 0;
                    /* WARNING: Could not recover jumptable at 0x10000444. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*(undefined2 *)&DAT_1008_01e4)();
    return;
  }
  *puVar7 = pcVar11;
  puVar7[1] = unaff_SS;
  puVar7 = puVar7 + 2;
  do {
    pcVar8 = pcVar8 + -1;
LAB_1000_03c2:
    pcVar1 = pcVar8;
    pcVar8 = pcVar8 + 1;
    cVar2 = *pcVar1;
    if ((cVar2 == ' ') || (cVar2 == '\t')) {
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = '\0';
      goto LAB_1000_03a1;
    }
    if ((cVar2 == '\r') || (cVar2 == '\0')) {
LAB_1000_0431:
      *pcVar11 = '\0';
      goto LAB_1000_0434;
    }
    pcVar9 = pcVar8;
    if (cVar2 == '\"') {
LAB_1000_03fe:
      while( true ) {
        pcVar8 = pcVar9 + 1;
        cVar2 = *pcVar9;
        if ((cVar2 == '\r') || (cVar2 == '\0')) goto LAB_1000_0431;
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
      goto LAB_1000_03c2;
    }
    if (cVar2 != '\\') {
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = cVar2;
      goto LAB_1000_03c2;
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
      if ((uVar5 & 1) == 0) goto LAB_1000_03fe;
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = '\"';
      goto LAB_1000_03c2;
    }
    for (; uVar5 != 0; uVar5 = uVar5 - 1) {
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = '\\';
    }
  } while( true );
}



/* ==== FUN_1000_0448 @ 1000:0448 ==== 
 * signature: undefined __cdecl16near FUN_1000_0448(void)
 * body: 1000:0448-1000:04f4
 */

void __cdecl16near FUN_1000_0448(void)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  char *pcVar12;
  int *piVar13;
  bool bVar14;
  undefined4 uVar15;
  char *pcVar16;
  undefined2 *puVar17;
  
  uVar15 = GETDOSENVIRONMENT();
  iVar6 = (int)((ulong)uVar15 >> 0x10);
  if ((int)uVar15 != 0) {
    iVar6 = 0;
  }
  iVar9 = 0;
  pcVar12 = (char *)0x0;
  iVar5 = -1;
  if (iVar6 != 0) {
    cVar3 = *(char *)0x0;
    while (cVar3 != '\0') {
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        pcVar16 = pcVar12;
        pcVar12 = pcVar12 + 1;
      } while (*pcVar16 != '\0');
      iVar9 = iVar9 + 1;
      pcVar16 = pcVar12;
      pcVar12 = pcVar12 + 1;
      cVar3 = *pcVar16;
    }
  }
  pcVar16 = (char *)FUN_1000_059a();
  uVar7 = (undefined2)((ulong)pcVar16 >> 0x10);
  pcVar12 = (char *)pcVar16;
  puVar17 = (undefined2 *)FUN_1000_059a();
  uVar8 = (undefined2)((ulong)puVar17 >> 0x10);
  DAT_1008_01d6 = (undefined2 *)puVar17;
  piVar10 = (int *)0x0;
  do {
    DAT_1008_01d8 = (undefined2)((ulong)puVar17 >> 0x10);
    puVar4 = (undefined2 *)puVar17;
    if (iVar9 == 0) {
      *puVar4 = 0;
      puVar4[1] = 0;
      return;
    }
    bVar14 = *piVar10 == s__C_FILE_INFO__1008_0174._0_2_;
    if (bVar14) {
      piVar13 = (int *)s__C_FILE_INFO__1008_0174;
      iVar5 = 6;
      piVar11 = piVar10;
      do {
        if (iVar5 == 0) break;
        iVar5 = iVar5 + -1;
        piVar2 = piVar13;
        piVar13 = piVar13 + 1;
        piVar1 = piVar11;
        piVar11 = piVar11 + 1;
        bVar14 = *piVar1 == *piVar2;
      } while (bVar14);
      if (!bVar14) goto LAB_1000_04d2;
    }
    else {
LAB_1000_04d2:
      *puVar4 = pcVar12;
      puVar4[1] = uVar7;
      puVar17 = (undefined2 *)CONCAT22(DAT_1008_01d8,puVar4 + 2);
    }
    do {
      DAT_1008_01d8 = (undefined2)((ulong)puVar17 >> 0x10);
      piVar1 = piVar10;
      piVar10 = (int *)((int)piVar10 + 1);
      iVar5 = *piVar1;
      pcVar16 = pcVar12;
      pcVar12 = pcVar12 + 1;
      *pcVar16 = (char)iVar5;
      puVar17 = (undefined2 *)CONCAT22(DAT_1008_01d8,(undefined2 *)puVar17);
    } while ((char)iVar5 != '\0');
    iVar9 = iVar9 + -1;
  } while( true );
}



/* ==== FUN_1000_04f6 @ 1000:04f6 ==== 
 * signature: undefined FUN_1000_04f6(void)
 * body: 1000:04f6-1000:04fd
 */

int * FUN_1000_04f6(void)

{
  int *piVar1;
  char *pcVar2;
  undefined2 uVar3;
  char *pcVar4;
  int iVar5;
  undefined2 extraout_DX;
  int unaff_BP;
  int *piVar6;
  int *piVar7;
  char *unaff_DI;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar8;
  undefined2 uVar9;
  
  uVar3 = FUN_1000_05c6();
  uVar9 = 3;
  uVar8 = 3;
  FUN_1000_0288();
  FUN_1000_0569(uVar8);
                    /* WARNING: Call to offcut address within same function */
  pcVar4 = (char *)func_0x1000053e(uVar9);
  if (pcVar4 != (char *)0x0) {
    iVar5 = 9;
    if (*pcVar4 == 'M') {
      iVar5 = 0xf;
    }
    pcVar4 = pcVar4 + iVar5;
    iVar5 = 0x22;
    unaff_DI = pcVar4;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      pcVar2 = unaff_DI;
      unaff_DI = unaff_DI + 1;
    } while (*pcVar2 != '\r');
    unaff_DI[-1] = '\0';
  }
  uVar8 = 0;
  FATALAPPEXIT(unaff_CS,pcVar4,uVar3);
  FATALEXIT(0x1020,0xff,uVar8);
  unaff_DI[-0x75] = unaff_DI[-0x75] + (char)extraout_DX;
  in(extraout_DX);
  piVar6 = (int *)&DAT_1008_0210;
  do {
    piVar1 = piVar6;
    piVar6 = piVar6 + 1;
    piVar7 = piVar6;
    if ((*piVar1 == *(int *)(unaff_BP + 4)) || (piVar7 = (int *)0x0, *piVar1 == -1)) {
      return piVar7;
    }
    iVar5 = -1;
    do {
      if (iVar5 == 0) break;
      iVar5 = iVar5 + -1;
      piVar1 = piVar6;
      piVar6 = (int *)((int)piVar6 + 1);
    } while ((char)*piVar1 != '\0');
  } while( true );
}



/* ==== FUN_1000_04fe @ 1000:04fe ==== 
 * signature: int * __stdcall16near FUN_1000_04fe(void)
 * body: 1000:04fe-1000:053d;1000:053f-1000:0568
 */

int * FUN_1000_04fe(void)

{
  int *piVar1;
  char *pcVar2;
  undefined2 in_AX;
  char *pcVar3;
  int iVar4;
  undefined2 extraout_DX;
  int unaff_BP;
  int *piVar5;
  int *piVar6;
  char *unaff_DI;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar7;
  
  FUN_1000_0288();
  FUN_1000_0569(in_AX);
                    /* WARNING: Call to offcut address within same function */
  pcVar3 = (char *)func_0x1000053e();
  if (pcVar3 != (char *)0x0) {
    iVar4 = 9;
    if (*pcVar3 == 'M') {
      iVar4 = 0xf;
    }
    pcVar3 = pcVar3 + iVar4;
    iVar4 = 0x22;
    unaff_DI = pcVar3;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      pcVar2 = unaff_DI;
      unaff_DI = unaff_DI + 1;
    } while (*pcVar2 != '\r');
    unaff_DI[-1] = '\0';
  }
  uVar7 = 0;
  FATALAPPEXIT(unaff_CS,pcVar3,0x1008);
  FATALEXIT(0x1020,0xff,uVar7);
  unaff_DI[-0x75] = unaff_DI[-0x75] + (char)extraout_DX;
  in(extraout_DX);
  piVar5 = (int *)&DAT_1008_0210;
  do {
    piVar1 = piVar5;
    piVar5 = piVar5 + 1;
    piVar6 = piVar5;
    if ((*piVar1 == *(int *)(unaff_BP + 4)) || (piVar6 = (int *)0x0, *piVar1 == -1)) {
      return piVar6;
    }
    iVar4 = -1;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      piVar1 = piVar5;
      piVar5 = (int *)((int)piVar5 + 1);
    } while ((char)*piVar1 != '\0');
  } while( true );
}



/* ==== FUN_1000_0569 @ 1000:0569 ==== 
 * signature: undefined __stdcall16near FUN_1000_0569(undefined2 param_1)
 * body: 1000:0569-1000:0598
 */

void FUN_1000_0569(undefined2 param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  undefined2 unaff_ES;
  
  if (DAT_1008_01e8 != 0) {
    pcVar2 = (char *)func_0x1000053e(param_1);
    if (pcVar2 != (char *)0x0) {
      iVar3 = -1;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        pcVar1 = pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (*pcVar1 != '\0');
      FUN_1000_07e1();
    }
  }
  return;
}



/* ==== FUN_1000_059a @ 1000:059a ==== 
 * signature: undefined __cdecl16near FUN_1000_059a(void)
 * body: 1000:059a-1000:05c4
 */

void __cdecl16near FUN_1000_059a(void)

{
  undefined2 uVar1;
  uint in_AX;
  long lVar2;
  
  uVar1 = DAT_1008_01e6;
  LOCK();
  DAT_1008_01e6 = 0x1000;
  UNLOCK();
  lVar2 = FUN_1000_07fb(in_AX);
  DAT_1008_01e6 = uVar1;
  if (lVar2 != 0) {
    return;
  }
  FUN_1000_04fe();
  return;
}



/* ==== FUN_1000_05c6 @ 1000:05c6 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_05c6(void)
 * body: 1000:05c6-1000:05d5
 */

undefined2 __cdecl16near FUN_1000_05c6(void)

{
  undefined2 unaff_SS;
  
  if (___EXPORTEDSTUB != (code)0xb8) {
    return unaff_SS;
  }
  return uRam100005d7;
}



/* ==== ___EXPORTEDSTUB @ 1000:05d6 ==== 
 * signature: undefined2 __cdecl16far ___EXPORTEDSTUB(void)
 * body: 1000:05d6-1000:05e8
 */

undefined2 __cdecl16far ___EXPORTEDSTUB(void)

{
  return 0;
}



/* ==== FUN_1000_05ea @ 1000:05ea ==== 
 * signature: undefined __cdecl16near FUN_1000_05ea(void)
 * body: 1000:05ea-1000:0678
 */

void __cdecl16near FUN_1000_05ea(void)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int in_CX;
  uint uVar5;
  int iVar6;
  int in_BX;
  uint *unaff_SI;
  undefined2 *puVar7;
  bool bVar8;
  
  if ((*(byte *)(in_BX + 2) & 1) != 0) {
    FUN_1000_06df();
    if ((*unaff_SI & 1) != 0) {
      in_CX = (in_CX - *unaff_SI) + -1;
    }
    uVar4 = *(uint *)(in_BX + 4);
    if (uVar4 != 0) {
      if (!CARRY2(in_CX + 2U,uVar4)) {
        uVar2 = FUN_1000_05c6();
        uVar4 = *(uint *)&DAT_1008_01e6;
        if (uVar4 == 0x1000) goto LAB_1000_063a;
        uVar5 = 0x8000;
        while (uVar4 <= uVar5) {
          uVar5 = uVar5 >> 1;
          if (uVar5 == 0) goto LAB_1000_0653;
        }
        if (uVar5 < 8) goto LAB_1000_0653;
        uVar4 = uVar5 << 1;
        goto LAB_1000_063a;
      }
      uVar5 = 0xfff0;
      if (in_CX + 2U + uVar4 == 0) {
        while( true ) {
          bVar8 = false;
          iVar3 = FUN_1000_0679();
          if (!bVar8) break;
          if (uVar5 == 0xfff0) {
            return;
          }
LAB_1000_0653:
          uVar4 = 0x10;
LAB_1000_063a:
          uVar5 = ~(uVar4 - 1);
        }
        iVar6 = iVar3 - *(int *)(in_BX + 4);
        *(int *)(in_BX + 4) = iVar3;
        *(undefined2 *)(in_BX + 10) = unaff_SI;
        piVar1 = (int *)*(int *)(in_BX + 0xc);
        *piVar1 = iVar6 + -1;
        puVar7 = (undefined2 *)((int)piVar1 + iVar6);
        *puVar7 = 0xfffe;
        *(undefined2 *)(in_BX + 0xc) = puVar7;
      }
    }
  }
  return;
}



/* ==== FUN_1000_0679 @ 1000:0679 ==== 
 * signature: undefined __cdecl16near FUN_1000_0679(void)
 * body: 1000:0679-1000:06de
 */

void __cdecl16near FUN_1000_0679(void)

{
  int in_AX;
  int iVar1;
  int in_BX;
  long lVar2;
  int iVar3;
  int iVar4;
  
  if ((*(byte *)(in_BX + 2) & 4) == 0) {
    iVar3 = *(int *)(in_BX + 6);
    iVar4 = iVar3;
    iVar1 = GLOBALREALLOC(0x1000,0x20,in_AX,in_AX == 0);
    if (iVar1 != 0) {
      if ((iVar1 != iVar3) || (lVar2 = GLOBALSIZE(0x1020,iVar3,iVar4), lVar2 == 0))
      goto LAB_1000_06d4;
      if ((*(byte *)(iVar3 + 2) & 4) != 0) {
        *(int *)(iVar3 + -2) = in_BX + -1;
      }
    }
    return;
  }
LAB_1000_06d4:
  FUN_1000_04fe();
  return;
}



/* ==== FUN_1000_06df @ 1000:06df ==== 
 * signature: undefined __cdecl16near FUN_1000_06df(void)
 * body: 1000:06df-1000:06fe
 */

void __cdecl16near FUN_1000_06df(void)

{
  int in_BX;
  uint *puVar1;
  
  puVar1 = (uint *)*(undefined2 *)(in_BX + 10);
  if (puVar1 == (uint *)*(undefined2 *)(in_BX + 0xc)) {
    puVar1 = (uint *)*(undefined2 *)(in_BX + 8);
  }
  while( true ) {
    if (*puVar1 == 0xfffe) break;
    puVar1 = (uint *)((int)puVar1 + (*puVar1 & 0xfffe) + 2);
  }
  return;
}



/* ==== FUN_1000_0700 @ 1000:0700 ==== 
 * signature: undefined __cdecl16far FUN_1000_0700(void)
 * body: 1000:0700-1000:070a
 */

void __cdecl16far FUN_1000_0700(void)

{
  uint in_CX;
  uint uVar1;
  
  for (uVar1 = in_CX & 0xff; uVar1 != 0; uVar1 = uVar1 - 1) {
  }
  return;
}



/* ==== FUN_1000_070c @ 1000:070c ==== 
 * signature: undefined __stdcall16near FUN_1000_070c(undefined2 * param_1)
 * body: 1000:070c-1000:0729
 */

void FUN_1000_070c(undefined2 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)param_1;
  uVar3 = FUN_1000_07d0();
  *puVar1 = (int)uVar3;
  puVar1[1] = (int)((ulong)uVar3 >> 0x10);
  return;
}



/* ==== FUN_1000_072a @ 1000:072a ==== 
 * signature: undefined4 __stdcall16near FUN_1000_072a(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 1000:072a-1000:07c3
 */

undefined4 FUN_1000_072a(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar10;
  char cVar11;
  uint uVar9;
  
  cVar11 = (int)param_2 < 0;
  if ((bool)cVar11) {
    bVar10 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(uint)bVar10 - param_2;
  }
  if ((int)param_4 < 0) {
    cVar11 = cVar11 + '\x01';
    bVar10 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(uint)bVar10 - param_4;
  }
  uVar7 = param_1;
  uVar3 = param_3;
  uVar5 = param_2;
  uVar9 = param_4;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulong)param_2 % (ulong)param_3 << 0x10 | (ulong)param_1) / (ulong)param_3);
  }
  else {
    do {
      uVar8 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT12((uVar9 & 1) != 0,uVar3) >> 1);
      uVar6 = uVar5 >> 1;
      uVar7 = (uint)(CONCAT12((uVar5 & 1) != 0,uVar7) >> 1);
      uVar5 = uVar6;
      uVar9 = uVar8;
    } while (uVar8 != 0);
    uVar1 = CONCAT22(uVar6,uVar7) / (ulong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulong)param_3 * (uVar1 & 0xffff);
    uVar3 = (uint)((ulong)lVar2 >> 0x10);
    uVar7 = uVar3 + iVar4 * param_4;
    if (((CARRY2(uVar3,iVar4 * param_4)) || (param_2 < uVar7)) ||
       ((param_2 <= uVar7 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  if (cVar11 == '\x01') {
    bVar10 = iVar4 != 0;
    iVar4 = -iVar4;
    uVar3 = -(uint)bVar10 - uVar3;
  }
  return CONCAT22(uVar3,iVar4);
}



/* ==== FUN_1000_07c4 @ 1000:07c4 ==== 
 * signature: undefined __cdecl16near FUN_1000_07c4(void)
 * body: 1000:07c4-1000:07ce
 */

void __cdecl16near FUN_1000_07c4(void)

{
  uint in_CX;
  uint uVar1;
  
  for (uVar1 = in_CX & 0xff; uVar1 != 0; uVar1 = uVar1 - 1) {
  }
  return;
}



/* ==== FUN_1000_07d0 @ 1000:07d0 ==== 
 * signature: undefined __cdecl16near FUN_1000_07d0(void)
 * body: 1000:07d0-1000:07da
 */

void __cdecl16near FUN_1000_07d0(void)

{
  uint in_CX;
  uint uVar1;
  
  for (uVar1 = in_CX & 0xff; uVar1 != 0; uVar1 = uVar1 - 1) {
  }
  return;
}



/* ==== FUN_1000_07dc @ 1000:07dc ==== 
 * signature: undefined __cdecl16near FUN_1000_07dc(void)
 * body: 1000:07dc-1000:07e0
 */

void __cdecl16near FUN_1000_07dc(void)

{
  return;
}



/* ==== FUN_1000_07e1 @ 1000:07e1 ==== 
 * signature: undefined __stdcall16near FUN_1000_07e1(void)
 * body: 1000:07e1-1000:07e6
 */

void FUN_1000_07e1(void)

{
  FUN_1000_04fe();
  return;
}



/* ==== FUN_1000_07fb @ 1000:07fb ==== 
 * signature: undefined __cdecl16near FUN_1000_07fb(uint param_1)
 * body: 1000:07fb-1000:088f
 */

void __cdecl16near FUN_1000_07fb(uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 uVar3;
  int in_BX;
  uint uVar4;
  code *pcVar5;
  undefined2 uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  
  uVar6 = 0x1008;
  do {
    if (param_1 < 0xffe7) {
      bVar9 = false;
      if (*(int *)((int)(undefined4 *)&DAT_1008_01ec + 2) != 0) {
        pcVar5 = (code *)0x8fa;
        while( true ) {
          uVar4 = *(uint *)&DAT_1008_01f6;
          uVar7 = (uint)((ulong)*(undefined4 *)&DAT_1008_01f0 >> 0x10);
          in_BX = (int)*(undefined4 *)&DAT_1008_01f0;
          uVar8 = uVar7;
          do {
            do {
              (*pcVar5)();
              if (!bVar9) {
                uVar3 = extraout_DX;
                if (pcVar5 == (code *)0x8fa) goto LAB_1000_0865;
                goto LAB_1000_0862;
              }
              puVar1 = (undefined4 *)(in_BX + 0xe);
              in_BX = (int)*puVar1;
              bVar9 = uVar7 < uVar4;
              bVar10 = uVar7 != uVar4;
              uVar7 = (uint)((ulong)*puVar1 >> 0x10);
            } while (bVar10);
            uVar4 = *(uint *)((int)*(undefined4 *)&DAT_1008_01f0 + 0x14);
            uVar7 = (uint)((ulong)*(undefined4 *)&DAT_1008_01ec >> 0x10);
            in_BX = (int)*(undefined4 *)&DAT_1008_01ec;
            bVar9 = uVar7 < uVar8;
            bVar10 = uVar7 != uVar8;
            uVar8 = uVar7;
          } while (bVar10);
          bVar9 = pcVar5 < (code *)0x5ea;
          if (pcVar5 == (code *)0x5ea) break;
          pcVar5 = (code *)0x5ea;
        }
      }
      FUN_1000_0976();
      uVar3 = extraout_DX_00;
      if (!bVar9) {
LAB_1000_0862:
        FUN_1000_08fa();
LAB_1000_0865:
        *(undefined2 *)((int)(undefined4 *)&DAT_1008_01f0 + 2) = uVar3;
        *(int *)&DAT_1008_01f0 = in_BX;
        return;
      }
    }
    if (*(int *)&DAT_1008_01ea == 0) {
      return;
    }
    iVar2 = (*(code *)*(undefined2 *)&DAT_1008_01ea)(param_1);
    if (iVar2 == 0) {
      return;
    }
  } while( true );
}



/* ==== FUN_1000_0890 @ 1000:0890 ==== 
 * signature: undefined __cdecl16near FUN_1000_0890(void)
 * body: 1000:0890-1000:08c3
 */

void __cdecl16near FUN_1000_0890(void)

{
  int *piVar1;
  int in_AX;
  undefined2 *in_BX;
  undefined2 *puVar2;
  
  in_BX[2] = in_AX + (int)in_BX;
  puVar2 = (undefined2 *)(in_AX + (int)in_BX + -2);
  piVar1 = in_BX + 0xb;
  *puVar2 = 0xfffe;
  in_BX[6] = puVar2;
  *piVar1 = in_AX + -0x19;
  *in_BX = 0x1008;
  in_BX[4] = piVar1;
  in_BX[5] = piVar1;
  in_BX[7] = 0;
  in_BX[8] = 0;
  in_BX[9] = 0;
  in_BX[10] = 0;
  return;
}



/* ==== FUN_1000_08c4 @ 1000:08c4 ==== 
 * signature: undefined __cdecl16near FUN_1000_08c4(void)
 * body: 1000:08c4-1000:08f9
 */

void __cdecl16near FUN_1000_08c4(void)

{
  int in_BX;
  int iVar1;
  int *unaff_DI;
  undefined2 unaff_ES;
  undefined2 uVar2;
  
  if (unaff_DI[1] == 0) {
    unaff_DI[1] = 0x1008;
    *unaff_DI = in_BX;
  }
  else {
    uVar2 = (undefined2)((ulong)*(undefined4 *)(unaff_DI + 4) >> 0x10);
    iVar1 = (int)*(undefined4 *)(unaff_DI + 4);
    *(undefined2 *)(iVar1 + 0x10) = 0x1008;
    *(int *)(iVar1 + 0xe) = in_BX;
    *(undefined2 *)(in_BX + 0x14) = uVar2;
    *(int *)(in_BX + 0x12) = iVar1;
  }
  unaff_DI[5] = 0x1008;
  unaff_DI[4] = in_BX;
  unaff_DI[3] = 0x1008;
  unaff_DI[2] = in_BX;
  return;
}



/* ==== FUN_1000_08fa @ 1000:08fa ==== 
 * signature: uint * __cdecl16near FUN_1000_08fa(void)
 * body: 1000:08fa-1000:0920;1000:0922-1000:0975
 */

uint * __cdecl16near FUN_1000_08fa(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int in_CX;
  uint uVar4;
  int in_BX;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  
  uVar4 = in_CX + 1U & 0xfffe;
  puVar7 = (uint *)*(undefined2 *)(in_BX + 10);
  puVar5 = (uint *)*(undefined2 *)(in_BX + 0xc);
  do {
    while( true ) {
      puVar1 = puVar7 + 1;
      uVar3 = *puVar7;
      puVar6 = puVar1;
      if ((uVar3 & 1) != 0) {
        while( true ) {
          uVar2 = uVar3 - 1;
          if (uVar4 <= uVar2) {
            *puVar7 = uVar4;
            puVar7 = puVar1;
            if (uVar2 != uVar4) {
              *(int *)((int)puVar1 + uVar4) = (uVar2 - uVar4) + -1;
              puVar7 = (uint *)((int)((int)puVar1 + uVar4) - uVar4);
            }
            *(int *)(in_BX + 10) = (int)puVar7 + uVar4;
            return puVar1;
          }
          if (CARRY2((uint)puVar1,uVar2)) goto LAB_1000_0953;
          puVar6 = (uint *)((int)puVar1 + uVar2) + 1;
          uVar3 = *(uint *)((int)puVar1 + uVar2);
          if ((uVar3 & 1) == 0) break;
          uVar3 = uVar3 + uVar2 + 2;
          *puVar7 = uVar3;
        }
      }
      if (puVar6 + -1 < puVar5) break;
      if (((uint)puVar5 & 1) != 0) goto LAB_1000_0953;
      puVar7 = (uint *)*(undefined2 *)(in_BX + 8);
      if ((uint *)*(undefined2 *)(in_BX + 10) == puVar7) goto LAB_1000_0953;
      puVar5 = (uint *)((int)*(undefined2 *)(in_BX + 10) + -1);
    }
    puVar7 = (uint *)((int)puVar6 + uVar3);
  } while (!CARRY2((uint)puVar6,uVar3));
LAB_1000_0953:
  puVar7 = (uint *)*(undefined2 *)(in_BX + 8);
  *(undefined2 *)(in_BX + 10) = puVar7;
  return puVar7;
}



/* ==== FUN_1000_0976 @ 1000:0976 ==== 
 * signature: undefined __cdecl16near FUN_1000_0976(void)
 * body: 1000:0976-1000:09f6
 */

void __cdecl16near FUN_1000_0976(void)

{
  int in_CX;
  uint uVar1;
  uint uVar2;
  int unaff_DI;
  undefined4 uVar3;
  long lVar4;
  uint uVar5;
  undefined2 uVar6;
  
  uVar2 = in_CX + 0x1019U & 0xf000;
  uVar1 = (uint)(uVar2 == 0);
  uVar6 = 0x80;
  uVar5 = 0;
  uVar2 = GLOBALALLOC(0x1000,uVar2,uVar1);
  if (uVar2 != 0) {
    if ((uVar5 & 1) != 0) {
      uVar1 = uVar2;
      uVar3 = GLOBALLOCK(0x1020,uVar2,uVar2,uVar6);
      uVar2 = (uint)((ulong)uVar3 >> 0x10);
      if (((int)uVar3 != 0) || (uVar2 == 0)) goto LAB_1000_09ed;
    }
    lVar4 = GLOBALSIZE(0x1020,uVar2);
    if (lVar4 == 0) {
LAB_1000_09ed:
      FUN_1000_04fe();
      return;
    }
    *(uint *)0x6 = uVar1;
    *(undefined2 *)0x2 = *(undefined2 *)(unaff_DI + 0xc);
    FUN_1000_0890();
    FUN_1000_08c4();
  }
  return;
}



/* ==== FUN_1000_09f8 @ 1000:09f8 ==== 
 * signature: undefined2 __stdcall16near FUN_1000_09f8(undefined2 param_1, char * param_2, int param_3, undefined2 param_4)
 * body: 1000:09f8-1000:0e96
 */

undefined2 FUN_1000_09f8(undefined2 param_1,char *param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  bool bVar5;
  char *pcVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  int iVar12;
  undefined1 local_39c [256];
  undefined1 local_29c [256];
  undefined1 local_19c [136];
  char local_114 [128];
  char local_94 [128];
  char *local_14;
  undefined2 local_12;
  int local_10;
  int local_e;
  undefined4 local_c;
  char local_7;
  undefined4 local_6;
  
  local_12 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar2 = (char *)param_2;
  if ((*param_2 == '/') && ((pcVar2[1] == 'S' || (pcVar2[1] == 's')))) {
    DAT_1008_03aa = 1;
  }
  GETMODULEFILENAME(unaff_CS,0x100,local_29c,unaff_SS);
  local_6._2_2_ = local_12;
  for (pcVar3 = pcVar2; (*pcVar3 != '\0' && (*pcVar3 != '\x7f')); pcVar3 = pcVar3 + 1) {
  }
  local_14 = pcVar2;
  local_6._0_2_ = pcVar2;
  if (*pcVar3 != '\0') {
    uVar4 = 0;
    *pcVar3 = '\0';
    while ((pcVar2 = pcVar3 + 1, *pcVar2 != '\0' && (*pcVar2 != ' '))) {
      uVar4 = ((int)*pcVar2 + uVar4 * 10) - 0x30;
      pcVar3 = pcVar2;
    }
    bVar5 = CARRY2(DAT_1008_0014,uVar4);
    DAT_1008_0014 = DAT_1008_0014 + uVar4;
    DAT_1008_0016 = DAT_1008_0016 + ((int)uVar4 >> 0xf) + (uint)bVar5;
    LSTRCPY(0x1020,pcVar3 + 2,local_12,local_29c);
  }
  DAT_1008_039e = _LOPEN(0x1020,0,local_29c);
  if (DAT_1008_039e < 0) {
LAB_1000_0ab3:
    FUN_1000_1376();
    return 0;
  }
  FUN_1000_14d2();
  DAT_1008_0396 = DAT_1008_0014;
  DAT_1008_0398 = DAT_1008_0016;
  DAT_1008_038e = DAT_1008_0014;
  DAT_1008_0390 = DAT_1008_0016;
  _LLSEEK(0x1020,0,DAT_1008_0014,DAT_1008_0016);
  _LREAD(0x1020,1,&local_7,unaff_SS);
  if (local_7 != '\0') {
    _LREAD(0x1020,local_7,local_39c,unaff_SS);
    _LREAD(0x1020,4,&local_6,unaff_SS);
    iVar1 = _LOPEN(0x1020,0,local_39c);
    if (iVar1 < 0) {
      local_39c[0] = 0;
    }
    else {
      iVar12 = iVar1;
      pcVar6 = (char *)_LLSEEK(0x1020,2,0,0);
      if (pcVar6 != (char *)CONCAT22(local_6._2_2_,(char *)local_6)) {
        local_39c[0] = 0;
      }
      _LCLOSE(0x1020,iVar1,iVar12);
    }
  }
  _LREAD(0x1020,4,0x3ac,0x1008);
  _LREAD(0x1020,0xc,0x37a,0x1008);
  _LREAD(0x1020,8,0x3ee,0x1008);
  _LREAD(0x1020,0x38,0x3b6,0x1008);
  if ((DAT_1008_03ad & 0x10) != 0) {
    DAT_1008_03b0 = 1;
  }
  if ((((DAT_1008_03ac & 0x80) != 0) && (DAT_1008_03aa == 0)) && ((DAT_1008_03ac & 3) != 2)) {
    FUN_1000_138e();
  }
  if ((param_3 == 0) && (iVar1 = FUN_1000_0e98(param_4), iVar1 == 0)) {
    return 0;
  }
  iVar1 = FUN_1000_0f00(param_4);
  if (iVar1 == 0) {
    return 0;
  }
  DAT_1008_038a = DAT_1008_0364;
  DAT_1008_038c = param_4;
  if (DAT_1008_03ec != 0 || DAT_1008_03ea != 0) {
    local_6 = (char *)_LLSEEK(0x1020,1,0,0);
    local_c = _LLSEEK(0x1020,2,0,0);
    _LLSEEK(0x1020,0,local_6);
    if (local_c != CONCAT22(DAT_1008_03ec,DAT_1008_03ea)) goto LAB_1000_0ab3;
  }
  uVar11 = 0x1000;
  uVar7 = MAKEPROCINSTANCE(0x1020,param_4,0x2596);
  DAT_1008_0402 = (undefined2)((ulong)uVar7 >> 0x10);
  DAT_1008_0400 = (undefined2)uVar7;
  uVar10 = 0x1000;
  uVar7 = MAKEPROCINSTANCE(0x1020,param_4,0x299c);
  DAT_1008_0406 = (undefined2)((ulong)uVar7 >> 0x10);
  DAT_1008_0404 = (undefined2)uVar7;
  uVar9 = 2;
  DAT_1008_03f6 =
       GLOBALALLOC(0x1020,DAT_1008_03b6 + 1,DAT_1008_03b8 + (uint)(0xfffe < DAT_1008_03b6));
  uVar7 = GLOBALLOCK(0x1020,DAT_1008_03f6,uVar9,uVar10,uVar11);
  DAT_1008_03fa = (undefined2)((ulong)uVar7 >> 0x10);
  DAT_1008_03f8 = (undefined2)uVar7;
  DAT_1008_0430 = 0x2890;
  DAT_1008_0432 = 0x1000;
  uVar9 = 0x1000;
  DAT_1008_03fc = DAT_1008_03f8;
  DAT_1008_03fe = DAT_1008_03fa;
  FUN_1000_2596((int *)0x0,DAT_1008_03ba,DAT_1008_03bc,0,0,DAT_1008_039e);
  DAT_1008_03fe = 0;
  DAT_1008_03fc = 0;
  if (local_7 == '\0') {
    FUN_1000_1308((int)local_39c,unaff_SS);
    uVar9 = _LCREAT(0x1000,0,local_39c);
    _LCLOSE(0x1020,uVar9);
    iVar1 = _LOPEN();
    if (iVar1 < 0) goto LAB_1000_0ab3;
    FUN_1000_2596((int *)0x0,DAT_1008_03be,DAT_1008_03c0,iVar1,iVar1 >> 0xf,DAT_1008_039e);
    uVar9 = 0x1020;
    _LCLOSE(0x1000,iVar1);
  }
  local_10 = 1;
  local_e = 0;
  local_94[0] = '\0';
  if (DAT_1008_03a2 == '\0') {
    pcVar2 = (char *)LOADLIBRARY(uVar9,local_39c);
    uVar7 = CONCAT22(DAT_1008_0444,DAT_1008_0442);
    if ((char *)0x1f < pcVar2) {
      pcVar8 = (code *)GETPROCADDRESS();
      DAT_1008_0438 = (int)((ulong)pcVar8 >> 0x10);
      DAT_1008_0436 = (code *)pcVar8;
      uVar7 = GETPROCADDRESS(0x1020,0x28c4,0x1000);
      DAT_1008_0418 = (undefined2)((ulong)uVar7 >> 0x10);
      DAT_1008_0416 = (undefined2)uVar7;
      uVar7 = GETPROCADDRESS(0x1020,0x28d2,0x1000);
      DAT_1008_0388 = (undefined2)((ulong)uVar7 >> 0x10);
      DAT_1008_0386 = (undefined2)uVar7;
      uVar7 = GETPROCADDRESS(0x1020,0x28e2,0x1000);
      DAT_1008_0362 = (undefined2)((ulong)uVar7 >> 0x10);
      DAT_1008_0360 = (undefined2)uVar7;
      uVar7 = GETPROCADDRESS(0x1020,0x28ee,0x1000);
      DAT_1008_0432 = (undefined2)((ulong)uVar7 >> 0x10);
      DAT_1008_0430 = (undefined2)uVar7;
      uVar7 = GETPROCADDRESS(0x1020,0x28f8,0x1000);
    }
    DAT_1008_0444 = (undefined2)((ulong)uVar7 >> 0x10);
    DAT_1008_0442 = (undefined2)uVar7;
    local_6._0_2_ = pcVar2;
    if (DAT_1008_0438 == 0 && DAT_1008_0436 == (code *)0x0) {
      if (local_7 == '\0') {
        uVar10 = 0x294c;
      }
      else {
        uVar10 = 0x290a;
      }
      local_6._2_2_ = 0x1000;
      uVar9 = 0x1020;
      MESSAGEBOX(0x1020,0,0x2902,0x1000,uVar10,0x1000);
    }
    else {
      local_6._2_2_ = (*DAT_1008_0436)(0x1020,local_114);
      uVar9 = 0x1020;
      FREELIBRARY(0x1020,(char *)local_6);
    }
  }
  else {
    FUN_1000_1376();
  }
  FUN_1000_15a2();
  uVar10 = uVar9;
  if (local_7 == '\0') {
    uVar10 = 0x1020;
    OPENFILE(uVar9,0x200,local_19c,unaff_SS,local_39c);
  }
  if (DAT_1008_0434 != 0) {
    uVar10 = 0x1020;
    DELETEOBJECT();
  }
  if ((local_10 != 1) || (uVar9 = uVar10, pcVar6 = local_6, local_e != 0)) {
    uVar9 = 0x1020;
    EXITWINDOWS(uVar10,0,local_10);
    pcVar6 = local_6;
  }
  local_6._2_2_ = (undefined2)((ulong)pcVar6 >> 0x10);
  if (local_94[0] != '\0') {
    local_6 = pcVar6;
    if (local_114[0] == '\0') {
      WINEXEC(uVar9,5,local_94);
      return local_6._2_2_;
    }
    EXITWINDOWSEXEC();
    return local_6._2_2_;
  }
  return local_6._2_2_;
}



/* ==== FUN_1000_0e98 @ 1000:0e98 ==== 
 * signature: undefined __cdecl16near FUN_1000_0e98(undefined2 param_1)
 * body: 1000:0e98-1000:0efe
 */

void __cdecl16near FUN_1000_0e98(undefined2 param_1)

{
  undefined2 unaff_CS;
  undefined2 uVar1;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  local_1c = 0;
  local_1a = 0x1018;
  local_18 = 0x1000;
  local_16 = 0;
  local_14 = 0;
  local_12 = param_1;
  local_10 = LOADICON(unaff_CS,0x6c,0);
  uVar1 = 0;
  local_e = LOADCURSOR(0x1020,0x7f00,0);
  local_c = GETSTOCKOBJECT(0x1020,0,uVar1,param_1);
  local_8 = 0;
  local_a = 0;
  local_6 = DAT_1008_0018;
  local_4 = DAT_1008_001a;
  REGISTERCLASS(0x1020,&local_1c);
  return;
}



/* ==== FUN_1000_0f00 @ 1000:0f00 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_0f00(undefined2 param_1)
 * body: 1000:0f00-1000:0ff6
 */

undefined2 __cdecl16near FUN_1000_0f00(undefined2 param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SI;
  undefined2 unaff_CS;
  int iVar3;
  int iVar4;
  
  if ((DAT_1008_03ac & 8) == 0) {
    uVar2 = 0x8004;
  }
  else {
    uVar2 = 0xcd;
  }
  DAT_1008_0364 =
       CREATEWINDOW(unaff_CS,0,0,param_1,0,0,0,0x8000,0,0x8000,0,uVar2,0x296c,0x1000,DAT_1008_0018,
                    DAT_1008_001a,unaff_SI);
  if (DAT_1008_0364 == 0) {
    return 0;
  }
  iVar1 = GETDC(0x1020,DAT_1008_0364);
  DAT_1008_03a4 = GETDEVICECAPS(0x1020,8);
  DAT_1008_03a6 = GETDEVICECAPS(0x1020,10);
  iVar3 = 0x1020;
  uVar2 = 0xf6d;
  iVar4 = DAT_1008_0364;
  RELEASEDC(0x1020,iVar1);
  if (DAT_1008_03aa == 0) {
    if ((DAT_1008_03ac & 3) == 0) {
      iVar3 = 3;
      iVar1 = DAT_1008_0364;
    }
    else {
      if ((DAT_1008_03ac & 3) != 1) goto LAB_1000_0fbc;
      DAT_1008_03a6 = (int)(DAT_1008_03a6 * 3 + (DAT_1008_03a6 * 3 >> 0xf & 3U)) >> 2;
      iVar1 = DAT_1008_0364;
      SETWINDOWPOS(0x1020,4,DAT_1008_03a6,DAT_1008_03a4,0,0,0);
      uVar2 = 5;
      iVar3 = DAT_1008_0364;
    }
    SHOWWINDOW(0x1020,uVar2);
  }
LAB_1000_0fbc:
  if ((DAT_1008_03aa != 0) || ((DAT_1008_03ac & 3) == 2)) {
    SETWINDOWPOS(0x1020,4,DAT_1008_03a6,DAT_1008_03a4,0,0,0);
  }
  FUN_1000_0ff8();
  UPDATEWINDOW(0x1020,DAT_1008_0364,iVar3,iVar1,iVar4);
  return 1;
}



/* ==== FUN_1000_0ff8 @ 1000:0ff8 ==== 
 * signature: undefined __cdecl16near FUN_1000_0ff8(void)
 * body: 1000:0ff8-1000:1017
 */

void __cdecl16near FUN_1000_0ff8(void)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_a [4];
  undefined2 local_6;
  undefined2 local_4;
  
  GETCLIENTRECT(unaff_CS,local_a,unaff_SS);
  DAT_1008_03a4 = local_6;
  DAT_1008_03a6 = local_4;
  return;
}



/* ==== FUN_1000_1308 @ 1000:1308 ==== 
 * signature: undefined __cdecl16near FUN_1000_1308(int param_1, undefined2 param_2)
 * body: 1000:1308-1000:1375
 */

void __cdecl16near FUN_1000_1308(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined1 local_90 [136];
  char *local_8;
  undefined2 local_6;
  int local_4;
  
  uVar4 = param_2;
  GETWINDOWSDIRECTORY(unaff_CS,0x100,param_1);
  local_4 = 0;
  uVar3 = param_2;
  iVar1 = LSTRLEN(0x1020,param_1);
  local_8 = (char *)(iVar1 + param_1) + -1;
  local_6 = param_2;
  iVar2 = local_4;
  if (*local_8 != '\\') {
    local_8 = (char *)(iVar1 + param_1);
  }
  do {
    _WSPRINTF(0x1020,local_8,local_6,0x296e,0x1000,iVar2,uVar3,uVar4);
    iVar1 = OPENFILE(0x1020,0x4000,local_90,unaff_SS,param_1);
    iVar2 = iVar2 + 1;
  } while (iVar1 != -1);
  return;
}



/* ==== FUN_1000_1376 @ 1000:1376 ==== 
 * signature: undefined __cdecl16near FUN_1000_1376(void)
 * body: 1000:1376-1000:138d
 */

void __cdecl16near FUN_1000_1376(void)

{
  undefined2 unaff_CS;
  
  MESSAGEBOX(unaff_CS,0,0x2902,0x1000,0x297c,0x1000);
  return;
}



/* ==== FUN_1000_138e @ 1000:138e ==== 
 * signature: undefined __cdecl16near FUN_1000_138e(void)
 * body: 1000:138e-1000:14d0
 */

void __cdecl16near FUN_1000_138e(void)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined2 *puVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined1 local_10 [2];
  undefined1 local_e;
  undefined1 local_c;
  undefined2 local_a;
  undefined4 local_8;
  int local_4;
  
  if (((DAT_1008_0380 != 0) || (DAT_1008_0382 != 0)) || (DAT_1008_0384 != 0)) {
    uVar9 = DAT_1008_0364;
    uVar2 = GETDC();
    local_a = uVar2;
    iVar3 = GETDEVICECAPS(0x1020,0xe);
    uVar7 = local_a;
    iVar4 = GETDEVICECAPS(0x1020,0xc);
    if (7 < iVar4 * iVar3) {
      uVar10 = 0x42;
      uVar5 = GLOBALALLOC(0x1020,0x184,0);
      puVar8 = (undefined2 *)GLOBALLOCK(0x1020,uVar5,uVar10,uVar7,uVar2,uVar9);
      local_8 = puVar8;
      ((undefined2 *)puVar8)[1] = 0x60;
      *puVar8 = 0x300;
      iVar3 = 0;
      while( true ) {
        local_8._2_2_ = (undefined2)((ulong)puVar8 >> 0x10);
        uVar7 = local_8._2_2_;
        local_8._0_2_ = (undefined2 *)puVar8;
        if (0x5f < iVar3) break;
        iVar4 = 0;
        local_4 = iVar3;
        while( true ) {
          local_8._2_2_ = (undefined2)((ulong)puVar8 >> 0x10);
          local_8._0_2_ = (undefined2 *)puVar8;
          if (2 < iVar4) break;
          iVar1 = iVar4 * 2;
          iVar6 = (*(int *)(iVar1 + 0x380) * iVar3) / 0x5f + *(int *)(iVar1 + 0x37a);
          local_8 = puVar8;
          *(int *)(local_10 + iVar1) = iVar6;
          if (iVar6 < 0) {
            *(undefined2 *)(local_10 + iVar4 * 2) = 0;
          }
          puVar8 = local_8;
          if (0xff < *(int *)(local_10 + iVar4 * 2)) {
            *(undefined2 *)(local_10 + iVar4 * 2) = 0xff;
            puVar8 = local_8;
          }
          iVar4 = iVar4 + 1;
        }
        *(undefined1 *)((undefined2 *)local_8 + iVar3 * 2 + 2) = local_10[0];
        *(undefined1 *)((int)(undefined2 *)local_8 + iVar3 * 4 + 5) = local_e;
        *(undefined1 *)((undefined2 *)local_8 + iVar3 * 2 + 3) = local_c;
        *(undefined1 *)((int)(undefined2 *)local_8 + iVar3 * 4 + 7) = 0;
        iVar3 = iVar3 + 1;
      }
      local_4 = DAT_1008_0434;
      uVar9 = local_8._2_2_;
      DAT_1008_0434 = CREATEPALETTE(0x1020,(undefined2 *)local_8);
      local_8 = puVar8;
      uVar7 = GLOBALHANDLE(0x1020,uVar7,uVar9);
      GLOBALFREE(0x1020,uVar7);
      uVar7 = local_a;
      SELECTPALETTE(0x1020,0,DAT_1008_0434);
      if (local_4 != 0) {
        DELETEOBJECT(0x1020,local_4,uVar7);
      }
      REALIZEPALETTE(0x1020,local_a);
    }
    RELEASEDC(0x1020,local_a);
  }
  return;
}



/* ==== FUN_1000_14d2 @ 1000:14d2 ==== 
 * signature: undefined __cdecl16near FUN_1000_14d2(void)
 * body: 1000:14d2-1000:15a1
 */

void __cdecl16near FUN_1000_14d2(void)

{
  uint uVar1;
  int iVar2;
  undefined2 *puVar3;
  uint uVar4;
  undefined2 unaff_CS;
  undefined4 uVar5;
  undefined2 *puVar6;
  undefined2 uVar7;
  uint local_6;
  uint local_4;
  
  uVar7 = 2;
  DAT_1008_0378 = GLOBALALLOC(unaff_CS,0,1);
  uVar5 = GLOBALLOCK(0x1020,DAT_1008_0378,uVar7);
  DAT_1008_0376 = (undefined2)((ulong)uVar5 >> 0x10);
  DAT_1008_0374 = (undefined2)uVar5;
  uVar7 = 2;
  DAT_1008_0366 = GLOBALALLOC(0x1020,0x8040,0);
  DAT_1008_036e = GLOBALLOCK(0x1020,DAT_1008_0366,uVar7);
  uVar7 = 2;
  DAT_1008_041c = GLOBALALLOC(0x1020,0x400,0);
  puVar6 = (undefined2 *)GLOBALLOCK(0x1020,DAT_1008_041c,uVar7);
  DAT_1008_0428 = puVar6;
  ((undefined2 *)puVar6)[1] = 0;
  *puVar6 = 0;
  uVar4 = 1;
  do {
    local_4 = (int)uVar4 >> 0xf;
    local_6 = uVar4;
    for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
      if ((local_6 & 1) == 0) {
        uVar1 = local_4 & 1;
        local_4 = local_4 >> 1;
        local_6 = (uint)(CONCAT12(uVar1 != 0,local_6) >> 1);
      }
      else {
        local_6 = ~(uint)((CONCAT12(((local_4 ^ 0x248e) & 1) != 0,local_6) ^ 0xf9be) >> 1);
        local_4 = ~((local_4 ^ 0x248e) >> 1);
      }
    }
    uVar7 = (undefined2)((ulong)DAT_1008_0428 >> 0x10);
    puVar3 = (undefined2 *)DAT_1008_0428;
    puVar3[uVar4 * 2] = local_6;
    puVar3[uVar4 * 2 + 1] = local_4;
    uVar4 = uVar4 + 1;
  } while ((int)uVar4 < 0x100);
  return;
}



/* ==== FUN_1000_15a2 @ 1000:15a2 ==== 
 * signature: undefined __cdecl16near FUN_1000_15a2(void)
 * body: 1000:15a2-1000:15d8
 */

void __cdecl16near FUN_1000_15a2(void)

{
  undefined2 uVar1;
  
  uVar1 = DAT_1008_0378;
  GLOBALUNLOCK();
  GLOBALFREE(0x1020,DAT_1008_0378,uVar1);
  GLOBALUNLOCK(0x1020,DAT_1008_0366);
  GLOBALFREE(0x1020,DAT_1008_0366);
  GLOBALUNLOCK(0x1020,DAT_1008_041c);
  GLOBALFREE(0x1020,DAT_1008_041c);
  return;
}



/* ==== FUN_1000_15da @ 1000:15da ==== 
 * signature: int __cdecl16near FUN_1000_15da(uint * param_1)
 * body: 1000:15da-1000:1683
 */

int __cdecl16near FUN_1000_15da(uint *param_1)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_SS;
  uint local_8;
  undefined2 local_6;
  uint local_4;
  
  local_8 = DAT_1008_042c;
  local_6 = DAT_1008_042e;
  local_4 = DAT_1008_0414;
  FUN_1000_2398(1,(uint *)CONCAT22(unaff_SS,&local_8),&local_4,unaff_SS);
  *param_1 = local_8 & 1;
  FUN_1000_23ea(1,&local_8,unaff_SS,(int *)CONCAT22(unaff_SS,&local_4));
  FUN_1000_2398(2,(uint *)CONCAT22(unaff_SS,&local_8),&local_4,unaff_SS);
  uVar1 = local_8;
  FUN_1000_23ea(2,&local_8,unaff_SS,(int *)CONCAT22(unaff_SS,&local_4));
  DAT_1008_042c = local_8;
  DAT_1008_042e = local_6;
  DAT_1008_0414 = local_4;
  uVar1 = uVar1 & 3;
  if (uVar1 == 0) {
    iVar2 = FUN_1000_1dd2();
  }
  else if (uVar1 == 1) {
    iVar2 = FUN_1000_1ec6();
  }
  else if (uVar1 == 2) {
    iVar2 = FUN_1000_1fd8();
  }
  else {
    iVar2 = -2;
  }
  return iVar2;
}



/* ==== FUN_1000_1684 @ 1000:1684 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_1684(uint param_1, uint param_2, int * param_3, undefined2 param_4, int param_5, undefined2 param_6, undefined4 param_7, int * param_8, uint * param_9)
 * body: 1000:1684-1000:1a90
 */

/* WARNING: Type propagation algorithm not settling */

undefined2 __cdecl16near
FUN_1000_1684(uint param_1,uint param_2,int *param_3,undefined2 param_4,int param_5,
             undefined2 param_6,undefined4 param_7,int *param_8,uint *param_9)

{
  int iVar1;
  undefined1 uVar2;
  byte bVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint *puVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  int *piVar11;
  uint local_2ec [286];
  undefined4 uStack_b0;
  int local_ac [32];
  uint local_6c [17];
  uint local_4a [17];
  int *local_28;
  int local_26;
  uint local_24;
  undefined2 local_22;
  uint local_20;
  int local_1e;
  uint local_1c;
  uint local_1a;
  uint local_18;
  uint local_16;
  int local_14;
  int local_12;
  uint *local_10;
  uint local_c;
  uint local_a;
  int *local_8;
  
  local_10 = (uint *)param_3;
  for (uVar8 = 0; uVar4 = param_1, piVar7 = param_3, uVar8 < 0x11; uVar8 = uVar8 + 1) {
    local_4a[uVar8] = 0;
  }
  do {
    local_4a[*piVar7] = local_4a[*piVar7] + 1;
    uVar4 = uVar4 - 1;
    piVar7 = piVar7 + 1;
  } while (uVar4 != 0);
  if (local_4a[0] == param_1) {
    *param_9 = 0;
    ((int *)param_8)[1] = 0;
    *param_8 = 0;
  }
  else {
    local_18 = *param_9;
    for (uVar8 = 1; (uVar8 < 0x11 && (local_4a[uVar8] == 0)); uVar8 = uVar8 + 1) {
    }
    local_1c = uVar8;
    if (local_18 < uVar8) {
      local_18 = uVar8;
    }
    for (local_c = 0x10; (local_c != 0 && (local_4a[local_c] == 0)); local_c = local_c - 1) {
    }
    local_20 = local_c;
    if (local_c < local_18) {
      local_18 = local_c;
    }
    *param_9 = local_18;
    local_a._0_1_ = (byte)uVar8;
    local_1e = 1 << ((byte)local_a & 0x1f);
    for (; uVar8 < local_c; uVar8 = uVar8 + 1) {
      if ((int)(local_1e - local_4a[uVar8]) < 0) {
        return 0xfffd;
      }
      local_1e = (local_1e - local_4a[uVar8]) * 2;
    }
    iVar6 = local_1e - local_4a[local_c];
    if (iVar6 < 0) {
      return 0xfffd;
    }
    local_4a[local_c] = local_4a[local_c] + iVar6;
    puVar9 = local_4a;
    local_6c[1] = 0;
    local_1e = iVar6;
    uVar8 = 0;
    puVar5 = local_6c + 2;
    while( true ) {
      puVar9 = puVar9 + 1;
      local_c = local_c - 1;
      if (local_c == 0) break;
      uVar8 = uVar8 + *puVar9;
      *puVar5 = uVar8;
      puVar5 = puVar5 + 1;
    }
    uVar8 = 0;
    do {
      iVar6 = *param_3;
      if (iVar6 != 0) {
        local_2ec[local_6c[iVar6]] = uVar8;
        local_6c[iVar6] = local_6c[iVar6] + 1;
      }
      uVar8 = uVar8 + 1;
      param_3 = param_3 + 1;
    } while (uVar8 < param_1);
    local_8 = (int *)0x0;
    iVar6 = 0;
    local_ac[1] = 0;
    local_ac[0] = 0;
    local_14 = -1;
    local_12 = -local_18;
    local_10 = local_2ec;
    local_16 = 0;
    local_6c[0] = 0;
    local_c = 0;
    for (; (int)local_1c <= (int)local_20; local_1c = local_1c + 1) {
      local_1a = local_4a[local_1c];
      while (uVar8 = local_1a, local_1a = local_1a - 1, uVar8 != 0) {
        while ((int)(local_12 + local_18) < (int)local_1c) {
          local_14 = local_14 + 1;
          local_12 = local_12 + local_18;
          uVar8 = local_18;
          if ((int)(local_20 - local_12) <= (int)local_18) {
            uVar8 = local_20 - local_12;
          }
          local_a = local_1c - local_12;
          uVar4 = 1 << ((byte)local_a & 0x1f);
          if (local_1a + 1 < uVar4) {
            puVar9 = local_4a + local_1c;
            iVar6 = uVar4 - (local_1a + 1);
            while (local_a = local_a + 1, local_a < uVar8) {
              puVar9 = puVar9 + 1;
              if ((uint)(iVar6 * 2) <= *puVar9) break;
              iVar6 = iVar6 * 2 - *puVar9;
            }
          }
          local_16 = 1 << ((byte)local_a & 0x1f);
          piVar11 = FUN_1000_276c((local_16 + 1) * 8);
          iVar1 = local_14;
          iVar6 = (int)((ulong)piVar11 >> 0x10);
          if (piVar11 == (int *)0x0) {
            if (local_14 != 0) {
              FUN_1000_1a92(local_ac[0],local_ac[1]);
            }
            return 0xfffe;
          }
          local_8 = (int *)piVar11 + 4;
          *param_8 = (int)local_8;
          ((int *)param_8)[1] = iVar6;
          DAT_1008_0412 = DAT_1008_0412 + local_16 + 1;
          ((int *)piVar11)[1] = 0;
          *piVar11 = 0;
          local_ac[local_14 * 2] = (int)local_8;
          local_ac[iVar1 * 2 + 1] = iVar6;
          param_8 = piVar11;
          if (local_14 != 0) {
            local_6c[local_14] = local_c;
            local_28 = local_8;
            local_26 = iVar6;
            local_22 = CONCAT11((byte)local_a + 0x10,(char)local_18);
            uVar10 = (undefined2)((ulong)(&uStack_b0)[local_14] >> 0x10);
            piVar7 = (int *)((local_c >> ((char)local_12 - (char)local_18 & 0x1fU)) * 8 +
                            (int)(&uStack_b0)[local_14]);
            *piVar7 = (int)local_8;
            piVar7[1] = iVar6;
            piVar7[2] = local_24;
            piVar7[3] = local_22;
          }
        }
        bVar3 = (byte)local_12;
        if (local_10 < local_2ec + param_1) {
          if (*local_10 < param_2) {
            local_24 = *local_10;
            if (*local_10 < 0x100) {
              uVar2 = 0x10;
            }
            else {
              uVar2 = 0xf;
            }
          }
          else {
            iVar1 = (*local_10 - param_2) * 2;
            local_24 = *(uint *)(iVar1 + param_5);
            uVar2 = *(undefined1 *)((int)param_7 + iVar1);
          }
          local_22 = CONCAT11(uVar2,(char)local_1c - bVar3);
          local_10 = local_10 + 1;
        }
        else {
          local_22 = CONCAT11(0xff,(char)local_1c - bVar3);
        }
        for (local_a = local_c >> (bVar3 & 0x1f); local_a < local_16;
            local_a = local_a + (1 << ((char)local_1c - bVar3 & 0x1f))) {
          piVar7 = local_8 + local_a * 4;
          *piVar7 = (int)local_28;
          piVar7[1] = local_26;
          piVar7[2] = local_24;
          piVar7[3] = local_22;
        }
        uVar8 = 1 << ((char)local_1c - 1U & 0x1f);
        while ((local_c & uVar8) != 0) {
          local_c = local_c ^ uVar8;
          uVar8 = uVar8 >> 1;
        }
        local_c = local_c ^ uVar8;
        for (; ((1 << ((byte)local_12 & 0x1f)) - 1U & local_c) != local_6c[local_14];
            local_14 = local_14 + -1) {
          local_12 = local_12 - local_18;
        }
      }
    }
    if ((local_20 != 1) && (local_1e != 0)) {
      return 0xffff;
    }
  }
  return 0;
}



/* ==== FUN_1000_1a92 @ 1000:1a92 ==== 
 * signature: undefined __cdecl16near FUN_1000_1a92(int param_1, int param_2)
 * body: 1000:1a92-1000:1aca
 */

void __cdecl16near FUN_1000_1a92(int param_1,int param_2)

{
  int iVar1;
  undefined2 local_8;
  
  local_8 = param_2;
  while (local_8 != 0 || param_1 != 0) {
    iVar1 = *(int *)(param_1 + -8);
    local_8 = *(int *)(param_1 + -6);
    FUN_1000_2824();
    param_1 = iVar1;
  }
  return;
}



/* ==== FUN_1000_1acc @ 1000:1acc ==== 
 * signature: undefined2 __cdecl16near FUN_1000_1acc(int param_1, undefined2 param_2, uint param_3, int param_4, undefined2 param_5, uint param_6)
 * body: 1000:1acc-1000:1dd0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16near
FUN_1000_1acc(int param_1,undefined2 param_2,uint param_3,int param_4,undefined2 param_5,
             uint param_6)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  uint local_14;
  undefined2 local_12;
  uint local_10;
  uint local_e;
  uint local_c;
  uint local_a;
  undefined4 local_8;
  uint local_4;
  
  uVar3 = *(uint *)(param_3 * 2 + 0x13a);
  uVar4 = *(uint *)(param_6 * 2 + 0x13a);
  local_c = DAT_1008_041a;
  local_14 = DAT_1008_042c;
  local_12 = DAT_1008_042e;
  local_e = DAT_1008_0414;
  uVar9 = local_c;
  while( true ) {
    while( true ) {
      local_c = uVar9;
      if (DAT_1008_03a0 != 0) {
        return 0xffff;
      }
      FUN_1000_2398(param_3,(uint *)CONCAT22(unaff_SS,&local_14),&local_e,unaff_SS);
      puVar7 = (undefined4 *)((local_14 & uVar3) * 8 + param_1);
      local_8 = (undefined4 *)CONCAT22(param_2,puVar7);
      uVar9 = (uint)*(byte *)((int)puVar7 + 7);
      local_4 = uVar9;
      if (0x10 < uVar9) {
        do {
          if (uVar9 == 0xff) {
            return 0xffff;
          }
          FUN_1000_23ea((uint)*(byte *)((int)puVar7 + 6),&local_14,unaff_SS,
                        (int *)CONCAT22(unaff_SS,&local_e));
          FUN_1000_2398(uVar9 - 0x10,(uint *)CONCAT22(unaff_SS,&local_14),&local_e,unaff_SS);
          uVar10 = (undefined2)((ulong)*puVar7 >> 0x10);
          puVar7 = (undefined4 *)
                   ((int)*puVar7 + (*(uint *)((uVar9 - 0x10) * 2 + 0x13a) & local_14) * 8);
          local_8 = (undefined4 *)CONCAT22(uVar10,(undefined4 *)local_8);
          uVar9 = (uint)*(byte *)((int)puVar7 + 7);
        } while (0x10 < uVar9);
        local_8 = (undefined4 *)CONCAT22(uVar10,puVar7);
        local_4 = uVar9;
      }
      FUN_1000_23ea((uint)*(byte *)((int)puVar7 + 6),&local_14,unaff_SS,
                    (int *)CONCAT22(unaff_SS,&local_e));
      uVar9 = local_4;
      if (local_4 != 0x10) break;
      *(undefined1 *)((int)_DAT_1008_0374 + local_c) = *(undefined1 *)(puVar7 + 1);
      local_c = local_c + 1;
      uVar9 = local_c;
      if (local_c == 0x8000) {
        DAT_1008_041a = local_c;
        FUN_1000_2406();
        local_c = 0;
        uVar9 = local_c;
      }
    }
    if (local_4 == 0xf) break;
    FUN_1000_2398(local_4,(uint *)CONCAT22(unaff_SS,&local_14),&local_e,unaff_SS);
    local_10 = (*(uint *)(uVar9 * 2 + 0x13a) & local_14) + *(int *)((undefined4 *)local_8 + 1);
    FUN_1000_23ea(uVar9,&local_14,unaff_SS,(int *)CONCAT22(unaff_SS,&local_e));
    FUN_1000_2398(param_6,(uint *)CONCAT22(unaff_SS,&local_14),&local_e,unaff_SS);
    puVar7 = (undefined4 *)((local_14 & uVar4) * 8 + param_4);
    local_8 = (undefined4 *)CONCAT22(param_5,puVar7);
    bVar2 = *(byte *)((int)puVar7 + 7);
    puVar6 = local_8;
    while( true ) {
      uVar9 = (uint)bVar2;
      local_8._2_2_ = (undefined2)((ulong)puVar6 >> 0x10);
      uVar10 = local_8._2_2_;
      local_8 = puVar6;
      if (uVar9 < 0x11) break;
      if (uVar9 == 0xff) {
        return 0xffff;
      }
      pbVar1 = (byte *)((int)puVar7 + 6);
      FUN_1000_23ea((uint)*pbVar1,&local_14,unaff_SS,(int *)CONCAT22(unaff_SS,&local_e));
      FUN_1000_2398(uVar9 - 0x10,(uint *)CONCAT22(unaff_SS,&local_14),&local_e,unaff_SS);
      uVar10 = (undefined2)((ulong)*puVar7 >> 0x10);
      puVar7 = (undefined4 *)((int)*puVar7 + (*(uint *)((uVar9 - 0x10) * 2 + 0x13a) & local_14) * 8)
      ;
      local_8 = (undefined4 *)CONCAT22(uVar10,(undefined4 *)local_8);
      bVar2 = *(byte *)((int)puVar7 + 7);
      puVar6 = local_8;
    }
    pbVar1 = (byte *)((int)puVar7 + 6);
    FUN_1000_23ea((uint)*pbVar1,&local_14,unaff_SS,(int *)CONCAT22(unaff_SS,&local_e));
    FUN_1000_2398(uVar9,(uint *)CONCAT22(unaff_SS,&local_14),&local_e,unaff_SS);
    local_a = -*(int *)(puVar7 + 1) - ((*(uint *)(uVar9 * 2 + 0x13a) & local_14) - local_c);
    FUN_1000_23ea(uVar9,&local_14,unaff_SS,(int *)CONCAT22(unaff_SS,&local_e));
    uVar9 = local_c;
    do {
      local_a = local_a & 0x7fff;
      uVar5 = uVar9;
      if (uVar9 < local_a) {
        uVar5 = local_a;
      }
      uVar8 = 0x8000 - uVar5;
      if (local_10 < 0x8000 - uVar5) {
        uVar8 = local_10;
      }
      local_10 = local_10 - uVar8;
      uVar10 = DAT_1008_0376;
      do {
        *(undefined1 *)(DAT_1008_0374 + uVar9) = *(undefined1 *)(DAT_1008_0374 + local_a);
        uVar9 = uVar9 + 1;
        local_a = local_a + 1;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
      if (uVar9 == 0x8000) {
        DAT_1008_041a = uVar9;
        FUN_1000_2406();
        uVar9 = 0;
      }
    } while (local_10 != 0);
  }
  DAT_1008_0414 = local_e;
  DAT_1008_041a = local_c;
  DAT_1008_042c = local_14;
  DAT_1008_042e = local_12;
  return 0;
}



/* ==== FUN_1000_1dd2 @ 1000:1dd2 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_1dd2(void)
 * body: 1000:1dd2-1000:1ec4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16near FUN_1000_1dd2(void)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_SS;
  uint local_8;
  undefined2 local_6;
  uint local_4;
  
  iVar2 = DAT_1008_041a;
  local_8 = DAT_1008_042c;
  local_6 = DAT_1008_042e;
  local_4 = DAT_1008_0414;
  FUN_1000_23ea(DAT_1008_0414 & 7,&local_8,unaff_SS,(int *)CONCAT22(unaff_SS,&local_4));
  FUN_1000_2398(0x10,(uint *)CONCAT22(unaff_SS,&local_8),&local_4,unaff_SS);
  uVar3 = local_8;
  FUN_1000_23ea(0x10,&local_8,unaff_SS,(int *)CONCAT22(unaff_SS,&local_4));
  FUN_1000_2398(0x10,(uint *)CONCAT22(unaff_SS,&local_8),&local_4,unaff_SS);
  if (~local_8 == uVar3) {
    FUN_1000_23ea(0x10,&local_8,unaff_SS,(int *)CONCAT22(unaff_SS,&local_4));
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      if (DAT_1008_03a0 != 0) goto LAB_1000_1e45;
      FUN_1000_2398(8,(uint *)CONCAT22(unaff_SS,&local_8),&local_4,unaff_SS);
      *(undefined1 *)((int)_DAT_1008_0374 + iVar2) = (undefined1)local_8;
      iVar2 = iVar2 + 1;
      if (iVar2 == -0x8000) {
        DAT_1008_041a = iVar2;
        FUN_1000_2406();
        iVar2 = 0;
      }
      FUN_1000_23ea(8,&local_8,unaff_SS,(int *)CONCAT22(unaff_SS,&local_4));
    }
    DAT_1008_042c = local_8;
    DAT_1008_042e = local_6;
    DAT_1008_0414 = local_4;
    uVar1 = 0;
    DAT_1008_041a = iVar2;
  }
  else {
LAB_1000_1e45:
    uVar1 = 0xffff;
  }
  return uVar1;
}



/* ==== FUN_1000_1ec6 @ 1000:1ec6 ==== 
 * signature: int __cdecl16near FUN_1000_1ec6(void)
 * body: 1000:1ec6-1000:1fd7
 */

int __cdecl16near FUN_1000_1ec6(void)

{
  int iVar1;
  undefined2 unaff_SS;
  int local_24e [288];
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  uint local_6;
  uint local_4;
  
  iVar1 = 0;
  do {
    local_24e[iVar1] = 8;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x90);
  for (; iVar1 < 0x100; iVar1 = iVar1 + 1) {
    local_24e[iVar1] = 9;
  }
  for (; iVar1 < 0x118; iVar1 = iVar1 + 1) {
    local_24e[iVar1] = 7;
  }
  for (; iVar1 < 0x120; iVar1 = iVar1 + 1) {
    local_24e[iVar1] = 8;
  }
  local_4 = 7;
  iVar1 = FUN_1000_1684(0x120,0x101,local_24e,unaff_SS,0x46,0x1008,0x10080084,
                        (int *)CONCAT22(unaff_SS,&local_a),(uint *)CONCAT22(unaff_SS,&local_4));
  if (iVar1 == 0) {
    iVar1 = 0;
    do {
      local_24e[iVar1] = 5;
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x1e);
    local_6 = 5;
    iVar1 = FUN_1000_1684(0x1e,0,local_24e,unaff_SS,0xc2,0x1008,0x100800fe,
                          (int *)CONCAT22(unaff_SS,&local_e),(uint *)CONCAT22(unaff_SS,&local_6));
    if (-2 < iVar1) {
      iVar1 = FUN_1000_1acc(local_a,local_8,local_4,local_e,local_c,local_6);
      if (iVar1 == 0) {
        FUN_1000_1a92(local_a,local_8);
        FUN_1000_1a92(local_e,local_c);
        return 0;
      }
      return -1;
    }
    FUN_1000_1a92(local_a,local_8);
  }
  return iVar1;
}



/* ==== FUN_1000_1fd8 @ 1000:1fd8 ==== 
 * signature: int __cdecl16near FUN_1000_1fd8(void)
 * body: 1000:1fd8-1000:2396
 */

int __cdecl16near FUN_1000_1fd8(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined2 unaff_SS;
  uint local_29a [316];
  uint local_22;
  uint local_20;
  uint local_1e;
  int local_1c;
  int iStack_1a;
  int local_18;
  int local_16;
  uint local_14;
  undefined2 local_12;
  uint local_10;
  uint local_e;
  uint local_c;
  uint local_a;
  uint local_8;
  undefined2 local_6;
  uint local_4;
  
  local_14 = DAT_1008_042c;
  local_12 = DAT_1008_042e;
  local_a = DAT_1008_0414;
  FUN_1000_2398(5,(uint *)CONCAT22(unaff_SS,&local_14),&local_a,unaff_SS);
  uVar4 = (local_14 & 0x1f) + 0x101;
  FUN_1000_23ea(5,&local_14,unaff_SS,(int *)CONCAT22(unaff_SS,&local_a));
  FUN_1000_2398(5,(uint *)CONCAT22(unaff_SS,&local_14),&local_a,unaff_SS);
  uVar2 = (local_14 & 0x1f) + 1;
  FUN_1000_23ea(5,&local_14,unaff_SS,(int *)CONCAT22(unaff_SS,&local_a));
  FUN_1000_2398(4,(uint *)CONCAT22(unaff_SS,&local_14),&local_a,unaff_SS);
  local_4 = (local_14 & 0xf) + 4;
  FUN_1000_23ea(4,&local_14,unaff_SS,(int *)CONCAT22(unaff_SS,&local_a));
  uVar5 = local_4;
  if ((uVar4 < 0x11f) && (uVar2 < 0x1f)) {
    local_6 = 0;
    local_22 = uVar2;
    local_1e = uVar4;
    for (uVar3 = 0; uVar3 < uVar5; uVar3 = uVar3 + 1) {
      FUN_1000_2398(3,(uint *)CONCAT22(unaff_SS,&local_14),&local_a,unaff_SS);
      local_29a[*(int *)(uVar3 * 2 + 0x20)] = local_14 & 7;
      FUN_1000_23ea(3,&local_14,unaff_SS,(int *)CONCAT22(unaff_SS,&local_a));
    }
    for (; uVar3 < 0x13; uVar3 = uVar3 + 1) {
      local_29a[*(int *)(uVar3 * 2 + 0x20)] = 0;
    }
    local_c = 7;
    iVar1 = FUN_1000_1684(0x13,0x13,(int *)local_29a,unaff_SS,0,0,0,
                          (int *)CONCAT22(unaff_SS,&local_18),(uint *)CONCAT22(unaff_SS,&local_c));
    if (iVar1 == 0) {
      local_10 = local_22 + local_1e;
      local_20 = *(uint *)(local_c * 2 + 0x13a);
      uVar5 = 0;
      local_8 = 0;
      while (uVar2 = local_1e, uVar5 < local_10) {
        FUN_1000_2398(local_c,(uint *)CONCAT22(unaff_SS,&local_14),&local_a,unaff_SS);
        iVar1 = (local_14 & local_20) * 8 + local_18;
        _local_1c = CONCAT22(local_16,iVar1);
        FUN_1000_23ea((uint)*(byte *)(iVar1 + 6),&local_14,unaff_SS,
                      (int *)CONCAT22(unaff_SS,&local_a));
        uVar4 = local_10;
        uVar2 = *(uint *)((int)_local_1c + 4);
        if (uVar2 < 0x10) {
          local_29a[uVar5] = uVar2;
          uVar5 = uVar5 + 1;
          local_8 = uVar2;
        }
        else if (uVar2 == 0x10) {
          FUN_1000_2398(2,(uint *)CONCAT22(unaff_SS,&local_14),&local_a,unaff_SS);
          iVar1 = (local_14 & 3) + 3;
          FUN_1000_23ea(2,&local_14,unaff_SS,(int *)CONCAT22(unaff_SS,&local_a));
          uVar2 = local_8;
          if (local_10 < uVar5 + iVar1) goto LAB_1000_2390;
          for (; iVar1 != 0; iVar1 = iVar1 + -1) {
            local_29a[uVar5] = uVar2;
            uVar5 = uVar5 + 1;
          }
        }
        else {
          local_4 = uVar5;
          if (uVar2 == 0x11) {
            FUN_1000_2398(3,(uint *)CONCAT22(unaff_SS,&local_14),&local_a,unaff_SS);
            iVar1 = (local_14 & 7) + 3;
            FUN_1000_23ea(3,&local_14,unaff_SS,(int *)CONCAT22(unaff_SS,&local_a));
            uVar5 = local_4;
            if (uVar4 < local_4 + iVar1) goto LAB_1000_2390;
            for (; iVar1 != 0; iVar1 = iVar1 + -1) {
              local_29a[uVar5] = 0;
              uVar5 = uVar5 + 1;
            }
          }
          else {
            FUN_1000_2398(7,(uint *)CONCAT22(unaff_SS,&local_14),&local_a,unaff_SS);
            iVar1 = (local_14 & 0x7f) + 0xb;
            FUN_1000_23ea(7,&local_14,unaff_SS,(int *)CONCAT22(unaff_SS,&local_a));
            uVar5 = local_4;
            if (uVar4 < local_4 + iVar1) goto LAB_1000_2390;
            for (; iVar1 != 0; iVar1 = iVar1 + -1) {
              local_29a[uVar5] = 0;
              uVar5 = uVar5 + 1;
            }
          }
          local_8 = 0;
        }
      }
      FUN_1000_1a92(local_18,local_16);
      local_c = DAT_1008_015c;
      DAT_1008_042c = local_14;
      DAT_1008_042e = local_12;
      DAT_1008_0414 = local_a;
      iVar1 = FUN_1000_1684(uVar2,0x101,(int *)local_29a,unaff_SS,0x46,0x1008,0x10080084,
                            (int *)CONCAT22(unaff_SS,&local_18),(uint *)CONCAT22(unaff_SS,&local_c))
      ;
      if (iVar1 == 0) {
        local_e = DAT_1008_015e;
        local_4 = FUN_1000_1684(local_22,0,(int *)(local_29a + uVar2),unaff_SS,0xc2,0x1008,
                                0x100800fe,(int *)CONCAT22(unaff_SS,&local_1c),
                                (uint *)CONCAT22(unaff_SS,&local_e));
        if (local_4 != 0) {
          FUN_1000_1a92(local_18,local_16);
          if (local_4 != -1) {
            return local_4;
          }
          FUN_1000_1a92(local_1c,(int)((ulong)_local_1c >> 0x10));
          return local_4;
        }
        iVar1 = FUN_1000_1acc(local_18,local_16,local_c,(int)_local_1c,iStack_1a,local_e);
        if (iVar1 == 0) {
          FUN_1000_1a92(local_18,local_16);
          FUN_1000_1a92(local_1c,(int)((ulong)_local_1c >> 0x10));
          return 0;
        }
        goto LAB_1000_2390;
      }
    }
    if (iVar1 == -1) {
      FUN_1000_1a92(local_18,local_16);
    }
  }
  else {
LAB_1000_2390:
    iVar1 = -1;
  }
  return iVar1;
}



/* ==== FUN_1000_2398 @ 1000:2398 ==== 
 * signature: undefined __cdecl16near FUN_1000_2398(uint param_1, uint * param_2, uint * param_3, undefined2 param_4)
 * body: 1000:2398-1000:23e9
 */

void __cdecl16near FUN_1000_2398(uint param_1,uint *param_2,uint *param_3,undefined2 param_4)

{
  undefined4 uVar1;
  
  while (*param_3 < param_1) {
    if (DAT_1008_040c < DAT_1008_0372) {
      DAT_1008_040c = DAT_1008_040c + 1;
    }
    else {
      FUN_1000_24c6();
    }
    uVar1 = FUN_1000_07c4();
    *param_2 = *param_2 | (uint)uVar1;
    ((uint *)param_2)[1] = ((uint *)param_2)[1] | (uint)((ulong)uVar1 >> 0x10);
    *param_3 = *param_3 + 8;
  }
  return;
}



/* ==== FUN_1000_23ea @ 1000:23ea ==== 
 * signature: undefined __cdecl16near FUN_1000_23ea(int param_1, undefined2 * param_2, undefined2 param_3, int * param_4)
 * body: 1000:23ea-1000:2405
 */

void __cdecl16near FUN_1000_23ea(int param_1,undefined2 *param_2,undefined2 param_3,int *param_4)

{
  FUN_1000_070c((undefined2 *)CONCAT22(param_3,param_2));
  *param_4 = *param_4 - param_1;
  return;
}



/* ==== FUN_1000_2406 @ 1000:2406 ==== 
 * signature: undefined __cdecl16near FUN_1000_2406(void)
 * body: 1000:2406-1000:24c4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_1000_2406(void)

{
  uint uVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 local_6;
  
  uVar3 = CONCAT22(DAT_1008_0410,DAT_1008_040e);
  if (DAT_1008_041a != 0) {
    if (DAT_1008_03fe == 0 && DAT_1008_03fc == (byte *)0x0) {
      if ((DAT_1008_03ae & 1) != 0) {
        bVar2 = CARRY2(DAT_1008_039a,DAT_1008_041a);
        DAT_1008_039a = DAT_1008_039a + DAT_1008_041a;
        DAT_1008_039c = DAT_1008_039c + (uint)bVar2;
      }
      uVar1 = (*DAT_1008_0430)();
      if (uVar1 != DAT_1008_041a) {
        DAT_1008_03a0 = 1;
        DAT_1008_03a2 = 1;
      }
    }
    uVar3 = FUN_1000_299c(DAT_1008_041a,DAT_1008_0374,DAT_1008_0376);
    if (DAT_1008_03fe == 0 && DAT_1008_03fc == (byte *)0x0) {
      DAT_1008_041a = 0;
    }
    else {
      local_6 = (byte *)CONCAT22(DAT_1008_0376,DAT_1008_0374);
      while( true ) {
        DAT_1008_0410 = (undefined2)((ulong)uVar3 >> 0x10);
        DAT_1008_040e = (undefined2)uVar3;
        if (DAT_1008_041a == 0) break;
        *_DAT_1008_03fc = *local_6;
        uVar3 = CONCAT22(DAT_1008_0410,DAT_1008_040e);
        _DAT_1008_03fc =
             (byte *)CONCAT22(DAT_1008_03fe + (-(uint)((byte *)0xfffe < DAT_1008_03fc) & 0x6c),
                              DAT_1008_03fc + 1);
        local_6 = (byte *)CONCAT22(local_6._2_2_ +
                                   (-(uint)((byte *)0xfffe < (byte *)local_6) & 0x6c),
                                   (byte *)local_6 + 1);
        DAT_1008_041a = DAT_1008_041a - 1;
      }
    }
  }
  DAT_1008_0410 = (undefined2)((ulong)uVar3 >> 0x10);
  DAT_1008_040e = (undefined2)uVar3;
  return;
}



/* ==== FUN_1000_24c6 @ 1000:24c6 ==== 
 * signature: uint __cdecl16near FUN_1000_24c6(void)
 * body: 1000:24c6-1000:2594
 */

uint __cdecl16near FUN_1000_24c6(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_CS;
  bool bVar4;
  undefined2 uVar5;
  
  if (DAT_1008_03a0 == 0) {
    DAT_1008_0190 = 0;
    uVar3 = DAT_1008_036a;
    if ((-1 < DAT_1008_036c) && ((0 < DAT_1008_036c || (0x8000 < DAT_1008_036a)))) {
      uVar3 = 0x8000;
    }
    uVar5 = DAT_1008_0368;
    uVar1 = _LREAD(unaff_CS,uVar3,(byte *)DAT_1008_036e,DAT_1008_036e._2_2_);
    if ((uVar1 != 0) && (uVar1 != 0xffff)) {
LAB_1000_2565:
      bVar4 = DAT_1008_036a < uVar1;
      DAT_1008_036a = DAT_1008_036a - uVar1;
      DAT_1008_036c = DAT_1008_036c - (uint)bVar4;
      bVar4 = CARRY2(DAT_1008_038e,uVar1);
      DAT_1008_038e = DAT_1008_038e + uVar1;
      DAT_1008_0390 = DAT_1008_0390 + (uint)bVar4;
      DAT_1008_0372 = uVar1;
      DAT_1008_040c = 1;
      return (uint)*DAT_1008_036e;
    }
    if ((DAT_1008_0362 != 0 || DAT_1008_0360 != (code *)0x0) &&
       (iVar2 = (*DAT_1008_0360)(0x1020,uVar3,DAT_1008_036a,DAT_1008_036c,uVar5), iVar2 == 0)) {
      DAT_1008_0368 = DAT_1008_039e;
      _LLSEEK(0x1020,0,DAT_1008_038e - DAT_1008_0392,
              (DAT_1008_0390 - DAT_1008_0394) - (uint)(DAT_1008_038e < DAT_1008_0392));
      uVar1 = _LREAD(0x1020,uVar3,(byte *)DAT_1008_036e,DAT_1008_036e._2_2_);
      if ((uVar1 != 0) && (uVar1 != 0xffff)) goto LAB_1000_2565;
    }
  }
  return 0xffff;
}



/* ==== FUN_1000_2596 @ 1000:2596 ==== 
 * signature: int __stdcall16far FUN_1000_2596(int * param_1, int param_2, int param_3, undefined2 param_4, undefined2 param_5, int param_6)
 * body: 1000:2596-1000:276a
 */

int __stdcall16far
FUN_1000_2596(int *param_1,int param_2,int param_3,undefined2 param_4,undefined2 param_5,int param_6
             )

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  int iVar6;
  int local_18;
  int local_16;
  int local_c;
  int local_8;
  int local_6;
  uint local_4;
  
  iVar6 = 0x1008;
  *(int *)&DAT_1008_036a = param_2;
  *(int *)&DAT_1008_036c = param_3;
  if (param_3 != 0 || param_2 != 0) {
    if ((*(byte *)&DAT_1008_03ad & 1) == 0) {
      puVar1 = (uint *)&DAT_1008_036a;
      uVar3 = *puVar1;
      *puVar1 = *puVar1 - 4;
      *(int *)&DAT_1008_036c = *(int *)&DAT_1008_036c - (uint)(uVar3 < 4);
    }
    else {
      uVar4 = unaff_CS;
      if ((param_6 == -1) && (*(int *)&DAT_1008_0362 != 0 || *(int *)&DAT_1008_0360 != 0)) {
        iVar6 = (*(code *)*(undefined2 *)&DAT_1008_0360)();
        if (iVar6 != 0) {
          return 0;
        }
        param_6 = *(int *)&DAT_1008_039e;
        uVar4 = 0x1020;
        iVar6 = param_6;
        _LLSEEK(unaff_CS,0,*(uint *)&DAT_1008_038e - *(uint *)&DAT_1008_0392,
                (*(int *)&DAT_1008_0390 - *(int *)&DAT_1008_0394) -
                (uint)(*(uint *)&DAT_1008_038e < *(uint *)&DAT_1008_0392));
      }
      _LLSEEK(uVar4,1,0xe,0);
      _LREAD(0x1020,0x10,&local_18,unaff_SS);
      local_8 = local_18;
      local_6 = local_16;
      _LLSEEK(0x1020,1,local_c,0);
      puVar1 = (uint *)&DAT_1008_036a;
      uVar3 = *puVar1;
      *puVar1 = *puVar1 - (local_c + 0x1eU);
      *(int *)&DAT_1008_036c = *(int *)&DAT_1008_036c - (uint)(uVar3 < local_c + 0x1eU);
    }
    if (*(int *)&DAT_1008_036c != 0 || *(int *)&DAT_1008_036a != 0) {
      uVar5 = FUN_1000_299c(0,(byte *)0x0,0);
      *(undefined2 *)&DAT_1008_040e = (int)uVar5;
      *(undefined2 *)&DAT_1008_0410 = (int)((ulong)uVar5 >> 0x10);
      *(int *)&DAT_1008_0368 = param_6;
      *(undefined2 *)&DAT_1008_041e = param_4;
      *(undefined2 *)&DAT_1008_0420 = param_5;
      uVar3 = 0;
      *(undefined2 *)&DAT_1008_0414 = 0;
      *(undefined2 *)&DAT_1008_0372 = 0;
      *(undefined2 *)&DAT_1008_040c = 0;
      *(undefined2 *)&DAT_1008_041a = 0;
      *(undefined2 *)&DAT_1008_042e = 0;
      *(undefined2 *)&DAT_1008_042c = 0;
      do {
        if (*(int *)&DAT_1008_0418 != 0 || *(int *)&DAT_1008_0416 != 0) {
          (*(code *)*(undefined2 *)&DAT_1008_0416)(0x1000,1,iVar6);
        }
        *(undefined2 *)&DAT_1008_0412 = 0;
        iVar2 = FUN_1000_15da((uint *)CONCAT22(unaff_SS,&local_4));
        if (iVar2 != 0) {
          if (*(int *)&DAT_1008_03a0 == 0) {
            *(undefined1 *)&DAT_1008_03a2 = 2;
            return iVar2;
          }
          return iVar2;
        }
        if (uVar3 < *(uint *)&DAT_1008_0412) {
          uVar3 = *(uint *)&DAT_1008_0412;
        }
      } while (((local_4 == 0) && (*(int *)&DAT_1008_03a0 == 0)) &&
              (*(char *)&DAT_1008_03a2 == '\0'));
      while (7 < *(uint *)&DAT_1008_0414) {
        *(int *)&DAT_1008_0414 = *(int *)&DAT_1008_0414 + -8;
        *(int *)&DAT_1008_040c = *(int *)&DAT_1008_040c + -1;
      }
      FUN_1000_2406();
      if ((*(byte *)&DAT_1008_03ad & 1) == 0) {
        _LREAD(0x1000,4,&local_8,unaff_SS);
      }
      if (((local_8 != *(int *)&DAT_1008_040e) || (local_6 != *(int *)&DAT_1008_0410)) &&
         ((*(int *)&DAT_1008_03a0 == 0 && (*(char *)&DAT_1008_03a2 == '\0')))) {
        *(undefined1 *)&DAT_1008_03a2 = 2;
      }
      if (param_1 != (int *)0x0) {
        *param_1 = local_8;
        ((int *)param_1)[1] = local_6;
      }
      while (*(int *)&DAT_1008_0426 != 0) {
        FUN_1000_2824();
      }
    }
  }
  return 0;
}



/* ==== FUN_1000_276c @ 1000:276c ==== 
 * signature: undefined2 * __cdecl16near FUN_1000_276c(int param_1)
 * body: 1000:276c-1000:2822
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 * __cdecl16near FUN_1000_276c(int param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  undefined2 unaff_CS;
  undefined2 *puVar4;
  undefined2 uVar5;
  
  puVar1 = (undefined2 *)CONCAT22(DAT_1008_0424,DAT_1008_0422);
  DAT_1008_0426 = DAT_1008_0426 + 1;
  if ((DAT_1008_043c == 0 && DAT_1008_043a == (undefined2 *)0x0) ||
     ((int)DAT_1008_043e + (0x7ff0 - (int)DAT_1008_043a) <= param_1)) {
    uVar5 = 2;
    uVar2 = GLOBALALLOC(unaff_CS,0x7ff0,0);
    puVar4 = (undefined2 *)GLOBALLOCK(0x1020,uVar2,uVar5);
    DAT_1008_043c = (int)((ulong)puVar4 >> 0x10);
    puVar3 = (undefined2 *)puVar4;
    *puVar4 = uVar2;
    puVar3[3] = 0;
    puVar3[2] = 0;
    puVar1 = puVar4;
    if (DAT_1008_0424 != 0 || DAT_1008_0422 != (undefined2 *)0x0) {
      puVar1 = (undefined2 *)CONCAT22(DAT_1008_0424,DAT_1008_0422);
      if (DAT_1008_0440 != 0 || DAT_1008_043e != (undefined2 *)0x0) {
        DAT_1008_043e[2] = puVar3;
        DAT_1008_043e[3] = DAT_1008_043c;
        puVar1 = (undefined2 *)CONCAT22(DAT_1008_0424,DAT_1008_0422);
      }
    }
    DAT_1008_043a = (undefined2 *)((int)puVar3 + param_1 + 8);
    puVar3 = puVar3 + 4;
    _DAT_1008_043e = puVar4;
  }
  else {
    puVar3 = DAT_1008_043a;
    DAT_1008_043a = (undefined2 *)((int)DAT_1008_043a + param_1);
  }
  DAT_1008_0424 = (int)((ulong)puVar1 >> 0x10);
  DAT_1008_0422 = (undefined2 *)puVar1;
  return (undefined2 *)CONCAT22(DAT_1008_043c,puVar3);
}



/* ==== FUN_1000_2824 @ 1000:2824 ==== 
 * signature: undefined __cdecl16near FUN_1000_2824(void)
 * body: 1000:2824-1000:2884
 */

void __cdecl16near FUN_1000_2824(void)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 unaff_CS;
  int local_4;
  
  DAT_1008_0426 = DAT_1008_0426 + -1;
  if ((DAT_1008_0426 == 0) && (DAT_1008_0424 != 0 || DAT_1008_0422 != (undefined2 *)0x0)) {
    local_4 = DAT_1008_0424;
    puVar3 = DAT_1008_0422;
    while (local_4 != 0 || puVar3 != (undefined2 *)0x0) {
      uVar1 = *puVar3;
      puVar2 = (undefined2 *)puVar3[2];
      local_4 = puVar3[3];
      GLOBALUNLOCK(unaff_CS,uVar1);
      unaff_CS = 0x1020;
      GLOBALFREE(0x1020,uVar1);
      puVar3 = puVar2;
    }
    DAT_1008_043c = 0;
    DAT_1008_043a = 0;
    DAT_1008_0440 = 0;
    DAT_1008_043e = 0;
    DAT_1008_0424 = 0;
    DAT_1008_0422 = (undefined2 *)0x0;
  }
  return;
}



/* ==== FUN_1000_299c @ 1000:299c ==== 
 * signature: undefined4 __stdcall16far FUN_1000_299c(int param_1, byte * param_2, int param_3)
 * body: 1000:299c-1000:2a2d
 */

undefined4 __stdcall16far FUN_1000_299c(int param_1,byte *param_2,int param_3)

{
  undefined2 uVar1;
  uint uVar2;
  uint *puVar3;
  undefined2 unaff_SS;
  uint local_6;
  uint local_4;
  
  if (param_3 == 0 && param_2 == (byte *)0x0) {
    *(undefined2 *)0x1c = 0xffff;
    *(undefined2 *)0x1e = 0xffff;
    local_6 = 0xffff;
    local_4 = 0xffff;
  }
  else {
    local_6 = *(uint *)0x1c;
    local_4 = *(uint *)0x1e;
    while (param_1 != 0) {
      uVar2 = FUN_1000_0700();
      puVar3 = (uint *)((uint)(*param_2 ^ (byte)local_6) * 4 + *(int *)&DAT_1008_0428);
      uVar1 = *(undefined2 *)((int)(undefined4 *)&DAT_1008_0428 + 2);
      local_6 = uVar2 ^ *puVar3;
      local_4 = local_4 ^ puVar3[1];
      param_2 = param_2 + 1;
      param_1 = param_1 + -1;
    }
    *(uint *)0x1c = local_6;
    *(uint *)0x1e = local_4;
  }
  return CONCAT22(~local_4,~local_6);
}



/* ==== KERNEL::FATALEXIT @ 1020:0000 ==== 
 * signature: undefined FATALEXIT(void)
 * body: 1020:0000-1020:0003
 * thunk to: KERNEL::FATALEXIT
 */

/* WARNING: Control flow encountered bad instruction data */

void FATALEXIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETVERSION @ 1020:0004 ==== 
 * signature: undefined GETVERSION(void)
 * body: 1020:0004-1020:0007
 * thunk to: KERNEL::GETVERSION
 */

/* WARNING: Control flow encountered bad instruction data */

void GETVERSION(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALALLOC @ 1020:0008 ==== 
 * signature: undefined GLOBALALLOC(void)
 * body: 1020:0008-1020:000b
 * thunk to: KERNEL::GLOBALALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALREALLOC @ 1020:000c ==== 
 * signature: undefined GLOBALREALLOC(void)
 * body: 1020:000c-1020:000f
 * thunk to: KERNEL::GLOBALREALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALREALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALFREE @ 1020:0010 ==== 
 * signature: undefined GLOBALFREE(void)
 * body: 1020:0010-1020:0013
 * thunk to: KERNEL::GLOBALFREE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALFREE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALLOCK @ 1020:0014 ==== 
 * signature: undefined GLOBALLOCK(void)
 * body: 1020:0014-1020:0017
 * thunk to: KERNEL::GLOBALLOCK
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALUNLOCK @ 1020:0018 ==== 
 * signature: undefined GLOBALUNLOCK(void)
 * body: 1020:0018-1020:001b
 * thunk to: KERNEL::GLOBALUNLOCK
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALUNLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALSIZE @ 1020:001c ==== 
 * signature: undefined GLOBALSIZE(void)
 * body: 1020:001c-1020:001f
 * thunk to: KERNEL::GLOBALSIZE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALSIZE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALHANDLE @ 1020:0020 ==== 
 * signature: undefined GLOBALHANDLE(void)
 * body: 1020:0020-1020:0023
 * thunk to: KERNEL::GLOBALHANDLE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALHANDLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCKSEGMENT @ 1020:0024 ==== 
 * signature: undefined LOCKSEGMENT(void)
 * body: 1020:0024-1020:0027
 * thunk to: KERNEL::LOCKSEGMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCKSEGMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::WAITEVENT @ 1020:0028 ==== 
 * signature: undefined WAITEVENT(void)
 * body: 1020:0028-1020:002b
 * thunk to: KERNEL::WAITEVENT
 */

/* WARNING: Control flow encountered bad instruction data */

void WAITEVENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETMODULEFILENAME @ 1020:002c ==== 
 * signature: undefined GETMODULEFILENAME(void)
 * body: 1020:002c-1020:002f
 * thunk to: KERNEL::GETMODULEFILENAME
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMODULEFILENAME(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETPROCADDRESS @ 1020:0030 ==== 
 * signature: undefined GETPROCADDRESS(void)
 * body: 1020:0030-1020:0033
 * thunk to: KERNEL::GETPROCADDRESS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPROCADDRESS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::MAKEPROCINSTANCE @ 1020:0034 ==== 
 * signature: undefined MAKEPROCINSTANCE(void)
 * body: 1020:0034-1020:0037
 * thunk to: KERNEL::MAKEPROCINSTANCE
 */

/* WARNING: Control flow encountered bad instruction data */

void MAKEPROCINSTANCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::OPENFILE @ 1020:0038 ==== 
 * signature: undefined OPENFILE(void)
 * body: 1020:0038-1020:003b
 * thunk to: KERNEL::OPENFILE
 */

/* WARNING: Control flow encountered bad instruction data */

void OPENFILE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LCLOSE @ 1020:003c ==== 
 * signature: undefined _LCLOSE(void)
 * body: 1020:003c-1020:003f
 * thunk to: KERNEL::_LCLOSE
 */

/* WARNING: Control flow encountered bad instruction data */

void _LCLOSE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LREAD @ 1020:0040 ==== 
 * signature: undefined _LREAD(void)
 * body: 1020:0040-1020:0043
 * thunk to: KERNEL::_LREAD
 */

/* WARNING: Control flow encountered bad instruction data */

void _LREAD(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LCREAT @ 1020:0044 ==== 
 * signature: undefined _LCREAT(void)
 * body: 1020:0044-1020:0047
 * thunk to: KERNEL::_LCREAT
 */

/* WARNING: Control flow encountered bad instruction data */

void _LCREAT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LLSEEK @ 1020:0048 ==== 
 * signature: undefined _LLSEEK(void)
 * body: 1020:0048-1020:004b
 * thunk to: KERNEL::_LLSEEK
 */

/* WARNING: Control flow encountered bad instruction data */

void _LLSEEK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LOPEN @ 1020:004c ==== 
 * signature: undefined _LOPEN(void)
 * body: 1020:004c-1020:004f
 * thunk to: KERNEL::_LOPEN
 */

/* WARNING: Control flow encountered bad instruction data */

void _LOPEN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LWRITE @ 1020:0050 ==== 
 * signature: undefined _LWRITE(void)
 * body: 1020:0050-1020:0053
 * thunk to: KERNEL::_LWRITE
 */

/* WARNING: Control flow encountered bad instruction data */

void _LWRITE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LSTRCPY @ 1020:0054 ==== 
 * signature: undefined LSTRCPY(void)
 * body: 1020:0054-1020:0057
 * thunk to: KERNEL::LSTRCPY
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRCPY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LSTRLEN @ 1020:0058 ==== 
 * signature: undefined LSTRLEN(void)
 * body: 1020:0058-1020:005b
 * thunk to: KERNEL::LSTRLEN
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRLEN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::INITTASK @ 1020:005c ==== 
 * signature: undefined INITTASK(void)
 * body: 1020:005c-1020:005f
 * thunk to: KERNEL::INITTASK
 */

/* WARNING: Control flow encountered bad instruction data */

void INITTASK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOADLIBRARY @ 1020:0060 ==== 
 * signature: undefined LOADLIBRARY(void)
 * body: 1020:0060-1020:0063
 * thunk to: KERNEL::LOADLIBRARY
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADLIBRARY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FREELIBRARY @ 1020:0064 ==== 
 * signature: undefined FREELIBRARY(void)
 * body: 1020:0064-1020:0067
 * thunk to: KERNEL::FREELIBRARY
 */

/* WARNING: Control flow encountered bad instruction data */

void FREELIBRARY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::DOS3CALL @ 1020:0068 ==== 
 * signature: undefined DOS3CALL(void)
 * body: 1020:0068-1020:006b
 * thunk to: KERNEL::DOS3CALL
 */

/* WARNING: Control flow encountered bad instruction data */

void DOS3CALL(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__AHINCR @ 1020:006c ==== 
 * signature: undefined __AHINCR(void)
 * body: 1020:006c-1020:006f
 * thunk to: KERNEL::__AHINCR
 */

/* WARNING: Control flow encountered bad instruction data */

void __AHINCR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETDOSENVIRONMENT @ 1020:0070 ==== 
 * signature: undefined GETDOSENVIRONMENT(void)
 * body: 1020:0070-1020:0073
 * thunk to: KERNEL::GETDOSENVIRONMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDOSENVIRONMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETWINDOWSDIRECTORY @ 1020:0074 ==== 
 * signature: undefined GETWINDOWSDIRECTORY(void)
 * body: 1020:0074-1020:0077
 * thunk to: KERNEL::GETWINDOWSDIRECTORY
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWSDIRECTORY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FATALAPPEXIT @ 1020:0078 ==== 
 * signature: undefined FATALAPPEXIT(void)
 * body: 1020:0078-1020:007b
 * thunk to: KERNEL::FATALAPPEXIT
 */

/* WARNING: Control flow encountered bad instruction data */

void FATALAPPEXIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::WINEXEC @ 1020:007c ==== 
 * signature: undefined WINEXEC(void)
 * body: 1020:007c-1020:007f
 * thunk to: KERNEL::WINEXEC
 */

/* WARNING: Control flow encountered bad instruction data */

void WINEXEC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__WINFLAGS @ 1020:0080 ==== 
 * signature: undefined __WINFLAGS(void)
 * body: 1020:0080-1020:0083
 * thunk to: KERNEL::__WINFLAGS
 */

/* WARNING: Control flow encountered bad instruction data */

void __WINFLAGS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::PATBLT @ 1020:0084 ==== 
 * signature: undefined PATBLT(void)
 * body: 1020:0084-1020:0087
 * thunk to: GDI::PATBLT
 */

/* WARNING: Control flow encountered bad instruction data */

void PATBLT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SELECTOBJECT @ 1020:0088 ==== 
 * signature: undefined SELECTOBJECT(void)
 * body: 1020:0088-1020:008b
 * thunk to: GDI::SELECTOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void SELECTOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATESOLIDBRUSH @ 1020:008c ==== 
 * signature: undefined CREATESOLIDBRUSH(void)
 * body: 1020:008c-1020:008f
 * thunk to: GDI::CREATESOLIDBRUSH
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATESOLIDBRUSH(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::DELETEOBJECT @ 1020:0090 ==== 
 * signature: undefined DELETEOBJECT(void)
 * body: 1020:0090-1020:0093
 * thunk to: GDI::DELETEOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void DELETEOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETDEVICECAPS @ 1020:0094 ==== 
 * signature: undefined GETDEVICECAPS(void)
 * body: 1020:0094-1020:0097
 * thunk to: GDI::GETDEVICECAPS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDEVICECAPS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETSTOCKOBJECT @ 1020:0098 ==== 
 * signature: undefined GETSTOCKOBJECT(void)
 * body: 1020:0098-1020:009b
 * thunk to: GDI::GETSTOCKOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSTOCKOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEPALETTE @ 1020:009c ==== 
 * signature: undefined CREATEPALETTE(void)
 * body: 1020:009c-1020:009f
 * thunk to: GDI::CREATEPALETTE
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEPALETTE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::MESSAGEBOX @ 1020:00a0 ==== 
 * signature: undefined MESSAGEBOX(void)
 * body: 1020:00a0-1020:00a3
 * thunk to: USER::MESSAGEBOX
 */

/* WARNING: Control flow encountered bad instruction data */

void MESSAGEBOX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::INITAPP @ 1020:00a4 ==== 
 * signature: undefined INITAPP(void)
 * body: 1020:00a4-1020:00a7
 * thunk to: USER::INITAPP
 */

/* WARNING: Control flow encountered bad instruction data */

void INITAPP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::POSTQUITMESSAGE @ 1020:00a8 ==== 
 * signature: undefined POSTQUITMESSAGE(void)
 * body: 1020:00a8-1020:00ab
 * thunk to: USER::POSTQUITMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void POSTQUITMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::EXITWINDOWS @ 1020:00ac ==== 
 * signature: undefined EXITWINDOWS(void)
 * body: 1020:00ac-1020:00af
 * thunk to: USER::EXITWINDOWS
 */

/* WARNING: Control flow encountered bad instruction data */

void EXITWINDOWS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETCLIENTRECT @ 1020:00b0 ==== 
 * signature: undefined GETCLIENTRECT(void)
 * body: 1020:00b0-1020:00b3
 * thunk to: USER::GETCLIENTRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCLIENTRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::BEGINPAINT @ 1020:00b4 ==== 
 * signature: undefined BEGINPAINT(void)
 * body: 1020:00b4-1020:00b7
 * thunk to: USER::BEGINPAINT
 */

/* WARNING: Control flow encountered bad instruction data */

void BEGINPAINT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ENDPAINT @ 1020:00b8 ==== 
 * signature: undefined ENDPAINT(void)
 * body: 1020:00b8-1020:00bb
 * thunk to: USER::ENDPAINT
 */

/* WARNING: Control flow encountered bad instruction data */

void ENDPAINT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CREATEWINDOW @ 1020:00bc ==== 
 * signature: undefined CREATEWINDOW(void)
 * body: 1020:00bc-1020:00bf
 * thunk to: USER::CREATEWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SHOWWINDOW @ 1020:00c0 ==== 
 * signature: undefined SHOWWINDOW(void)
 * body: 1020:00c0-1020:00c3
 * thunk to: USER::SHOWWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void SHOWWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::REGISTERCLASS @ 1020:00c4 ==== 
 * signature: undefined REGISTERCLASS(void)
 * body: 1020:00c4-1020:00c7
 * thunk to: USER::REGISTERCLASS
 */

/* WARNING: Control flow encountered bad instruction data */

void REGISTERCLASS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETDC @ 1020:00c8 ==== 
 * signature: undefined GETDC(void)
 * body: 1020:00c8-1020:00cb
 * thunk to: USER::GETDC
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::RELEASEDC @ 1020:00cc ==== 
 * signature: undefined RELEASEDC(void)
 * body: 1020:00cc-1020:00cf
 * thunk to: USER::RELEASEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void RELEASEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DEFWINDOWPROC @ 1020:00d0 ==== 
 * signature: undefined DEFWINDOWPROC(void)
 * body: 1020:00d0-1020:00d3
 * thunk to: USER::DEFWINDOWPROC
 */

/* WARNING: Control flow encountered bad instruction data */

void DEFWINDOWPROC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SENDMESSAGE @ 1020:00d4 ==== 
 * signature: undefined SENDMESSAGE(void)
 * body: 1020:00d4-1020:00d7
 * thunk to: USER::SENDMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void SENDMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::UPDATEWINDOW @ 1020:00d8 ==== 
 * signature: undefined UPDATEWINDOW(void)
 * body: 1020:00d8-1020:00db
 * thunk to: USER::UPDATEWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void UPDATEWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::INVALIDATERECT @ 1020:00dc ==== 
 * signature: undefined INVALIDATERECT(void)
 * body: 1020:00dc-1020:00df
 * thunk to: USER::INVALIDATERECT
 */

/* WARNING: Control flow encountered bad instruction data */

void INVALIDATERECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LOADCURSOR @ 1020:00e0 ==== 
 * signature: undefined LOADCURSOR(void)
 * body: 1020:00e0-1020:00e3
 * thunk to: USER::LOADCURSOR
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADCURSOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LOADICON @ 1020:00e4 ==== 
 * signature: undefined LOADICON(void)
 * body: 1020:00e4-1020:00e7
 * thunk to: USER::LOADICON
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADICON(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETWINDOWPOS @ 1020:00e8 ==== 
 * signature: undefined SETWINDOWPOS(void)
 * body: 1020:00e8-1020:00eb
 * thunk to: USER::SETWINDOWPOS
 */

/* WARNING: Control flow encountered bad instruction data */

void SETWINDOWPOS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::EXITWINDOWSEXEC @ 1020:00ec ==== 
 * signature: undefined EXITWINDOWSEXEC(void)
 * body: 1020:00ec-1020:00ef
 * thunk to: USER::EXITWINDOWSEXEC
 */

/* WARNING: Control flow encountered bad instruction data */

void EXITWINDOWSEXEC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SELECTPALETTE @ 1020:00f0 ==== 
 * signature: undefined SELECTPALETTE(void)
 * body: 1020:00f0-1020:00f3
 * thunk to: USER::SELECTPALETTE
 */

/* WARNING: Control flow encountered bad instruction data */

void SELECTPALETTE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::REALIZEPALETTE @ 1020:00f4 ==== 
 * signature: undefined REALIZEPALETTE(void)
 * body: 1020:00f4-1020:00f7
 * thunk to: USER::REALIZEPALETTE
 */

/* WARNING: Control flow encountered bad instruction data */

void REALIZEPALETTE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::_WSPRINTF @ 1020:00f8 ==== 
 * signature: undefined _WSPRINTF(void)
 * body: 1020:00f8-1020:00fb
 * thunk to: USER::_WSPRINTF
 */

/* WARNING: Control flow encountered bad instruction data */

void _WSPRINTF(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


