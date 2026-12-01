/* Ghidra 12.1.4 generated C-like pseudocode for UnWise.exe.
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
    DAT_1008_00d8 = unaff_ES;
  } while (bVar3);
  DAT_1008_00a2 = in_CX;
  DAT_1008_00a4 = unaff_SI;
  DAT_1008_00a6 = unaff_DI;
  DAT_1008_00a8 = in_BX;
  DAT_1008_00aa = unaff_ES;
  DAT_1008_00ac = (int)((ulong)uVar4 >> 0x10);
  LOCKSEGMENT(0x11f0,0xffff);
  uVar5 = 0x54;
  uVar6 = GETVERSION(0x11f0);
  DAT_1008_00da = CONCAT11((char)uVar6,(char)((uint)uVar6 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1008_00de = (*pcVar1)();
  DAT_1008_00dc = CONCAT11((char)DAT_1008_00de,(char)((uint)DAT_1008_00de >> 8));
  DAT_1008_00e1 = 0;
  WAITEVENT(0x1000,0,uVar5);
  iVar2 = INITAPP(0x11f0,DAT_1008_00a6);
  if (iVar2 != 0) {
    FUN_1000_00e8();
    FUN_1000_02fc();
    FUN_1000_04a0();
    FUN_1000_15fa();
    FUN_1000_00cc();
    FUN_1000_01b8();
    FUN_1000_0556();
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
         (bVar4 = 0xfeff < in_CX, in_CX = in_CX + 0x100, DAT_1008_00d8 = unaff_ES, bVar4))) {
    FUN_1000_01bf();
  }
  DAT_1008_00a2 = in_CX;
  DAT_1008_00a4 = unaff_SI;
  DAT_1008_00a6 = unaff_DI;
  DAT_1008_00a8 = in_BX;
  DAT_1008_00aa = unaff_ES;
  DAT_1008_00ac = (int)((ulong)uVar5 >> 0x10);
  LOCKSEGMENT(0x11f0,0xffff);
  uVar6 = 0x54;
  uVar2 = GETVERSION(0x11f0);
  DAT_1008_00da = CONCAT11((char)uVar2,(char)((uint)uVar2 >> 8));
  pcVar1 = (code *)swi(0x21);
  DAT_1008_00de = (*pcVar1)();
  DAT_1008_00dc = CONCAT11((char)DAT_1008_00de,(char)((uint)DAT_1008_00de >> 8));
  DAT_1008_00e1 = 0;
  WAITEVENT(0x1000,0,uVar6);
  iVar3 = INITAPP(0x11f0,DAT_1008_00a6);
  if (iVar3 != 0) {
    FUN_1000_00e8();
    FUN_1000_02fc();
    FUN_1000_04a0();
    FUN_1000_15fa();
    FUN_1000_00cc();
    FUN_1000_01b8();
    FUN_1000_0556();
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
  FUN_1000_1816(DAT_1008_00ac,DAT_1008_00a8,DAT_1008_00aa,DAT_1008_00a4,DAT_1008_00a6);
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
  DAT_1008_00c4 = in_BX;
  DAT_1008_00c6 = unaff_ES;
  (*pcVar5)();
  uVar6 = FUN_1000_066c();
  if (*(int *)&DAT_1008_025c != 0) {
    bVar11 = false;
    (*(code *)*(undefined2 *)&DAT_1008_025a)(0x1000,uVar10);
    if (bVar11) {
      FUN_1000_029e();
      return;
    }
    (*(code *)*(undefined2 *)&DAT_1008_025a)(0x1000);
  }
  iVar4 = *(int *)0x2c;
  if (iVar4 != 0) {
    pbVar9 = (byte *)0x0;
    do {
      if (*pbVar9 == 0) break;
      iVar7 = 0xd;
      pbVar8 = (byte *)s__C_FILE_INFO__1008_00b6;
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
        pbVar8 = (byte *)0xea;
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
  
  DAT_1008_0123 = 1;
  cVar2 = '\x01';
  FUN_1000_0265();
  FUN_1000_0274();
  FUN_1000_0265();
  FUN_1000_15fa();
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
  
  DAT_1008_0123 = 1;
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
  
  DAT_1008_0123 = (undefined1)((uint)in_CX >> 8);
  if ((char)in_CX == '\0') {
    FUN_1000_0265();
    FUN_1000_0274();
    FUN_1000_0265();
    FUN_1000_15fa();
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
  
  if (DAT_1008_025c != 0) {
    (*DAT_1008_025a)();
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
  FUN_1000_05c1(0xfc);
  FUN_1000_05c1(0xff);
  return;
}



/* ==== FUN_1000_029e @ 1000:029e ==== 
 * signature: undefined __stdcall16near FUN_1000_029e(void)
 * body: 1000:029e-1000:02a3
 */

void FUN_1000_029e(void)

{
  FUN_1000_0556();
  return;
}



/* ==== FUN_1000_02a4 @ 1000:02a4 ==== 
 * signature: undefined __stdcall16near FUN_1000_02a4(void)
 * body: 1000:02a4-1000:02c3;1000:02f6-1000:02fb
 */

void FUN_1000_02a4(void)

{
  int in_AX;
  undefined1 *puVar1;
  uint uVar2;
  undefined2 unaff_SS;
  code *in_stack_00000000;
  
  puVar1 = (undefined1 *)(in_AX + 1U & 0xfffe);
  if ((puVar1 < &stack0x0002) && (uVar2 = -((int)puVar1 - (int)&stack0x0002), *(uint *)0xa <= uVar2)
     ) {
    if (uVar2 < *(uint *)0xc) {
      *(uint *)0xc = uVar2;
    }
                    /* WARNING: Could not recover jumptable at 0x100002c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*in_stack_00000000)();
    return;
  }
  FUN_1000_0556();
  return;
}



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



/* ==== FUN_1000_04a0 @ 1000:04a0 ==== 
 * signature: undefined __cdecl16near FUN_1000_04a0(void)
 * body: 1000:04a0-1000:054c
 */

void __cdecl16near FUN_1000_04a0(void)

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
  pcVar16 = (char *)FUN_1000_05f2();
  uVar7 = (undefined2)((ulong)pcVar16 >> 0x10);
  pcVar12 = (char *)pcVar16;
  puVar17 = (undefined2 *)FUN_1000_05f2();
  uVar8 = (undefined2)((ulong)puVar17 >> 0x10);
  DAT_1008_0118 = (undefined2 *)puVar17;
  piVar10 = (int *)0x0;
  do {
    DAT_1008_011a = (undefined2)((ulong)puVar17 >> 0x10);
    puVar4 = (undefined2 *)puVar17;
    if (iVar9 == 0) {
      *puVar4 = 0;
      puVar4[1] = 0;
      return;
    }
    bVar14 = *piVar10 == s__C_FILE_INFO__1008_00b6._0_2_;
    if (bVar14) {
      piVar13 = (int *)s__C_FILE_INFO__1008_00b6;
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
      if (!bVar14) goto LAB_1000_052a;
    }
    else {
LAB_1000_052a:
      *puVar4 = pcVar12;
      puVar4[1] = uVar7;
      puVar17 = (undefined2 *)CONCAT22(DAT_1008_011a,puVar4 + 2);
    }
    do {
      DAT_1008_011a = (undefined2)((ulong)puVar17 >> 0x10);
      piVar1 = piVar10;
      piVar10 = (int *)((int)piVar10 + 1);
      iVar5 = *piVar1;
      pcVar16 = pcVar12;
      pcVar12 = pcVar12 + 1;
      *pcVar16 = (char)iVar5;
      puVar17 = (undefined2 *)CONCAT22(DAT_1008_011a,(undefined2 *)puVar17);
    } while ((char)iVar5 != '\0');
    iVar9 = iVar9 + -1;
  } while( true );
}



/* ==== FUN_1000_054e @ 1000:054e ==== 
 * signature: undefined FUN_1000_054e(void)
 * body: 1000:054e-1000:0555
 */

int * FUN_1000_054e(void)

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
  
  uVar3 = FUN_1000_066c();
  uVar9 = 3;
  uVar8 = 3;
  FUN_1000_0288();
  FUN_1000_05c1(uVar8);
                    /* WARNING: Call to offcut address within same function */
  pcVar4 = (char *)func_0x10000596(uVar9);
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
  FATALEXIT(0x11f0,0xff,uVar8);
  unaff_DI[-0x75] = unaff_DI[-0x75] + (char)extraout_DX;
  in(extraout_DX);
  piVar6 = (int *)&DAT_1008_026e;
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



/* ==== FUN_1000_0556 @ 1000:0556 ==== 
 * signature: int * __stdcall16near FUN_1000_0556(void)
 * body: 1000:0556-1000:0595;1000:0597-1000:05c0
 */

int * FUN_1000_0556(void)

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
  FUN_1000_05c1(in_AX);
                    /* WARNING: Call to offcut address within same function */
  pcVar3 = (char *)func_0x10000596();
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
  FATALEXIT(0x11f0,0xff,uVar7);
  unaff_DI[-0x75] = unaff_DI[-0x75] + (char)extraout_DX;
  in(extraout_DX);
  piVar5 = (int *)&DAT_1008_026e;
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



/* ==== FUN_1000_05c1 @ 1000:05c1 ==== 
 * signature: undefined __stdcall16near FUN_1000_05c1(undefined2 param_1)
 * body: 1000:05c1-1000:05f0
 */

void FUN_1000_05c1(undefined2 param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  undefined2 unaff_ES;
  
  if (DAT_1008_0246 != 0) {
    pcVar2 = (char *)func_0x10000596(param_1);
    if (pcVar2 != (char *)0x0) {
      iVar3 = -1;
      do {
        if (iVar3 == 0) break;
        iVar3 = iVar3 + -1;
        pcVar1 = pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (*pcVar1 != '\0');
      FUN_1000_15ff();
    }
  }
  return;
}



/* ==== FUN_1000_05f2 @ 1000:05f2 ==== 
 * signature: undefined __cdecl16near FUN_1000_05f2(void)
 * body: 1000:05f2-1000:061c
 */

void __cdecl16near FUN_1000_05f2(void)

{
  undefined2 uVar1;
  uint in_AX;
  long lVar2;
  
  uVar1 = DAT_1008_0142;
  LOCK();
  DAT_1008_0142 = 0x1000;
  UNLOCK();
  lVar2 = FUN_1000_1619(in_AX);
  DAT_1008_0142 = uVar1;
  if (lVar2 != 0) {
    return;
  }
  FUN_1000_0556();
  return;
}



/* ==== FUN_1000_061e @ 1000:061e ==== 
 * signature: long __cdecl16near FUN_1000_061e(void)
 * body: 1000:061e-1000:0625
 */

long __cdecl16near FUN_1000_061e(void)

{
  uint in_DX;
  bool in_CF;
  
  if (!in_CF) {
    return (ulong)in_DX << 0x10;
  }
  FUN_1000_0646();
  return -1;
}



/* ==== FUN_1000_0626 @ 1000:0626 ==== 
 * signature: undefined1 __cdecl16near FUN_1000_0626(void)
 * body: 1000:0626-1000:0632
 */

undefined1 __cdecl16near FUN_1000_0626(void)

{
  undefined1 in_AL;
  bool in_CF;
  
  if (in_CF) {
    FUN_1000_0646();
    return in_AL;
  }
  return 0;
}



/* ==== FUN_1000_0633 @ 1000:0633 ==== 
 * signature: undefined __cdecl16near FUN_1000_0633(void)
 * body: 1000:0633-1000:063f
 */

void __cdecl16near FUN_1000_0633(void)

{
  bool in_CF;
  
  if (in_CF) {
    FUN_1000_0646();
  }
  return;
}



/* ==== FUN_1000_0640 @ 1000:0640 ==== 
 * signature: undefined __cdecl16near FUN_1000_0640(void)
 * body: 1000:0640-1000:0645
 */

void __cdecl16near FUN_1000_0640(void)

{
  FUN_1000_0646();
  return;
}



/* ==== FUN_1000_0646 @ 1000:0646 ==== 
 * signature: undefined __cdecl16near FUN_1000_0646(void)
 * body: 1000:0646-1000:066b
 */

void __cdecl16near FUN_1000_0646(void)

{
  char cVar1;
  uint in_AX;
  
  DAT_1008_00e2 = (byte)in_AX;
  cVar1 = (char)(in_AX >> 8);
  if (cVar1 != '\0') goto LAB_1000_0663;
  if (DAT_1008_00e2 < 0x22) {
    if (DAT_1008_00e2 < 0x20) {
      if (0x13 < DAT_1008_00e2) goto LAB_1000_065d;
    }
    else {
      in_AX = 5;
    }
  }
  else {
LAB_1000_065d:
    in_AX = 0x13;
  }
  cVar1 = *(char *)(ulong)((in_AX & 0xff) + 0x12a);
LAB_1000_0663:
  DAT_1008_00d2 = (int)cVar1;
  return;
}



/* ==== FUN_1000_066c @ 1000:066c ==== 
 * signature: undefined2 __cdecl16near FUN_1000_066c(void)
 * body: 1000:066c-1000:067b
 */

undefined2 __cdecl16near FUN_1000_066c(void)

{
  undefined2 unaff_SS;
  
  if (___EXPORTEDSTUB != (code)0xb8) {
    return unaff_SS;
  }
  return uRam1000067d;
}



/* ==== ___EXPORTEDSTUB @ 1000:067c ==== 
 * signature: undefined2 __cdecl16far ___EXPORTEDSTUB(void)
 * body: 1000:067c-1000:068e
 */

undefined2 __cdecl16far ___EXPORTEDSTUB(void)

{
  return 0;
}



/* ==== FUN_1000_0690 @ 1000:0690 ==== 
 * signature: long __stdcall16near FUN_1000_0690(uint param_1)
 * body: 1000:0690-1000:06bf
 */

/* WARNING: Removing unreachable block (ram,0x100006ad) */

long FUN_1000_0690(uint param_1)

{
  code *pcVar1;
  bool bVar2;
  long lVar3;
  
  if (param_1 < DAT_1008_00e4) {
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    if (!bVar2) {
      *(undefined1 *)(param_1 + 0xea) = 0;
    }
  }
  lVar3 = FUN_1000_061e();
  return lVar3;
}



/* ==== FUN_1000_06c0 @ 1000:06c0 ==== 
 * signature: undefined __stdcall16near FUN_1000_06c0(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 1000:06c0-1000:078c
 */

/* WARNING: Removing unreachable block (ram,0x10000738) */
/* WARNING: Removing unreachable block (ram,0x10000704) */
/* WARNING: Removing unreachable block (ram,0x1000077a) */
/* WARNING: Removing unreachable block (ram,0x1000075b) */

void FUN_1000_06c0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  code *pcVar1;
  bool bVar2;
  undefined4 uVar3;
  
  if (((DAT_1008_00e4 <= param_1) && (DAT_1008_0246 != 0)) && (param_1 < 3)) goto LAB_1000_078a;
  if ((DAT_1008_0140 != 0) && ((param_3 & 0x8000) != 0)) {
    if (param_4 == 0) goto LAB_1000_078a;
    bVar2 = false;
    pcVar1 = (code *)swi(0x21);
    uVar3 = (*pcVar1)();
    if (bVar2) goto LAB_1000_078a;
    if ((param_4 & 2) == 0) {
      if ((int)((int)((ulong)uVar3 >> 0x10) + param_3 + (uint)CARRY2((uint)uVar3,param_2)) < 0)
      goto LAB_1000_078a;
    }
    else {
      pcVar1 = (code *)swi(0x21);
      uVar3 = (*pcVar1)(uVar3);
      if ((int)((int)((ulong)uVar3 >> 0x10) + param_3 + (uint)CARRY2((uint)uVar3,param_2)) < 0) {
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
        goto LAB_1000_078a;
      }
    }
  }
  bVar2 = false;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if (!bVar2) {
    *(byte *)(param_1 + 0xea) = *(byte *)(param_1 + 0xea) & 0xfd;
  }
LAB_1000_078a:
  FUN_1000_0633();
  return;
}



/* ==== FUN_1000_078e @ 1000:078e ==== 
 * signature: undefined FUN_1000_078e(void)
 * body: 1000:078e-1000:079e
 */

/* WARNING: Removing unreachable block (ram,0x10000a2f) */
/* WARNING: Removing unreachable block (ram,0x10000930) */
/* WARNING: Removing unreachable block (ram,0x10000901) */
/* WARNING: Removing unreachable block (ram,0x100008c1) */
/* WARNING: Removing unreachable block (ram,0x100009b0) */
/* WARNING: Removing unreachable block (ram,0x10000968) */
/* WARNING: Removing unreachable block (ram,0x10000892) */
/* WARNING: Removing unreachable block (ram,0x100007db) */
/* WARNING: Removing unreachable block (ram,0x1000082d) */
/* WARNING: Removing unreachable block (ram,0x10000879) */
/* WARNING: Removing unreachable block (ram,0x10000990) */
/* WARNING: Removing unreachable block (ram,0x100009dd) */
/* WARNING: Removing unreachable block (ram,0x100008dd) */
/* WARNING: Removing unreachable block (ram,0x10000917) */
/* WARNING: Removing unreachable block (ram,0x100009ff) */
/* WARNING: Removing unreachable block (ram,0x1000080f) */
/* WARNING: Removing unreachable block (ram,0x10000862) */

uint FUN_1000_078e(undefined2 param_1,undefined2 param_2,uint param_3,byte param_4,uint param_5)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint extraout_DX;
  uint unaff_SS;
  bool bVar7;
  uint in_stack_0000fff4;
  uint in_stack_0000fff6;
  uint uVar8;
  undefined2 uVar9;
  byte bVar10;
  char cVar11;
  uint uVar12;
  
  bVar10 = param_4;
  _param_4 = param_5;
  uVar12 = (uint)bVar10;
  uVar3 = 0;
  if (((param_3 & 0x8000) == 0) && (((param_3 & 0x4000) != 0 || ((DAT_1008_013f & 0x80) == 0)))) {
    uVar3 = 0x80;
  }
  uVar9 = 0x1008;
  bVar7 = false;
  pcVar1 = (code *)swi(0x21);
  uVar6 = param_3;
  uVar4 = (*pcVar1)();
  cVar11 = (char)uVar12;
  if (bVar7) {
    if ((uVar4 != 2) || ((uVar6 & 0x100) == 0)) goto LAB_1000_07f5;
    uVar3 = uVar3 & 0xff;
    uVar8 = 0x946;
    FUN_1000_0a52();
    _param_4 = param_5;
    if ((cVar11 != '\0') || (uVar6 = param_5, (param_3 & 2) == 0)) {
      uVar6 = 0;
    }
LAB_1000_0959:
    cVar11 = (char)in_stack_0000fff6;
    bVar7 = false;
    pcVar1 = (code *)swi(0x21);
    in_stack_0000fff6 = uVar3;
    uVar4 = (*pcVar1)();
    if (bVar7) {
LAB_1000_0974:
      uVar3 = FUN_1000_0633();
      return uVar3;
    }
    uVar3 = in_stack_0000fff6;
    if ((cVar11 != '\0') || ((param_3 & 2) == 0)) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)(uVar9);
      bVar7 = false;
      pcVar1 = (code *)swi(0x21);
      in_stack_0000fff6 = uVar8;
      uVar4 = (*pcVar1)();
      if (bVar7) goto LAB_1000_0974;
      if (((uVar3 & 0x100) == 0) && ((_param_4 & 1) != 0)) {
        uVar6 = (uint)(byte)((byte)uVar6 | 1);
        bVar7 = false;
        pcVar1 = (code *)swi(0x21);
        in_stack_0000fff6 = in_stack_0000fff4;
        (*pcVar1)();
        if (bVar7) goto LAB_1000_0974;
      }
    }
  }
  else {
    if ((uVar6 & 0x500) == 0x500) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)();
      goto LAB_1000_07f5;
    }
    uVar3 = CONCAT11(1,(char)uVar3);
    pcVar1 = (code *)swi(0x21);
    uVar8 = in_stack_0000fff6;
    (*pcVar1)();
    if ((extraout_DX & 0x80) != 0) {
      uVar3 = uVar3 | 0x40;
    }
    if ((uVar3 & 0x40) == 0) {
      if ((param_3 & 0x200) == 0) {
        if (((uVar3 & 0x80) != 0) && ((param_3 & 2) != 0)) {
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          pcVar1 = (code *)swi(0x21);
          uVar12 = in_stack_0000fff6;
          iVar2 = (*pcVar1)();
          in_stack_0000fff6 = unaff_SS;
          uVar3 = in_stack_0000fff6;
          if ((iVar2 != 0) && ((char)(uVar12 >> 8) == '\x1a')) {
            pcVar1 = (code *)swi(0x21);
            (*pcVar1)();
            pcVar1 = (code *)swi(0x21);
            (*pcVar1)();
          }
          uVar6 = 0;
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
        }
      }
      else {
        if ((param_3 & 3) == 0) {
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          pcVar1 = (code *)swi(0x21);
          in_stack_0000fff6 = uVar12;
          (*pcVar1)();
          goto LAB_1000_0959;
        }
        uVar6 = 0;
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
      }
    }
  }
  bVar10 = (byte)uVar3;
  if ((uVar3 & 0x40) == 0) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    bVar5 = 0;
    if ((uVar6 & 1) != 0) {
      bVar5 = 0x10;
    }
    if ((param_3 & 8) != 0) {
      bVar5 = bVar5 | 0x20;
    }
  }
  else {
    bVar5 = 0;
  }
  if (uVar4 < *(uint *)&DAT_1008_00e4) {
    *(byte *)(uVar4 + 0xea) = bVar5 | bVar10 | 1;
    return uVar4;
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
LAB_1000_07f5:
  uVar3 = FUN_1000_0633();
  return uVar3;
}



/* ==== FUN_1000_079f @ 1000:079f ==== 
 * signature: uint __cdecl16near FUN_1000_079f(undefined2 param_1, undefined2 param_2, uint param_3, uint param_4)
 * body: 1000:079f-1000:0a51
 */

/* WARNING: Removing unreachable block (ram,0x10000a2f) */
/* WARNING: Removing unreachable block (ram,0x10000930) */
/* WARNING: Removing unreachable block (ram,0x10000901) */
/* WARNING: Removing unreachable block (ram,0x100008c1) */
/* WARNING: Removing unreachable block (ram,0x100009b0) */
/* WARNING: Removing unreachable block (ram,0x10000968) */
/* WARNING: Removing unreachable block (ram,0x10000892) */
/* WARNING: Removing unreachable block (ram,0x100007db) */
/* WARNING: Removing unreachable block (ram,0x1000082d) */
/* WARNING: Removing unreachable block (ram,0x10000879) */
/* WARNING: Removing unreachable block (ram,0x10000990) */
/* WARNING: Removing unreachable block (ram,0x100009dd) */
/* WARNING: Removing unreachable block (ram,0x100008dd) */
/* WARNING: Removing unreachable block (ram,0x10000917) */
/* WARNING: Removing unreachable block (ram,0x100009ff) */
/* WARNING: Removing unreachable block (ram,0x1000080f) */
/* WARNING: Removing unreachable block (ram,0x10000862) */

uint __cdecl16near FUN_1000_079f(undefined2 param_1,undefined2 param_2,uint param_3,uint param_4)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint extraout_DX;
  uint unaff_SS;
  bool bVar7;
  uint in_stack_0000fff4;
  uint in_stack_0000fff6;
  uint uVar8;
  undefined2 uVar9;
  byte bVar10;
  char cVar11;
  uint uVar12;
  
  uVar12 = 0;
  uVar3 = 0;
  if (((param_3 & 0x8000) == 0) && (((param_3 & 0x4000) != 0 || ((DAT_1008_013f & 0x80) == 0)))) {
    uVar3 = 0x80;
  }
  uVar9 = 0x1008;
  bVar7 = false;
  pcVar1 = (code *)swi(0x21);
  uVar6 = param_3;
  uVar4 = (*pcVar1)();
  cVar11 = (char)uVar12;
  if (bVar7) {
    if ((uVar4 != 2) || ((uVar6 & 0x100) == 0)) goto LAB_1000_07f5;
    uVar3 = uVar3 & 0xff;
    uVar8 = 0x946;
    FUN_1000_0a52();
    if ((cVar11 != '\0') || (uVar6 = param_4, (param_3 & 2) == 0)) {
      uVar6 = 0;
    }
LAB_1000_0959:
    cVar11 = (char)in_stack_0000fff6;
    bVar7 = false;
    pcVar1 = (code *)swi(0x21);
    in_stack_0000fff6 = uVar3;
    uVar4 = (*pcVar1)();
    if (bVar7) {
LAB_1000_0974:
      uVar3 = FUN_1000_0633();
      return uVar3;
    }
    uVar3 = in_stack_0000fff6;
    if ((cVar11 != '\0') || ((param_3 & 2) == 0)) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)(uVar9);
      bVar7 = false;
      pcVar1 = (code *)swi(0x21);
      in_stack_0000fff6 = uVar8;
      uVar4 = (*pcVar1)();
      if (bVar7) goto LAB_1000_0974;
      if (((uVar3 & 0x100) == 0) && ((param_4 & 1) != 0)) {
        uVar6 = (uint)(byte)((byte)uVar6 | 1);
        bVar7 = false;
        pcVar1 = (code *)swi(0x21);
        in_stack_0000fff6 = in_stack_0000fff4;
        (*pcVar1)();
        if (bVar7) goto LAB_1000_0974;
      }
    }
  }
  else {
    if ((uVar6 & 0x500) == 0x500) {
      pcVar1 = (code *)swi(0x21);
      (*pcVar1)();
      goto LAB_1000_07f5;
    }
    uVar3 = CONCAT11(1,(char)uVar3);
    pcVar1 = (code *)swi(0x21);
    uVar8 = in_stack_0000fff6;
    (*pcVar1)();
    if ((extraout_DX & 0x80) != 0) {
      uVar3 = uVar3 | 0x40;
    }
    if ((uVar3 & 0x40) == 0) {
      if ((param_3 & 0x200) == 0) {
        if (((uVar3 & 0x80) != 0) && ((param_3 & 2) != 0)) {
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          pcVar1 = (code *)swi(0x21);
          uVar12 = in_stack_0000fff6;
          iVar2 = (*pcVar1)();
          in_stack_0000fff6 = unaff_SS;
          uVar3 = in_stack_0000fff6;
          if ((iVar2 != 0) && ((char)(uVar12 >> 8) == '\x1a')) {
            pcVar1 = (code *)swi(0x21);
            (*pcVar1)();
            pcVar1 = (code *)swi(0x21);
            (*pcVar1)();
          }
          uVar6 = 0;
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
        }
      }
      else {
        if ((param_3 & 3) == 0) {
          pcVar1 = (code *)swi(0x21);
          (*pcVar1)();
          pcVar1 = (code *)swi(0x21);
          in_stack_0000fff6 = uVar12;
          (*pcVar1)();
          goto LAB_1000_0959;
        }
        uVar6 = 0;
        pcVar1 = (code *)swi(0x21);
        (*pcVar1)();
      }
    }
  }
  bVar10 = (byte)uVar3;
  if ((uVar3 & 0x40) == 0) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
    bVar5 = 0;
    if ((uVar6 & 1) != 0) {
      bVar5 = 0x10;
    }
    if ((param_3 & 8) != 0) {
      bVar5 = bVar5 | 0x20;
    }
  }
  else {
    bVar5 = 0;
  }
  if (uVar4 < *(uint *)&DAT_1008_00e4) {
    *(byte *)(uVar4 + 0xea) = bVar5 | bVar10 | 1;
    return uVar4;
  }
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
LAB_1000_07f5:
  uVar3 = FUN_1000_0633();
  return uVar3;
}



/* ==== FUN_1000_0a52 @ 1000:0a52 ==== 
 * signature: undefined __cdecl16near FUN_1000_0a52(void)
 * body: 1000:0a52-1000:0a62
 */

void __cdecl16near FUN_1000_0a52(void)

{
  return;
}



/* ==== FUN_1000_0a64 @ 1000:0a64 ==== 
 * signature: uint __stdcall16near FUN_1000_0a64(uint param_1, char * param_2, int param_3)
 * body: 1000:0a64-1000:0b40
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x10000aab) */
/* WARNING: Removing unreachable block (ram,0x10000b66) */

uint FUN_1000_0a64(uint param_1,char *param_2,int param_3)

{
  char *pcVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar8;
  char *pcVar9;
  char *extraout_DX;
  char *pcVar10;
  undefined2 unaff_SI;
  char *pcVar11;
  undefined2 unaff_SS;
  bool bVar12;
  undefined1 uVar13;
  uint in_stack_0000ffe4;
  undefined2 uVar7;
  
  uVar5 = DAT_1008_00e4;
  uVar4 = DAT_1008_00e4;
  if ((DAT_1008_0246 != 0) && (uVar4 = DAT_1008_00e8, param_1 < 3)) {
    param_1 = DAT_1008_00e4;
  }
  if (uVar4 <= param_1) {
LAB_1000_0a91:
    uVar5 = FUN_1000_0633();
    return uVar5;
  }
  uVar4 = param_1;
  if ((*(byte *)(param_1 + 0xea) & 0x20) != 0) {
    bVar12 = false;
    pcVar2 = (code *)swi(0x21);
    (*pcVar2)();
    if (bVar12) goto LAB_1000_0a91;
  }
  if ((*(byte *)(uVar4 + 0xea) & 0x80) == 0) {
LAB_1000_0b38:
    uVar5 = FUN_1000_0bc1();
    return uVar5;
  }
  pcVar9 = (char *)param_2;
  bVar12 = true;
  iVar8 = param_3;
  pcVar11 = pcVar9;
  if (param_3 != 0) {
    do {
      if (iVar8 == 0) break;
      iVar8 = iVar8 + -1;
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      bVar12 = *pcVar1 == '\n';
    } while (!bVar12);
    if (!bVar12) goto LAB_1000_0b38;
    uVar6 = FUN_1000_0c14();
    if (uVar6 < 0xa9) {
      FUN_1000_02a4();
      if (pcVar11 != extraout_DX) {
        uVar13 = param_1 < uVar5;
        if ((bool)uVar13) {
          uVar13 = 0;
          pcVar2 = (code *)swi(0x21);
          uVar5 = (*pcVar2)(0x1008,iVar8);
        }
        else {
          in_stack_0000ffe4 = 0xb59;
          uVar5 = FUN_1000_15ff();
        }
        if (((bool)uVar13) || (uVar5 < in_stack_0000ffe4)) {
          uVar5 = FUN_1000_0633();
          return uVar5;
        }
      }
      return uVar4;
    }
    pcVar10 = &stack0xffee;
    pcVar11 = &stack0xffee;
    do {
      pcVar1 = pcVar9;
      pcVar9 = pcVar9 + 1;
      cVar3 = *pcVar1;
      if (cVar3 == '\n') {
        cVar3 = '\r';
        if (pcVar11 == pcVar10) {
          uVar7 = FUN_1000_0b41();
          cVar3 = (char)uVar7;
        }
        pcVar1 = pcVar11;
        pcVar11 = pcVar11 + 1;
        *pcVar1 = cVar3;
        cVar3 = '\n';
      }
      if (pcVar11 == pcVar10) {
        uVar7 = FUN_1000_0b41();
        cVar3 = (char)uVar7;
      }
      pcVar1 = pcVar11;
      pcVar11 = pcVar11 + 1;
      *pcVar1 = cVar3;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    FUN_1000_0b41();
  }
  uVar5 = FUN_1000_0bb0();
  return uVar5;
}



/* ==== FUN_1000_0b41 @ 1000:0b41 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_0b41(void)
 * body: 1000:0b41-1000:0baf
 */

/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x10000b66) */

undefined2 __cdecl16near FUN_1000_0b41(void)

{
  code *pcVar1;
  uint uVar2;
  undefined2 uVar3;
  int in_DX;
  undefined2 in_BX;
  int unaff_BP;
  int unaff_DI;
  undefined2 unaff_SS;
  undefined1 uVar4;
  uint in_stack_0000fff4;
  
  if (unaff_DI != in_DX) {
    uVar4 = *(uint *)(unaff_BP + 4) < *(uint *)(unaff_BP + -10);
    if ((bool)uVar4) {
      uVar4 = 0;
      pcVar1 = (code *)swi(0x21);
      uVar2 = (*pcVar1)(0x1008);
    }
    else {
      in_stack_0000fff4 = 0xb59;
      uVar2 = FUN_1000_15ff();
    }
    if (((bool)uVar4) ||
       (*(int *)(unaff_BP + -2) = *(int *)(unaff_BP + -2) + uVar2, uVar2 < in_stack_0000fff4)) {
      uVar3 = FUN_1000_0633();
      return uVar3;
    }
  }
  return in_BX;
}



/* ==== FUN_1000_0bb0 @ 1000:0bb0 ==== 
 * signature: undefined __stdcall16near FUN_1000_0bb0(void)
 * body: 1000:0bb0-1000:0bc0
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

void FUN_1000_0bb0(void)

{
  FUN_1000_0633();
  return;
}



/* ==== FUN_1000_0bc1 @ 1000:0bc1 ==== 
 * signature: undefined __stdcall16near FUN_1000_0bc1(void)
 * body: 1000:0bc1-1000:0c13
 */

/* WARNING: Removing unreachable block (ram,0x10000be6) */

void FUN_1000_0bc1(void)

{
  code *pcVar1;
  uint in_BX;
  int unaff_BP;
  undefined2 unaff_SS;
  
  if (*(int *)(unaff_BP + 10) == 0) {
    FUN_1000_0633();
    return;
  }
  if (in_BX < *(uint *)(unaff_BP + -10)) {
    pcVar1 = (code *)swi(0x21);
    (*pcVar1)();
  }
  else {
    FUN_1000_15ff();
  }
  FUN_1000_0633();
  return;
}



/* ==== FUN_1000_0c14 @ 1000:0c14 ==== 
 * signature: undefined __stdcall16near FUN_1000_0c14(void)
 * body: 1000:0c14-1000:0c25
 */

void FUN_1000_0c14(void)

{
  code *in_stack_00000000;
  
                    /* WARNING: Could not recover jumptable at 0x10000c20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*in_stack_00000000)();
  return;
}



/* ==== FUN_1000_0c26 @ 1000:0c26 ==== 
 * signature: undefined __cdecl16near FUN_1000_0c26(void)
 * body: 1000:0c26-1000:0cb4
 */

void __cdecl16near FUN_1000_0c26(void)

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
    FUN_1000_0d1b();
    if ((*unaff_SI & 1) != 0) {
      in_CX = (in_CX - *unaff_SI) + -1;
    }
    uVar4 = *(uint *)(in_BX + 4);
    if (uVar4 != 0) {
      if (!CARRY2(in_CX + 2U,uVar4)) {
        uVar2 = FUN_1000_066c();
        uVar4 = *(uint *)&DAT_1008_0142;
        if (uVar4 == 0x1000) goto LAB_1000_0c76;
        uVar5 = 0x8000;
        while (uVar4 <= uVar5) {
          uVar5 = uVar5 >> 1;
          if (uVar5 == 0) goto LAB_1000_0c8f;
        }
        if (uVar5 < 8) goto LAB_1000_0c8f;
        uVar4 = uVar5 << 1;
        goto LAB_1000_0c76;
      }
      uVar5 = 0xfff0;
      if (in_CX + 2U + uVar4 == 0) {
        while( true ) {
          bVar8 = false;
          iVar3 = FUN_1000_0cb5();
          if (!bVar8) break;
          if (uVar5 == 0xfff0) {
            return;
          }
LAB_1000_0c8f:
          uVar4 = 0x10;
LAB_1000_0c76:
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



/* ==== FUN_1000_0cb5 @ 1000:0cb5 ==== 
 * signature: undefined __cdecl16near FUN_1000_0cb5(void)
 * body: 1000:0cb5-1000:0d1a
 */

void __cdecl16near FUN_1000_0cb5(void)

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
      if ((iVar1 != iVar3) || (lVar2 = GLOBALSIZE(0x11f0,iVar3,iVar4), lVar2 == 0))
      goto LAB_1000_0d10;
      if ((*(byte *)(iVar3 + 2) & 4) != 0) {
        *(int *)(iVar3 + -2) = in_BX + -1;
      }
    }
    return;
  }
LAB_1000_0d10:
  FUN_1000_0556();
  return;
}



/* ==== FUN_1000_0d1b @ 1000:0d1b ==== 
 * signature: undefined __cdecl16near FUN_1000_0d1b(void)
 * body: 1000:0d1b-1000:0d3a
 */

void __cdecl16near FUN_1000_0d1b(void)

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



/* ==== FUN_1000_0d3c @ 1000:0d3c ==== 
 * signature: undefined __cdecl16near FUN_1000_0d3c(char * param_1, char * param_2)
 * body: 1000:0d3c-1000:0d77
 */

void __cdecl16near FUN_1000_0d3c(char *param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  bool bVar9;
  
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar5 = (char *)param_2;
  bVar9 = true;
  uVar3 = 0xffff;
  pcVar6 = pcVar5;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar1 = pcVar6;
    pcVar6 = pcVar6 + 1;
    bVar9 = *pcVar1 == '\0';
  } while (!bVar9);
  uVar3 = ~uVar3;
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar6 = (char *)param_1;
  if (bVar9) {
    if (((ulong)param_1 & 1) != 0) {
      pcVar6 = pcVar6 + 1;
      pcVar5 = pcVar5 + 1;
      *param_1 = *param_2;
      uVar3 = uVar3 - 1;
    }
  }
  else {
    pcVar6 = pcVar6 + 2;
    pcVar5 = pcVar5 + 2;
    *(undefined2 *)param_1 = *(undefined2 *)param_2;
    uVar3 = uVar3 - 1;
  }
  for (uVar4 = uVar3 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
    pcVar2 = pcVar6;
    pcVar6 = pcVar6 + 2;
    pcVar1 = pcVar5;
    pcVar5 = pcVar5 + 2;
    *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
  }
  for (uVar3 = (uint)((uVar3 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
    pcVar2 = pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar1 = pcVar5;
    pcVar5 = pcVar5 + 1;
    *pcVar2 = *pcVar1;
  }
  return;
}



/* ==== FUN_1000_0d78 @ 1000:0d78 ==== 
 * signature: uint __cdecl16near FUN_1000_0d78(char * param_1)
 * body: 1000:0d78-1000:0d90
 */

uint __cdecl16near FUN_1000_0d78(char *param_1)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  bool bVar4;
  
  pcVar3 = (char *)param_1;
  bVar4 = true;
  uVar2 = 0xffff;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 1;
    bVar4 = *pcVar1 == '\0';
  } while (!bVar4);
  uVar2 = ~uVar2;
  if (bVar4) {
    uVar2 = uVar2 - 1;
  }
  return uVar2;
}



/* ==== FUN_1000_0d92 @ 1000:0d92 ==== 
 * signature: char * __cdecl16near FUN_1000_0d92(char * param_1, char * param_2, int param_3)
 * body: 1000:0d92-1000:0dbb
 */

char * __cdecl16near FUN_1000_0d92(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar4 = (char *)param_1;
  pcVar3 = (char *)param_2;
  if (param_3 != 0) {
    do {
      pcVar1 = pcVar3;
      pcVar3 = pcVar3 + 1;
      if (*pcVar1 == '\0') break;
      pcVar2 = pcVar4;
      pcVar4 = pcVar4 + 1;
      *pcVar2 = *pcVar1;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    for (; param_3 != 0; param_3 = param_3 + -1) {
      pcVar1 = pcVar4;
      pcVar4 = pcVar4 + 1;
      *pcVar1 = '\0';
    }
  }
  return param_1;
}



/* ==== thunk_FUN_1000_0dc4 @ 1000:0dbc ==== 
 * signature: undefined4 __cdecl16near thunk_FUN_1000_0dc4(byte * param_1)
 * body: 1000:0dbc-1000:0dbe
 * thunk to: FUN_1000_0dc4
 */

undefined4 __cdecl16near thunk_FUN_1000_0dc4(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  undefined2 uVar11;
  bool bVar12;
  
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar10 = (byte *)param_1;
  iVar5 = 0;
  iVar7 = 0;
  do {
    do {
      pbVar1 = pbVar10;
      pbVar10 = pbVar10 + 1;
      bVar2 = *pbVar1;
    } while (bVar2 == 0x20);
  } while (bVar2 == 9);
  if ((bVar2 != 0x2d) && (bVar4 = bVar2, bVar2 != 0x2b)) goto LAB_1000_0de5;
  while( true ) {
    pbVar1 = pbVar10;
    pbVar10 = pbVar10 + 1;
    bVar4 = *pbVar1;
LAB_1000_0de5:
    if ((0x39 < bVar4) || (bVar4 < 0x30)) break;
    uVar8 = iVar7 * 2;
    uVar6 = iVar5 << 1 | (uint)(iVar7 < 0);
    iVar5 = iVar7 << 2;
    uVar9 = iVar7 * 8;
    uVar3 = iVar7 * 10;
    iVar7 = uVar3 + (byte)(bVar4 - 0x30);
    iVar5 = ((uVar6 << 1 | (uint)((int)uVar8 < 0)) << 1 | (uint)(iVar5 < 0)) + uVar6 +
            (uint)CARRY2(uVar9,uVar8) + (uint)CARRY2(uVar3,(uint)(byte)(bVar4 - 0x30));
  }
  if (bVar2 == 0x2d) {
    bVar12 = iVar7 != 0;
    iVar7 = -iVar7;
    iVar5 = -(iVar5 + (uint)bVar12);
  }
  return CONCAT22(iVar5,iVar7);
}



/* ==== thunk_FUN_1000_0dc4 @ 1000:0dc0 ==== 
 * signature: undefined4 __cdecl16near thunk_FUN_1000_0dc4(byte * param_1)
 * body: 1000:0dc0-1000:0dc2
 * thunk to: FUN_1000_0dc4
 */

undefined4 __cdecl16near thunk_FUN_1000_0dc4(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  undefined2 uVar11;
  bool bVar12;
  
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar10 = (byte *)param_1;
  iVar5 = 0;
  iVar7 = 0;
  do {
    do {
      pbVar1 = pbVar10;
      pbVar10 = pbVar10 + 1;
      bVar2 = *pbVar1;
    } while (bVar2 == 0x20);
  } while (bVar2 == 9);
  if ((bVar2 != 0x2d) && (bVar4 = bVar2, bVar2 != 0x2b)) goto LAB_1000_0de5;
  while( true ) {
    pbVar1 = pbVar10;
    pbVar10 = pbVar10 + 1;
    bVar4 = *pbVar1;
LAB_1000_0de5:
    if ((0x39 < bVar4) || (bVar4 < 0x30)) break;
    uVar8 = iVar7 * 2;
    uVar6 = iVar5 << 1 | (uint)(iVar7 < 0);
    iVar5 = iVar7 << 2;
    uVar9 = iVar7 * 8;
    uVar3 = iVar7 * 10;
    iVar7 = uVar3 + (byte)(bVar4 - 0x30);
    iVar5 = ((uVar6 << 1 | (uint)((int)uVar8 < 0)) << 1 | (uint)(iVar5 < 0)) + uVar6 +
            (uint)CARRY2(uVar9,uVar8) + (uint)CARRY2(uVar3,(uint)(byte)(bVar4 - 0x30));
  }
  if (bVar2 == 0x2d) {
    bVar12 = iVar7 != 0;
    iVar7 = -iVar7;
    iVar5 = -(iVar5 + (uint)bVar12);
  }
  return CONCAT22(iVar5,iVar7);
}



/* ==== FUN_1000_0dc4 @ 1000:0dc4 ==== 
 * signature: undefined4 __cdecl16near FUN_1000_0dc4(byte * param_1)
 * body: 1000:0dc4-1000:0e19
 */

undefined4 __cdecl16near FUN_1000_0dc4(byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  undefined2 uVar11;
  bool bVar12;
  
  uVar11 = (undefined2)((ulong)param_1 >> 0x10);
  pbVar10 = (byte *)param_1;
  iVar5 = 0;
  iVar7 = 0;
  do {
    do {
      pbVar1 = pbVar10;
      pbVar10 = pbVar10 + 1;
      bVar2 = *pbVar1;
    } while (bVar2 == 0x20);
  } while (bVar2 == 9);
  if ((bVar2 != 0x2d) && (bVar4 = bVar2, bVar2 != 0x2b)) goto LAB_1000_0de5;
  while( true ) {
    pbVar1 = pbVar10;
    pbVar10 = pbVar10 + 1;
    bVar4 = *pbVar1;
LAB_1000_0de5:
    if ((0x39 < bVar4) || (bVar4 < 0x30)) break;
    uVar8 = iVar7 * 2;
    uVar6 = iVar5 << 1 | (uint)(iVar7 < 0);
    iVar5 = iVar7 << 2;
    uVar9 = iVar7 * 8;
    uVar3 = iVar7 * 10;
    iVar7 = uVar3 + (byte)(bVar4 - 0x30);
    iVar5 = ((uVar6 << 1 | (uint)((int)uVar8 < 0)) << 1 | (uint)(iVar5 < 0)) + uVar6 +
            (uint)CARRY2(uVar9,uVar8) + (uint)CARRY2(uVar3,(uint)(byte)(bVar4 - 0x30));
  }
  if (bVar2 == 0x2d) {
    bVar12 = iVar7 != 0;
    iVar7 = -iVar7;
    iVar5 = -(iVar5 + (uint)bVar12);
  }
  return CONCAT22(iVar5,iVar7);
}



/* ==== FUN_1000_0e1a @ 1000:0e1a ==== 
 * signature: undefined2 __cdecl16near FUN_1000_0e1a(uint param_1, uint param_2, uint param_3)
 * body: 1000:0e1a-1000:0eb8;1000:0eba-1000:0f81
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16near FUN_1000_0e1a(uint param_1,uint param_2,uint param_3)

{
  undefined1 uVar1;
  int iVar2;
  uint unaff_SS;
  long lVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined2 local_222 [4];
  undefined2 local_21a [256];
  uint local_1a;
  undefined2 local_18;
  uint local_16;
  undefined2 local_14;
  undefined2 *local_12;
  undefined2 uStack_10;
  uint uVar6;
  undefined2 *puVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  
  FUN_1000_02a4();
  uVar5 = unaff_SS;
  lVar3 = FUN_1000_06c0(param_1,0,0,1);
  if (lVar3 != -1) {
    uVar4 = FUN_1000_06c0(param_1,0,0,2);
    iVar2 = (param_3 - (int)((ulong)uVar4 >> 0x10)) - (uint)(param_2 < (uint)uVar4);
    if ((-1 < iVar2) && ((0 < iVar2 || (param_2 != (uint)uVar4)))) {
      iVar2 = 0x200;
      uVar8 = 0;
      uVar9 = 0;
      FUN_1000_10c2((undefined2 *)CONCAT22(uVar5,local_21a),0,0x200);
      uVar1 = *(undefined1 *)(param_1 + 0xea);
      *(byte *)(param_1 + 0xea) = *(byte *)(param_1 + 0xea) & 0x7f;
      while( true ) {
        if ((iVar2 < 0) || ((iVar2 < 1 && (CONCAT11(uVar9,uVar8) < 0x200)))) {
          local_1a = CONCAT11(uVar9,uVar8);
        }
        else {
          local_1a = 0x200;
        }
        uVar8 = (undefined1)uVar5;
        uVar9 = (undefined1)(uVar5 >> 8);
        uVar6 = param_1;
        puVar7 = local_21a;
        iVar2 = local_1a;
        local_1a = FUN_1000_0a64(param_1,(char *)CONCAT13(uVar9,CONCAT12(uVar8,local_21a)),local_1a)
        ;
        if (local_1a == 0xffff) break;
        if (iVar2 == 0 && CONCAT11(uVar9,uVar8) == 0) {
          *(undefined1 *)(param_1 + 0xea) = uVar1;
          FUN_1000_06c0(param_1,uVar6,(uint)puVar7,0);
          return 0;
        }
      }
      *(undefined1 *)(param_1 + 0xea) = uVar1;
      if (_DAT_1008_00e2 == 5) {
        DAT_1008_00d2 = 0xd;
      }
      return 0xffff;
    }
    FUN_1000_06c0(param_1,param_2,param_3,0);
    local_18 = 0x4000;
    local_16 = param_1;
    local_14 = 0;
    puVar7 = &local_18;
    uStack_10 = 0xf5c;
    local_12 = local_21a;
    FUN_1000_0f82((undefined2 *)CONCAT22(unaff_SS,puVar7),(undefined2 *)CONCAT22(unaff_SS,puVar7),
                  (undefined2 *)CONCAT22(unaff_SS,local_222));
    iVar2 = 0xf6c;
    FUN_1000_06c0(param_1,(uint)puVar7,unaff_SS,0);
    if (iVar2 == 0) {
      return local_18;
    }
  }
  return 0xffff;
}



/* ==== FUN_1000_0f82 @ 1000:0f82 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_0f82(undefined4 param_1, undefined2 * param_2, undefined2 * param_3)
 * body: 1000:0f82-1000:0ff1
 */

/* WARNING: Removing unreachable block (ram,0x10000fae) */

undefined2 __cdecl16near FUN_1000_0f82(undefined4 param_1,undefined2 *param_2,undefined2 *param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  code *pcVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int iVar8;
  undefined2 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  bool bVar12;
  undefined4 uVar13;
  
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  iVar8 = (int)param_1;
  uVar7 = *(undefined2 *)(iVar8 + 2);
  uVar6 = *(undefined2 *)(iVar8 + 4);
  uVar2 = *(undefined2 *)(iVar8 + 8);
  uVar3 = *(undefined2 *)(iVar8 + 10);
  uVar11 = (undefined2)((ulong)param_3 >> 0x10);
  uVar10 = *param_3;
  uVar1 = ((undefined2 *)param_3)[3];
  bVar12 = false;
  pcVar4 = (code *)swi(0x21);
  uVar13 = (*pcVar4)();
  uVar5 = (undefined2)uVar13;
  *param_3 = uVar10;
  ((undefined2 *)param_3)[3] = uVar1;
  uVar10 = (undefined2)((ulong)param_2 >> 0x10);
  puVar9 = (undefined2 *)param_2;
  *param_2 = uVar5;
  puVar9[1] = uVar7;
  puVar9[2] = uVar6;
  puVar9[3] = (int)((ulong)uVar13 >> 0x10);
  puVar9[4] = uVar2;
  puVar9[5] = uVar3;
  if (bVar12) {
    FUN_1000_0640();
    uVar5 = *param_2;
  }
  puVar9[6] = (uint)bVar12;
  return uVar5;
}



/* ==== FUN_1000_0ff2 @ 1000:0ff2 ==== 
 * signature: char * __cdecl16near FUN_1000_0ff2(char * param_1, char param_2)
 * body: 1000:0ff2-1000:1023
 */

char * __cdecl16near FUN_1000_0ff2(char *param_1,char param_2)

{
  char *pcVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined2 uVar5;
  bool bVar6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar3 = (char *)param_1;
  bVar6 = true;
  uVar2 = 0xffff;
  pcVar4 = pcVar3;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = pcVar4;
    pcVar4 = pcVar4 + 1;
    bVar6 = *pcVar1 == '\0';
  } while (!bVar6);
  uVar2 = ~uVar2;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar1 = pcVar3;
    pcVar3 = pcVar3 + 1;
    bVar6 = param_2 == *pcVar1;
  } while (!bVar6);
  if (!bVar6) {
    if (param_2 != '\0') {
      pcVar3 = (char *)0x0;
      uVar5 = 0;
      goto LAB_1000_101f;
    }
    pcVar3 = pcVar3 + 1;
  }
  pcVar3 = pcVar3 + -1;
LAB_1000_101f:
  return (char *)CONCAT22(uVar5,pcVar3);
}



/* ==== FUN_1000_1024 @ 1000:1024 ==== 
 * signature: int __cdecl16near FUN_1000_1024(byte * param_1, byte * param_2)
 * body: 1000:1024-1000:1068
 */

int __cdecl16near FUN_1000_1024(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  pbVar6 = (byte *)param_2;
  pbVar5 = (byte *)param_1;
  bVar3 = 0xff;
  do {
    do {
      cVar4 = '\0';
      if (bVar3 == 0) goto LAB_1000_1063;
      pbVar1 = pbVar6;
      pbVar6 = pbVar6 + 1;
      bVar3 = *pbVar1;
      pbVar1 = pbVar5;
      pbVar5 = pbVar5 + 1;
    } while (*pbVar1 == bVar3);
    bVar2 = bVar3 + 0xbf + (-((byte)(bVar3 + 0xbf) < 0x1a) & 0x20U) + 0x41;
    bVar3 = *pbVar1 + 0xbf;
    bVar3 = bVar3 + (-(bVar3 < 0x1a) & 0x20U) + 0x41;
  } while (bVar3 == bVar2);
  cVar4 = (bVar3 < bVar2) * -2 + '\x01';
LAB_1000_1063:
  return (int)cVar4;
}



/* ==== FUN_1000_106a @ 1000:106a ==== 
 * signature: uint __cdecl16near FUN_1000_106a(byte * param_1, byte * param_2, int param_3)
 * body: 1000:106a-1000:10c1
 */

uint __cdecl16near FUN_1000_106a(byte *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  
  pbVar4 = (byte *)param_1;
  pbVar5 = (byte *)param_2;
  uVar3 = 0;
  if (param_3 != 0) {
    do {
      bVar2 = *pbVar4;
      bVar1 = *pbVar5;
      if ((bVar2 == 0) || (bVar1 == 0)) break;
      pbVar4 = pbVar4 + 1;
      pbVar5 = pbVar5 + 1;
      if ((0x40 < bVar2) && (bVar2 < 0x5b)) {
        bVar2 = bVar2 + 0x20;
      }
      if ((0x40 < bVar1) && (bVar1 < 0x5b)) {
        bVar1 = bVar1 + 0x20;
      }
      bVar6 = bVar2 < bVar1;
      if (bVar2 != bVar1) goto LAB_1000_10b0;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
    uVar3 = 0;
    bVar6 = bVar2 < bVar1;
    if (bVar2 != bVar1) {
LAB_1000_10b0:
      uVar3 = 0;
      if (!bVar6) {
        uVar3 = 0xfffe;
      }
      uVar3 = ~uVar3;
    }
  }
  return uVar3;
}



/* ==== FUN_1000_10c2 @ 1000:10c2 ==== 
 * signature: undefined2 * __cdecl16near FUN_1000_10c2(undefined2 * param_1, undefined1 param_2, uint param_3)
 * body: 1000:10c2-1000:1109
 */

undefined2 * __cdecl16near FUN_1000_10c2(undefined2 *param_1,undefined1 param_2,uint param_3)

{
  undefined2 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined2 *puVar5;
  
  if (param_3 != 0) {
    uVar2 = -(int)(undefined2 *)param_1;
    uVar4 = 0;
    uVar3 = param_3;
    if (uVar2 != 0) {
      uVar3 = (uVar2 - param_3 & -(uint)(uVar2 < param_3)) + param_3;
      uVar4 = param_3 - uVar3;
    }
    puVar5 = (undefined2 *)param_1;
    for (uVar2 = uVar3 >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
      puVar1 = puVar5;
      puVar5 = puVar5 + 1;
      *puVar1 = CONCAT11(param_2,param_2);
    }
    for (uVar3 = (uint)((uVar3 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
      puVar1 = puVar5;
      puVar5 = (undefined2 *)((int)puVar5 + 1);
      *(undefined1 *)puVar1 = param_2;
    }
    if (uVar4 != 0) {
      for (uVar3 = uVar4 >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        puVar1 = puVar5;
        puVar5 = puVar5 + 1;
        *puVar1 = CONCAT11(param_2,param_2);
      }
      for (uVar4 = (uint)((uVar4 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
        puVar1 = puVar5;
        puVar5 = (undefined2 *)((int)puVar5 + 1);
        *(undefined1 *)puVar1 = param_2;
      }
    }
  }
  return param_1;
}



/* ==== FUN_1000_110a @ 1000:110a ==== 
 * signature: long __stdcall16near FUN_1000_110a(void)
 * body: 1000:110a-1000:113a
 */

/* WARNING: Removing unreachable block (ram,0x1000111d) */

long FUN_1000_110a(void)

{
  code *pcVar1;
  long lVar2;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  lVar2 = FUN_1000_061e();
  return lVar2;
}



/* ==== FUN_1000_113c @ 1000:113c ==== 
 * signature: undefined FUN_1000_113c(void)
 * body: 1000:113c-1000:1142
 */

/* WARNING: Removing unreachable block (ram,0x10001155) */

long FUN_1000_113c(void)

{
  code *pcVar1;
  long lVar2;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  lVar2 = FUN_1000_061e();
  return lVar2;
}



/* ==== FUN_1000_1143 @ 1000:1143 ==== 
 * signature: long __stdcall16near FUN_1000_1143(void)
 * body: 1000:1143-1000:1161
 */

/* WARNING: Removing unreachable block (ram,0x10001155) */

long FUN_1000_1143(void)

{
  code *pcVar1;
  long lVar2;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  lVar2 = FUN_1000_061e();
  return lVar2;
}



/* ==== FUN_1000_1162 @ 1000:1162 ==== 
 * signature: long __stdcall16near FUN_1000_1162(undefined4 param_1)
 * body: 1000:1162-1000:119a
 */

/* WARNING: Removing unreachable block (ram,0x10001174) */

long FUN_1000_1162(undefined4 param_1)

{
  char cVar1;
  code *pcVar2;
  char *pcVar3;
  bool bVar4;
  long lVar5;
  undefined4 uVar6;
  
  bVar4 = false;
  pcVar2 = (code *)swi(0x21);
  uVar6 = (*pcVar2)();
  pcVar3 = (char *)((ulong)uVar6 >> 0x10);
  if ((bVar4) && ((int)uVar6 == 0x10)) {
    while( true ) {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      if (cVar1 == '\0') break;
      if ((cVar1 == '?') || (cVar1 == '*')) break;
    }
  }
  lVar5 = FUN_1000_061e();
  return lVar5;
}



/* ==== FUN_1000_119c @ 1000:119c ==== 
 * signature: int __cdecl16near FUN_1000_119c(void)
 * body: 1000:119c-1000:11b7
 */

/* WARNING: Removing unreachable block (ram,0x100011aa) */

int __cdecl16near FUN_1000_119c(void)

{
  code *pcVar1;
  byte bVar2;
  
  pcVar1 = (code *)swi(0x21);
  bVar2 = (*pcVar1)();
  return bVar2 + 1;
}



/* ==== FUN_1000_11b8 @ 1000:11b8 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_11b8(char param_1)
 * body: 1000:11b8-1000:11f2
 */

/* WARNING: Removing unreachable block (ram,0x100011ca) */
/* WARNING: Removing unreachable block (ram,0x100011de) */

undefined2 __cdecl16near FUN_1000_11b8(char param_1)

{
  code *pcVar1;
  char cVar2;
  undefined2 uVar3;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  cVar2 = (*pcVar1)();
  uVar3 = 0xffff;
  if ((char)(cVar2 + '\x01') == param_1) {
    uVar3 = 0;
  }
  return uVar3;
}



/* ==== FUN_1000_11f4 @ 1000:11f4 ==== 
 * signature: undefined __cdecl16near FUN_1000_11f4(char * param_1, int param_2, uint param_3)
 * body: 1000:11f4-1000:1209
 */

void __cdecl16near FUN_1000_11f4(char *param_1,int param_2,uint param_3)

{
  FUN_1000_120a(0,param_1,param_2,param_3);
  return;
}



/* ==== FUN_1000_120a @ 1000:120a ==== 
 * signature: undefined __cdecl16near FUN_1000_120a(int param_1, char * param_2, int param_3, uint param_4)
 * body: 1000:120a-1000:12a1;1000:12a4-1000:1320
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_1000_120a(int param_1,char *param_2,int param_3,uint param_4)

{
  uint uVar1;
  undefined2 unaff_SS;
  char *pcVar2;
  char *local_12e;
  int iVar3;
  undefined2 local_12a [4];
  undefined2 local_122 [6];
  int local_116;
  undefined1 local_114;
  undefined1 local_113;
  char local_10e;
  char *local_10c;
  char local_106 [260];
  
  _local_12e = (char *)CONCAT22(unaff_SS,local_106);
  if (param_1 == 0) {
    param_1 = FUN_1000_119c();
  }
  *_local_12e = (char)param_1 + '@';
  local_106[1] = 0x3a;
  local_10c = local_106 + 3;
  local_106[2] = 0x5c;
  local_113 = 0x47;
  local_10e = (char)param_1;
  FUN_1000_0f82((undefined1 *)CONCAT22(unaff_SS,&local_114),
                (undefined2 *)CONCAT22(unaff_SS,local_122),
                (undefined2 *)CONCAT22(unaff_SS,local_12a));
  if (local_116 == 0) {
    uVar1 = FUN_1000_0d78((char *)CONCAT22(unaff_SS,local_106));
    uVar1 = uVar1 + 1;
    local_12e = param_2;
    iVar3 = param_3;
    if (param_3 == 0 && param_2 == (char *)0x0) {
      if ((int)param_4 < (int)uVar1) {
        param_4 = uVar1;
      }
      pcVar2 = (char *)FUN_1000_1619(param_4);
      iVar3 = (int)((ulong)pcVar2 >> 0x10);
      local_12e = (char *)pcVar2;
      if (pcVar2 == (char *)0x0) {
        DAT_1008_00d2 = 0xc;
        return;
      }
    }
    if ((int)param_4 < (int)uVar1) {
      DAT_1008_00d2 = 0x22;
    }
    else {
      FUN_1000_0d3c((char *)CONCAT22(iVar3,local_12e),(char *)CONCAT22(unaff_SS,local_106));
    }
  }
  else {
    DAT_1008_00d2 = 0xd;
    _DAT_1008_00e2 = local_122[0];
  }
  return;
}



/* ==== FUN_1000_1322 @ 1000:1322 ==== 
 * signature: long __stdcall16near FUN_1000_1322(void)
 * body: 1000:1322-1000:1345
 */

/* WARNING: Removing unreachable block (ram,0x10001338) */

long FUN_1000_1322(void)

{
  code *pcVar1;
  long lVar2;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  lVar2 = FUN_1000_061e();
  return lVar2;
}



/* ==== FUN_1000_1346 @ 1000:1346 ==== 
 * signature: undefined __stdcall16near FUN_1000_1346(void)
 * body: 1000:1346-1000:1350
 */

/* WARNING: Removing unreachable block (ram,0x10001397) */
/* WARNING: Removing unreachable block (ram,0x10001365) */
/* WARNING: Removing unreachable block (ram,0x10001379) */
/* WARNING: Removing unreachable block (ram,0x100013b4) */

void FUN_1000_1346(void)

{
  code *pcVar1;
  undefined2 uVar2;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(uVar2);
  FUN_1000_0626();
  return;
}



/* ==== FUN_1000_1351 @ 1000:1351 ==== 
 * signature: undefined __stdcall16near FUN_1000_1351(void)
 * body: 1000:1351-1000:13c3
 */

/* WARNING: Removing unreachable block (ram,0x10001397) */
/* WARNING: Removing unreachable block (ram,0x10001365) */
/* WARNING: Removing unreachable block (ram,0x10001379) */
/* WARNING: Removing unreachable block (ram,0x100013b4) */

void FUN_1000_1351(void)

{
  code *pcVar1;
  undefined2 uVar2;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)(uVar2);
  FUN_1000_0626();
  return;
}



/* ==== FUN_1000_13c4 @ 1000:13c4 ==== 
 * signature: undefined __stdcall16near FUN_1000_13c4(undefined2 param_1, undefined2 * param_2, undefined2 * param_3)
 * body: 1000:13c4-1000:13ef
 */

/* WARNING: Removing unreachable block (ram,0x100013d6) */

void FUN_1000_13c4(undefined2 param_1,undefined2 *param_2,undefined2 *param_3)

{
  code *pcVar1;
  undefined2 in_CX;
  undefined2 extraout_DX;
  bool bVar2;
  
  bVar2 = false;
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  if (!bVar2) {
    *param_3 = in_CX;
    *param_2 = extraout_DX;
  }
  FUN_1000_0626();
  return;
}



/* ==== FUN_1000_13f0 @ 1000:13f0 ==== 
 * signature: undefined __stdcall16near FUN_1000_13f0(void)
 * body: 1000:13f0-1000:1412
 */

/* WARNING: Removing unreachable block (ram,0x10001406) */

void FUN_1000_13f0(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_1000_0626();
  return;
}



/* ==== FUN_1000_1414 @ 1000:1414 ==== 
 * signature: undefined __stdcall16near FUN_1000_1414(void)
 * body: 1000:1414-1000:1437
 */

/* WARNING: Removing unreachable block (ram,0x1000142c) */

void FUN_1000_1414(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  FUN_1000_0626();
  return;
}



/* ==== FUN_1000_1438 @ 1000:1438 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_1438(undefined1 * param_1)
 * body: 1000:1438-1000:1464
 */

/* WARNING: Removing unreachable block (ram,0x10001446) */

undefined2 __cdecl16near FUN_1000_1438(undefined1 *param_1)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined2 in_CX;
  undefined1 extraout_DL;
  undefined1 extraout_DH;
  undefined1 *puVar3;
  undefined2 uVar4;
  
  pcVar1 = (code *)swi(0x21);
  uVar2 = (*pcVar1)();
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined1 *)param_1;
  *(undefined2 *)(puVar3 + 2) = in_CX;
  puVar3[1] = extraout_DH;
  *param_1 = extraout_DL;
  puVar3[4] = uVar2;
  return 0;
}



/* ==== FUN_1000_1466 @ 1000:1466 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_1466(undefined1 * param_1)
 * body: 1000:1466-1000:1492
 */

/* WARNING: Removing unreachable block (ram,0x10001474) */

undefined2 __cdecl16near FUN_1000_1466(undefined1 *param_1)

{
  code *pcVar1;
  undefined1 in_CL;
  undefined1 in_CH;
  undefined1 extraout_DL;
  undefined1 extraout_DH;
  undefined1 *puVar2;
  undefined2 uVar3;
  
  pcVar1 = (code *)swi(0x21);
  (*pcVar1)();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined1 *)param_1;
  *param_1 = in_CH;
  puVar2[1] = in_CL;
  puVar2[2] = extraout_DH;
  puVar2[3] = extraout_DL;
  return 0;
}



/* ==== FUN_1000_1494 @ 1000:1494 ==== 
 * signature: undefined FUN_1000_1494(void)
 * body: 1000:1494-1000:152d
 */

undefined4 FUN_1000_1494(undefined2 param_1,uint param_2,uint param_3,uint param_4,uint param_5)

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
  
  cVar11 = (int)param_3 < 0;
  if ((bool)cVar11) {
    bVar10 = param_2 != 0;
    param_2 = -param_2;
    param_3 = -(uint)bVar10 - param_3;
  }
  if ((int)param_5 < 0) {
    cVar11 = cVar11 + '\x01';
    bVar10 = param_4 != 0;
    param_4 = -param_4;
    param_5 = -(uint)bVar10 - param_5;
  }
  uVar7 = param_2;
  uVar3 = param_4;
  uVar5 = param_3;
  uVar9 = param_5;
  if (param_5 == 0) {
    uVar3 = param_3 / param_4;
    iVar4 = (int)(((ulong)param_3 % (ulong)param_4 << 0x10 | (ulong)param_2) / (ulong)param_4);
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
    lVar2 = (ulong)param_4 * (uVar1 & 0xffff);
    uVar3 = (uint)((ulong)lVar2 >> 0x10);
    uVar7 = uVar3 + iVar4 * param_5;
    if (((CARRY2(uVar3,iVar4 * param_5)) || (param_3 < uVar7)) ||
       ((param_3 <= uVar7 && (param_2 < (uint)lVar2)))) {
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



/* ==== FUN_1000_152e @ 1000:152e ==== 
 * signature: undefined4 __stdcall16near FUN_1000_152e(uint param_1, uint param_2, uint param_3, uint param_4)
 * body: 1000:152e-1000:15c7
 */

undefined4 FUN_1000_152e(uint param_1,uint param_2,uint param_3,uint param_4)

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



/* ==== FUN_1000_15c8 @ 1000:15c8 ==== 
 * signature: long __stdcall16near FUN_1000_15c8(uint param_1, int param_2, uint param_3, int param_4)
 * body: 1000:15c8-1000:15f9
 */

long FUN_1000_15c8(uint param_1,int param_2,uint param_3,int param_4)

{
  if (param_4 == 0 && param_2 == 0) {
    return (ulong)param_1 * (ulong)param_3;
  }
  return CONCAT22((int)((ulong)param_1 * (ulong)param_3 >> 0x10) +
                  param_2 * param_3 + param_1 * param_4,(int)((ulong)param_1 * (ulong)param_3));
}



/* ==== FUN_1000_15fa @ 1000:15fa ==== 
 * signature: undefined __cdecl16near FUN_1000_15fa(void)
 * body: 1000:15fa-1000:15fe
 */

void __cdecl16near FUN_1000_15fa(void)

{
  return;
}



/* ==== FUN_1000_15ff @ 1000:15ff ==== 
 * signature: undefined __stdcall16near FUN_1000_15ff(void)
 * body: 1000:15ff-1000:1604
 */

void FUN_1000_15ff(void)

{
  FUN_1000_0556();
  return;
}



/* ==== FUN_1000_1606 @ 1000:1606 ==== 
 * signature: undefined __cdecl16near FUN_1000_1606(undefined4 param_1)
 * body: 1000:1606-1000:1618
 */

void __cdecl16near FUN_1000_1606(undefined4 param_1)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = (int)((ulong)param_1 >> 0x10);
  if (iVar2 != 0) {
    pbVar1 = (byte *)((int)param_1 + -2);
    *pbVar1 = *pbVar1 | 1;
  }
  return;
}



/* ==== FUN_1000_1619 @ 1000:1619 ==== 
 * signature: undefined __cdecl16near FUN_1000_1619(uint param_1)
 * body: 1000:1619-1000:16ad
 */

void __cdecl16near FUN_1000_1619(uint param_1)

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
      if (*(int *)((int)(undefined4 *)&DAT_1008_024a + 2) != 0) {
        pcVar5 = (code *)0x1718;
        while( true ) {
          uVar4 = *(uint *)&DAT_1008_0254;
          uVar7 = (uint)((ulong)*(undefined4 *)&DAT_1008_024e >> 0x10);
          in_BX = (int)*(undefined4 *)&DAT_1008_024e;
          uVar8 = uVar7;
          do {
            do {
              (*pcVar5)();
              if (!bVar9) {
                uVar3 = extraout_DX;
                if (pcVar5 == (code *)0x1718) goto LAB_1000_1683;
                goto LAB_1000_1680;
              }
              puVar1 = (undefined4 *)(in_BX + 0xe);
              in_BX = (int)*puVar1;
              bVar9 = uVar7 < uVar4;
              bVar10 = uVar7 != uVar4;
              uVar7 = (uint)((ulong)*puVar1 >> 0x10);
            } while (bVar10);
            uVar4 = *(uint *)((int)*(undefined4 *)&DAT_1008_024e + 0x14);
            uVar7 = (uint)((ulong)*(undefined4 *)&DAT_1008_024a >> 0x10);
            in_BX = (int)*(undefined4 *)&DAT_1008_024a;
            bVar9 = uVar7 < uVar8;
            bVar10 = uVar7 != uVar8;
            uVar8 = uVar7;
          } while (bVar10);
          bVar9 = pcVar5 < (code *)0xc26;
          if (pcVar5 == (code *)0xc26) break;
          pcVar5 = (code *)0xc26;
        }
      }
      FUN_1000_1794();
      uVar3 = extraout_DX_00;
      if (!bVar9) {
LAB_1000_1680:
        FUN_1000_1718();
LAB_1000_1683:
        *(undefined2 *)((int)(undefined4 *)&DAT_1008_024e + 2) = uVar3;
        *(int *)&DAT_1008_024e = in_BX;
        return;
      }
    }
    if (*(int *)&DAT_1008_0248 == 0) {
      return;
    }
    iVar2 = (*(code *)*(undefined2 *)&DAT_1008_0248)(param_1);
    if (iVar2 == 0) {
      return;
    }
  } while( true );
}



/* ==== FUN_1000_16ae @ 1000:16ae ==== 
 * signature: undefined __cdecl16near FUN_1000_16ae(void)
 * body: 1000:16ae-1000:16e1
 */

void __cdecl16near FUN_1000_16ae(void)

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



/* ==== FUN_1000_16e2 @ 1000:16e2 ==== 
 * signature: undefined __cdecl16near FUN_1000_16e2(void)
 * body: 1000:16e2-1000:1717
 */

void __cdecl16near FUN_1000_16e2(void)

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



/* ==== FUN_1000_1718 @ 1000:1718 ==== 
 * signature: uint * __cdecl16near FUN_1000_1718(void)
 * body: 1000:1718-1000:173e;1000:1740-1000:1793
 */

uint * __cdecl16near FUN_1000_1718(void)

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
          if (CARRY2((uint)puVar1,uVar2)) goto LAB_1000_1771;
          puVar6 = (uint *)((int)puVar1 + uVar2) + 1;
          uVar3 = *(uint *)((int)puVar1 + uVar2);
          if ((uVar3 & 1) == 0) break;
          uVar3 = uVar3 + uVar2 + 2;
          *puVar7 = uVar3;
        }
      }
      if (puVar6 + -1 < puVar5) break;
      if (((uint)puVar5 & 1) != 0) goto LAB_1000_1771;
      puVar7 = (uint *)*(undefined2 *)(in_BX + 8);
      if ((uint *)*(undefined2 *)(in_BX + 10) == puVar7) goto LAB_1000_1771;
      puVar5 = (uint *)((int)*(undefined2 *)(in_BX + 10) + -1);
    }
    puVar7 = (uint *)((int)puVar6 + uVar3);
  } while (!CARRY2((uint)puVar6,uVar3));
LAB_1000_1771:
  puVar7 = (uint *)*(undefined2 *)(in_BX + 8);
  *(undefined2 *)(in_BX + 10) = puVar7;
  return puVar7;
}



/* ==== FUN_1000_1794 @ 1000:1794 ==== 
 * signature: undefined __cdecl16near FUN_1000_1794(void)
 * body: 1000:1794-1000:1814
 */

void __cdecl16near FUN_1000_1794(void)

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
  uVar6 = 0xc0;
  uVar5 = 0;
  uVar2 = GLOBALALLOC(0x1000,uVar2,uVar1);
  if (uVar2 != 0) {
    if ((uVar5 & 1) != 0) {
      uVar1 = uVar2;
      uVar3 = GLOBALLOCK(0x11f0,uVar2,uVar2,uVar6);
      uVar2 = (uint)((ulong)uVar3 >> 0x10);
      if (((int)uVar3 != 0) || (uVar2 == 0)) goto LAB_1000_180b;
    }
    lVar4 = GLOBALSIZE(0x11f0,uVar2);
    if (lVar4 == 0) {
LAB_1000_180b:
      FUN_1000_0556();
      return;
    }
    *(uint *)0x6 = uVar1;
    *(undefined2 *)0x2 = *(undefined2 *)(unaff_DI + 0xc);
    FUN_1000_16ae();
    FUN_1000_16e2();
  }
  return;
}



/* ==== FUN_1000_1816 @ 1000:1816 ==== 
 * signature: undefined2 __stdcall16near FUN_1000_1816(undefined2 param_1, undefined2 param_2, undefined2 param_3, int param_4, undefined2 param_5)
 * body: 1000:1816-1000:26d1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2
FUN_1000_1816(undefined2 param_1,undefined2 param_2,undefined2 param_3,int param_4,
             undefined2 param_5)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  undefined1 uVar9;
  int iVar10;
  uint uVar11;
  undefined2 uVar12;
  undefined1 *puVar13;
  undefined2 uVar14;
  int iVar15;
  char *pcVar16;
  undefined2 uVar17;
  undefined2 unaff_CS;
  byte *unaff_SS;
  undefined2 *puVar18;
  char *pcVar19;
  code *pcVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  long lVar23;
  int iVar24;
  byte *pbVar25;
  undefined1 uVar26;
  undefined1 uVar27;
  undefined2 uVar28;
  char local_9f6 [511];
  char acStack_7f7 [254];
  char acStack_6f9 [4];
  undefined1 local_6f5 [252];
  char acStack_5f9 [256];
  undefined1 auStack_4f9 [258];
  char acStack_3f7 [257];
  byte local_2f6 [256];
  byte local_1f6 [256];
  undefined1 local_f6 [136];
  undefined2 local_6e;
  undefined2 local_6c;
  undefined2 local_6a;
  undefined2 local_68;
  char *local_66;
  undefined1 local_26 [4];
  undefined2 local_22;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined4 local_e;
  byte *local_a;
  
  local_1f6[0] = 0;
  FUN_1000_9732();
  puVar18 = FUN_1000_acf2(0x100);
  DAT_1008_03ec = (undefined2)((ulong)puVar18 >> 0x10);
  DAT_1008_03ea = (undefined2 *)puVar18;
  GETMODULEFILENAME(unaff_CS,0x100,puVar18);
  iVar10 = LSTRLEN(0x11f0,DAT_1008_03ea);
  LSTRCPY(0x11f0,0xb6de,0x1000,(int)DAT_1008_03ea + iVar10 + -3);
  puVar18 = FUN_1000_acf2(0x4000);
  DAT_1008_0722 = (undefined2)((ulong)puVar18 >> 0x10);
  DAT_1008_0720 = (undefined2 *)puVar18;
  local_e = (char *)CONCAT22(local_e._2_2_,1);
  LSTRCPY(0x11f0,param_2,param_3,local_2f6);
  if (local_2f6[0] == 0) {
    LSTRCPY(0x11f0,DAT_1008_03ea,DAT_1008_03ec,acStack_3f7 + 1);
    FUN_1000_9cba(acStack_3f7 + 1,(int)unaff_SS,0);
    iVar10 = LSTRLEN(0x11f0,acStack_3f7 + 1);
    for (pcVar16 = acStack_3f7 + iVar10; (acStack_3f7 + 1 < pcVar16 && (*pcVar16 != '\\'));
        pcVar16 = pcVar16 + -1) {
    }
    if (*pcVar16 == '\\') {
      pcVar16 = pcVar16 + 1;
    }
    LSTRCPY(0x11f0,0xb6e2,0x1000,pcVar16);
    iVar10 = FUN_1000_9e72();
    if (iVar10 == 0) {
      LSTRCPY();
    }
  }
  uVar11 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,local_2f6),&UNK_1000_b6ee,2);
  if (uVar11 == 0) {
LAB_1000_1a78:
    uVar17 = param_5;
    local_10 = FINDRESOURCE(0x11f0,5,0,0x6a,0);
    local_10 = LOADRESOURCE();
    uVar22 = CONCAT22(uVar17,local_10);
    LOCKRESOURCE();
    uVar21 = CONCAT22(param_5,param_5);
    local_12 = FINDRESOURCE(0x11f0,5,0,0x68,0);
    local_12 = LOADRESOURCE(0x11f0,local_12);
    LOCKRESOURCE(0x11f0,local_12,uVar21,uVar22);
    uVar17 = param_5;
    uVar28 = param_5;
    uVar12 = FINDRESOURCE(0x11f0,2,0,0x6a,0);
    uVar12 = LOADRESOURCE(0x11f0,uVar12);
    LOCKRESOURCE(0x11f0,uVar12,uVar17,uVar28);
    DAT_1008_072a = LOADBITMAP(0x11f0,0x6a,0);
    DAT_1008_0802 = 0;
    local_a = local_2f6;
    local_14 = uVar12;
    while (*local_a == 0x2f) {
      if ((*(byte *)((char)local_a[1] + 0x145) & 2) == 0) {
        iVar10 = (int)(char)local_a[1];
      }
      else {
        iVar10 = (char)local_a[1] + -0x20;
      }
      if (iVar10 == 0x5a) {
        if (local_a[1] == 0x7a) {
          DAT_1008_06fc = 1;
        }
        for (local_a = local_a + 2; *local_a == 0x20; local_a = local_a + 1) {
        }
      }
      else {
        if ((*(byte *)((char)local_a[1] + 0x145) & 2) == 0) {
          iVar10 = (int)(char)local_a[1];
        }
        else {
          iVar10 = (char)local_a[1] + -0x20;
        }
        if (iVar10 == 0x41) {
          DAT_1008_0802 = 1;
        }
        else {
          if ((*(byte *)((char)local_a[1] + 0x145) & 2) == 0) {
            iVar10 = (int)(char)local_a[1];
          }
          else {
            iVar10 = (char)local_a[1] + -0x20;
          }
          if (iVar10 == 0x53) {
            DAT_1008_06ba = 1;
            DAT_1008_0802 = 1;
          }
          else {
            if ((*(byte *)((char)local_a[1] + 0x145) & 2) == 0) {
              iVar10 = (int)(char)local_a[1];
            }
            else {
              iVar10 = (char)local_a[1] + -0x20;
            }
            if (iVar10 == 0x52) {
              DAT_1008_06c0 = 1;
            }
            else {
              if ((*(byte *)((char)local_a[1] + 0x145) & 2) == 0) {
                iVar10 = (int)(char)local_a[1];
              }
              else {
                iVar10 = (char)local_a[1] + -0x20;
              }
              if (iVar10 != 0x55) break;
              DAT_1008_0728 = 1;
            }
          }
        }
        local_a = local_a + 2;
      }
      for (; *local_a == 0x20; local_a = local_a + 1) {
      }
    }
    for (; *local_a == 0x20; local_a = local_a + 1) {
    }
    pcVar19 = FUN_1000_0ff2((char *)CONCAT22(unaff_SS,local_a),' ');
    uVar17 = (undefined2)((ulong)pcVar19 >> 0x10);
    if ((pcVar19 != (char *)0x0) && (DAT_1008_06fc == 0)) {
      *pcVar19 = '\0';
      pcVar16 = (char *)pcVar19 + 1;
      if (*pcVar16 == '\"') {
        pcVar16 = (char *)pcVar19 + 2;
      }
      _DAT_1008_068a = (char *)CONCAT22(uVar17,pcVar16);
      iVar10 = LSTRLEN(0x11f0,pcVar16);
      iVar10 = iVar10 + -1;
      if (-1 < iVar10) {
        uVar17 = (undefined2)((ulong)_DAT_1008_068a >> 0x10);
        if (((char *)_DAT_1008_068a)[iVar10] == '\"') {
          ((char *)_DAT_1008_068a)[iVar10] = '\0';
        }
      }
    }
    DAT_1008_068e = GETPRIVATEPROFILEINT(0x11f0,DAT_1008_03ea,DAT_1008_03ec,0,0xb700,0x1000,0xb70a);
    DAT_1008_0690 = GETPRIVATEPROFILEINT(0x11f0,DAT_1008_03ea,DAT_1008_03ec,0,0xb714,0x1000,0xb70a);
    DAT_1008_0692 =
         GETPRIVATEPROFILEINT(0x11f0,DAT_1008_03ea,DAT_1008_03ec,0xff,0xb720,0x1000,0xb70a);
    iVar10 = GETPRIVATEPROFILEINT(0x11f0,DAT_1008_03ea,DAT_1008_03ec,0,0xb72c,0x1000,0xb70a);
    DAT_1008_0694 = iVar10 - DAT_1008_068e;
    iVar10 = GETPRIVATEPROFILEINT(0xf0,DAT_1008_03ea,DAT_1008_03ec,0,0xb734,0x1000,0xb70a);
    DAT_1008_0696 = iVar10 - DAT_1008_0690;
    iVar10 = GETPRIVATEPROFILEINT(0xf0,(char)DAT_1008_03ea,DAT_1008_03ec,0,0xb73e,0x1000,0xb70a);
    DAT_1008_0698 = iVar10 - DAT_1008_0692;
    uVar17 = 0x1000;
    DAT_1008_06a8 =
         GETPRIVATEPROFILEINT(0x11f0,(char)DAT_1008_03ea,(char)DAT_1008_03ec,1,0xb748,0x1000,0xb70a)
    ;
    FUN_1000_a568();
    if (((param_4 != 0) || (iVar10 = FUN_1000_26d2(param_5), iVar10 != 0)) &&
       (iVar10 = FUN_1000_273a(param_5), pbVar25 = local_a, iVar10 != 0)) {
      uVar26 = SUB21(unaff_SS,0);
      uVar9 = (undefined1)((uint)unaff_SS >> 8);
      if ((DAT_1008_06fc != 0) && (*local_a != 0)) {
        DAT_1008_06fa = 1;
        SETTIMER(0xf0,0,0,1000,0x206a);
        do {
          while (iVar10 = PEEKMESSAGE(0x11f0,1,0,0,0,local_26,unaff_SS), iVar10 != 0) {
            TRANSLATEMESSAGE(0x11f0,local_26);
            DISPATCHMESSAGE(0xf0,local_26);
          }
        } while (DAT_1008_06fa != 0);
        KILLTIMER(0x11f0,0x206a);
        LSTRCPY(0x11f0,(char)pbVar25,uVar26,acStack_5f9 + 3);
        local_e = FUN_1000_0ff2((char *)CONCAT13(uVar9,CONCAT12(uVar26,acStack_5f9 + 3)),' ');
        if (local_e != (char *)0x0) {
          *local_e = '\0';
        }
        iVar10 = LSTRLEN(0xf0,(char)(acStack_5f9 + 3));
        for (pcVar16 = acStack_5f9 + iVar10 + 2; (acStack_5f9 + 3 < pcVar16 && (*pcVar16 != '\\'));
            pcVar16 = pcVar16 + -1) {
        }
        if (*pcVar16 == '\\') {
          *pcVar16 = '\0';
        }
        uVar9 = 0;
        FUN_1000_8128(acStack_5f9 + 3,unaff_SS,0);
        pcVar19 = local_e;
        if (local_e._2_2_ != 0 || (char *)local_e != (char *)0x0) {
          local_e._0_2_ = (char *)local_e + 1;
          if (*local_e != '\0') {
            uVar9 = (undefined1)((ulong)pcVar19 >> 0x10);
            iVar10 = LSTRLEN(0x11f0,(char)(char *)local_e);
            if (((char *)local_e)[iVar10 + -1] == '\\') {
              ((char *)local_e)[iVar10 + -1] = '\0';
            }
            FUN_1000_8128((char *)local_e,local_e._2_2_,0);
          }
        }
        uVar27 = (undefined1)DAT_1008_03d6;
        DESTROYWINDOW(0x11f0,uVar27,uVar9);
        while (iVar10 = GETMESSAGE(0x11f0,0,0,0,local_26,unaff_SS,uVar27), uVar28 = local_12,
              uVar17 = local_14, iVar10 != 0) {
          uVar27 = uVar26;
          TRANSLATEMESSAGE(0x11f0,local_26);
          DISPATCHMESSAGE(0x11f0,local_26);
        }
        DELETEOBJECT(0x11f0,(char)DAT_1008_072a);
        GLOBALUNLOCK(0x11f0,uVar17);
        FREERESOURCE(0x11f0,uVar17);
        GLOBALUNLOCK(0x11f0,uVar28);
        FREERESOURCE(0x11f0,uVar28);
        GLOBALUNLOCK(0x11f0,local_10);
        FREERESOURCE(0x11f0,local_10);
        GETMODULEFILENAME(0x11f0,0x100,acStack_5f9 + 3,unaff_SS);
        OPENFILE(0x11f0,0x200,local_f6,unaff_SS,acStack_5f9 + 3);
        if (DAT_1008_06c6 != 0) {
          DELETEOBJECT(0x11f0,DAT_1008_06c6);
        }
        if (DAT_1008_07f0 != 0) {
          DELETEOBJECT(0x11f0,DAT_1008_07f0);
        }
        puVar8 = (undefined2 *)CONCAT22(DAT_1008_03e6._2_2_,(undefined2 *)DAT_1008_03e6);
        puVar7 = (undefined2 *)CONCAT22(DAT_1008_0730._2_2_,(undefined2 *)DAT_1008_0730);
        puVar6 = (undefined2 *)CONCAT22(DAT_1008_070e._2_2_,(undefined2 *)DAT_1008_070e);
        puVar5 = (undefined2 *)CONCAT22(DAT_1008_0704._2_2_,(undefined2 *)DAT_1008_0704);
        puVar4 = (undefined2 *)CONCAT22(DAT_1008_06bc._2_2_,(undefined2 *)DAT_1008_06bc);
        puVar3 = (undefined2 *)CONCAT22(DAT_1008_06b0._2_2_,(undefined2 *)DAT_1008_06b0);
        puVar2 = (undefined2 *)CONCAT22(DAT_1008_03f4._2_2_,(undefined2 *)DAT_1008_03f4);
        puVar1 = (undefined2 *)CONCAT22(DAT_1008_03e2._2_2_,(undefined2 *)DAT_1008_03e2);
        puVar18 = (undefined2 *)CONCAT22(DAT_1008_03d8._2_2_,(undefined2 *)DAT_1008_03d8);
        if (DAT_1008_07ae != 0) {
          DELETEOBJECT(0x11f0,DAT_1008_07ae);
          puVar8 = (undefined2 *)CONCAT22(DAT_1008_03e6._2_2_,(undefined2 *)DAT_1008_03e6);
          puVar7 = (undefined2 *)CONCAT22(DAT_1008_0730._2_2_,(undefined2 *)DAT_1008_0730);
          puVar6 = (undefined2 *)CONCAT22(DAT_1008_070e._2_2_,(undefined2 *)DAT_1008_070e);
          puVar5 = (undefined2 *)CONCAT22(DAT_1008_0704._2_2_,(undefined2 *)DAT_1008_0704);
          puVar4 = (undefined2 *)CONCAT22(DAT_1008_06bc._2_2_,(undefined2 *)DAT_1008_06bc);
          puVar3 = (undefined2 *)CONCAT22(DAT_1008_06b0._2_2_,(undefined2 *)DAT_1008_06b0);
          puVar2 = (undefined2 *)CONCAT22(DAT_1008_03f4._2_2_,(undefined2 *)DAT_1008_03f4);
          puVar1 = (undefined2 *)CONCAT22(DAT_1008_03e2._2_2_,(undefined2 *)DAT_1008_03e2);
          puVar18 = (undefined2 *)CONCAT22(DAT_1008_03d8._2_2_,(undefined2 *)DAT_1008_03d8);
        }
        goto LAB_1000_26cc;
      }
      SETERRORMODE(0x11f0,0x8000,uVar17);
      uVar28 = 0x1000;
      uVar17 = 0xb756;
      uVar11 = LOADLIBRARY(0x11f0,0xb756);
      if (0x1f < uVar11) {
        uVar17 = 0x1000;
        uVar11 = LOADLIBRARY(0xf0,0xb760);
      }
      uVar21 = CONCAT22(DAT_1008_07b2,DAT_1008_07b0);
      if (0x1f < uVar11) {
        pcVar20 = (code *)GETPROCADDRESS(0x11f0,0x6c,0);
        DAT_1008_080a = (int)((ulong)pcVar20 >> 0x10);
        DAT_1008_0808 = (code *)pcVar20;
        pcVar20 = (code *)GETPROCADDRESS(0x11f0,0xb77a,0);
        DAT_1008_07a4 = (int)((ulong)pcVar20 >> 0x10);
        DAT_1008_07a2 = (code *)pcVar20;
        pcVar20 = (code *)GETPROCADDRESS(0x11f0,0xb78a,0x1000);
        DAT_1008_07ea = (undefined2)((ulong)pcVar20 >> 0x10);
        DAT_1008_07e8 = (code *)pcVar20;
        uVar21 = GETPROCADDRESS(0x11f0,0xb79c,0x1000);
      }
      DAT_1008_07b2 = (undefined2)((ulong)uVar21 >> 0x10);
      DAT_1008_07b0 = (undefined2)uVar21;
      DAT_1008_079a = 0xffff;
      DAT_1008_079c = 0xff;
      uVar22 = 0xffffff;
      if (DAT_1008_080a != 0 || DAT_1008_0808 != (code *)0x0) {
        uVar27 = 0xf0;
        iVar10 = (*DAT_1008_0808)(0xf0,param_5,uVar17,uVar28);
        uVar22 = CONCAT22(DAT_1008_079c,DAT_1008_079a);
        uVar21 = CONCAT22(DAT_1008_07b2,DAT_1008_07b0);
        if (iVar10 == 0) {
          DAT_1008_080a = 0;
          DAT_1008_0808 = (code *)0x0;
        }
        else {
          if ((DAT_1008_03d0 != 1) || (DAT_1008_03f8 == 0)) {
            uVar27 = 0xf0;
            (*DAT_1008_07e8)(0xf0,param_5);
          }
          uVar22 = GETSYSCOLOR(uVar27,0xf,0x11f0);
          uVar21 = CONCAT22(DAT_1008_07b2,DAT_1008_07b0);
        }
      }
      DAT_1008_079c = (undefined2)((ulong)uVar22 >> 0x10);
      DAT_1008_079a = (undefined2)uVar22;
      DAT_1008_07b2 = (undefined2)((ulong)uVar21 >> 0x10);
      DAT_1008_07b0 = (undefined2)uVar21;
      acStack_7f7[1] = '\0';
      uVar27 = uVar26;
      if (*pbVar25 == 0) {
        FUN_1000_10c2((undefined2 *)CONCAT13(uVar9,CONCAT12(uVar26,&local_6e)),0,0x48);
        local_6e = 0x48;
        local_6c = 0;
        local_6a = DAT_1008_03d6;
        local_68 = param_5;
        FUN_1000_a122(DAT_1008_07ce,1,acStack_6f9 + 3,unaff_SS,0x100);
        iVar10 = LSTRLEN(0xf0,(char)(acStack_6f9 + 3));
        puVar13 = local_6f5 + iVar10;
        uVar9 = uVar26;
        LSTRCPY(0x11f0,0xb7b0,0x1000,(char)puVar13);
        iVar10 = LSTRLEN(0x11f0,puVar13);
        puVar13[iVar10 + 1] = 0;
        local_66 = acStack_6f9 + 3;
        pbVar25 = unaff_SS;
        LSTRCPY(0x11f0,0xb6e2,0x1000,acStack_5f9 + 3);
        iVar10 = GETOPENFILENAME(0x11f0,&local_6e);
        uVar21 = CONCAT22(DAT_1008_07b2,DAT_1008_07b0);
        uVar22 = CONCAT22(DAT_1008_079c,DAT_1008_079a);
        if (iVar10 != 0) goto LAB_1000_20ed;
      }
      else {
        uVar9 = SUB21(acStack_7f7 + 1,0);
LAB_1000_20ed:
        DAT_1008_07b2 = (undefined2)((ulong)uVar21 >> 0x10);
        DAT_1008_07b0 = (undefined2)uVar21;
        DAT_1008_079c = (undefined2)((ulong)uVar22 >> 0x10);
        DAT_1008_079a = (undefined2)uVar22;
        LSTRCPY(0x11f0,pbVar25,uVar27,uVar9);
      }
      puVar18 = FUN_1000_acf2(0x100);
      DAT_1008_0716 = (undefined2)((ulong)puVar18 >> 0x10);
      DAT_1008_0714 = (undefined2 *)puVar18;
      puVar18 = FUN_1000_acf2(0x4000);
      _DAT_1008_03ce = (undefined2)((ulong)puVar18 >> 0x10);
      DAT_1008_03cc = (undefined2 *)puVar18;
      FUN_1000_10c2(puVar18,0,0x4000);
      puVar18 = FUN_1000_acf2(0x100);
      DAT_1008_03e0 = (undefined2)((ulong)puVar18 >> 0x10);
      DAT_1008_03de = (undefined2 *)puVar18;
      puVar18 = FUN_1000_acf2(0x400);
      DAT_1008_0798 = (undefined2)((ulong)puVar18 >> 0x10);
      DAT_1008_0796 = (undefined2 *)puVar18;
      puVar18 = FUN_1000_acf2(0x100);
      DAT_1008_071a = (undefined2)((ulong)puVar18 >> 0x10);
      DAT_1008_0718 = (undefined2 *)puVar18;
      puVar18 = FUN_1000_acf2(0x104);
      DAT_1008_06c4 = (undefined2)((ulong)puVar18 >> 0x10);
      DAT_1008_06c2 = (undefined2 *)puVar18;
      DAT_1008_03e6 = FUN_1000_acf2(0x200);
      FUN_1000_10c2(DAT_1008_03e6,0,0x200);
      DAT_1008_03e2 = FUN_1000_acf2(32000);
      DAT_1008_0730 = FUN_1000_acf2(32000);
      puVar18 = FUN_1000_acf2(32000);
      DAT_1008_07a0 = (undefined2)((ulong)puVar18 >> 0x10);
      DAT_1008_079e = (undefined2 *)puVar18;
      DAT_1008_070e = FUN_1000_acf2(32000);
      puVar18 = FUN_1000_acf2(32000);
      DAT_1008_06a0 = (undefined2)((ulong)puVar18 >> 0x10);
      DAT_1008_069e = (undefined2 *)puVar18;
      DAT_1008_03f4 = FUN_1000_acf2(32000);
      DAT_1008_06b0 = FUN_1000_acf2(32000);
      puVar18 = FUN_1000_acf2(32000);
      DAT_1008_07c0 = (undefined2)((ulong)puVar18 >> 0x10);
      DAT_1008_07be = (undefined2 *)puVar18;
      DAT_1008_0704 = FUN_1000_acf2(32000);
      DAT_1008_03d8 = FUN_1000_acf2(32000);
      DAT_1008_06bc = FUN_1000_acf2(32000);
      puVar18 = FUN_1000_acf2(32000);
      DAT_1008_07e6 = (undefined2)((ulong)puVar18 >> 0x10);
      DAT_1008_07e4 = (undefined2 *)puVar18;
      if (acStack_7f7[1] != '\0') {
        uVar27 = 0;
        uVar9 = LOADCURSOR(0x11f0,0x7f02,0);
        uVar17 = SETCURSOR(0x11f0,uVar9,uVar27);
        iVar10 = FUN_1000_3bb2(acStack_7f7 + 1,unaff_SS,(byte *)CONCAT22(unaff_SS,local_1f6));
        if (iVar10 == 0) {
          SETCURSOR(0x11f0,uVar17);
          if (DAT_1008_0802 != 0) {
            DAT_1008_07d8 = 1000;
            DAT_1008_03dc = 0xb;
          }
          if (DAT_1008_0728 != 0) {
            DAT_1008_07d8 = 1000;
            DAT_1008_03dc = 0xb;
          }
          if (DAT_1008_06ba == 0) {
            uVar17 = DAT_1008_03d6;
            ENABLEWINDOW(0x11f0,0);
            iVar10 = ISWINDOWVISIBLE(0x11f0,DAT_1008_03d6,uVar17);
            uVar17 = DAT_1008_03d6;
            if (iVar10 == 0) {
              uVar17 = 0;
            }
            DAT_1008_07cc = CREATEDIALOG(0x11f0,0x28f4,0x1000,uVar17,0x6a,0);
            if (DAT_1008_0802 == 0) {
              local_e = (char *)CONCAT22(uVar11,(char *)local_e);
              while ((DAT_1008_03d2 == 0 && (DAT_1008_0684 == 0))) {
                while( true ) {
                  iVar10 = PEEKMESSAGE(0x11f0,1,0,0,0,(char)local_26,uVar26);
                  if (iVar10 == 0) break;
                  iVar10 = ISDIALOGMESSAGE(0x11f0,local_26,uVar26);
                  if (iVar10 == 0) {
                    TRANSLATEMESSAGE(0x11f0,local_26);
                    DISPATCHMESSAGE(0x11f0,local_26);
                  }
                }
              }
            }
          }
          if (DAT_1008_03d2 == 0) {
            FUN_1000_1143();
            FUN_1000_64dc(acStack_7f7 + 1,(int)unaff_SS);
            POSTMESSAGE(0x11f0,0,0,0,0x1a);
          }
          if ((DAT_1008_071e != 0) && (DAT_1008_06ba == 0)) {
            FUN_1000_a122(DAT_1008_07ce,0x19,acStack_3f7 + 1,unaff_SS,0x100);
            FUN_1000_a122(DAT_1008_07ce,0x44,local_9f6,unaff_SS,0x200);
            iVar10 = MESSAGEBOX(0x11f0,DAT_1008_03d0 != 0,acStack_3f7 + 1,unaff_SS,local_9f6,uVar26)
            ;
            if (iVar10 == 2) {
              DAT_1008_071e = 0;
            }
          }
          if (DAT_1008_06ba == 0) {
            DESTROYWINDOW(0xf0,(char)DAT_1008_07cc);
          }
          FUN_1000_a798();
          puVar18 = (undefined2 *)CONCAT22(DAT_1008_07e6,DAT_1008_07e4);
        }
        else {
          SETCURSOR(0x11f0,uVar17);
          puVar18 = (undefined2 *)CONCAT22(DAT_1008_07e6,DAT_1008_07e4);
        }
      }
      DAT_1008_07e6 = (undefined2)((ulong)puVar18 >> 0x10);
      DAT_1008_07e4 = (undefined2 *)puVar18;
      uVar9 = (undefined1)DAT_1008_03d6;
      DESTROYWINDOW(0xf0,uVar9);
      local_e = (char *)CONCAT22(uVar11,(char *)local_e);
      while( true ) {
        iVar10 = GETMESSAGE(0x11f0,0,0,0,local_26,uVar26,uVar9);
        if (iVar10 == 0) break;
        uVar9 = uVar26;
        TRANSLATEMESSAGE(0x11f0,(char)local_26);
        DISPATCHMESSAGE(0x11f0,local_26);
      }
      if (DAT_1008_07a4 != 0 || DAT_1008_07a2 != (code *)0x0) {
        (*DAT_1008_07a2)(0xf0,(char)param_5);
      }
      if (0x1f < local_e._2_2_) {
        FREELIBRARY(0xf0,(char)((ulong)local_e >> 0x10));
      }
      if (DAT_1008_03c2 != 0 || DAT_1008_03c0 != (code *)0x0) {
        if (DAT_1008_06b6 != 0 || DAT_1008_06b4 != 0) {
          (*DAT_1008_03c0)(0x11f0,(char)DAT_1008_06b4,(char)DAT_1008_06b6);
        }
        if (DAT_1008_072e != 0 || DAT_1008_072c != 0) {
          (*DAT_1008_03c0)(0x11f0,(char)DAT_1008_072c,(char)DAT_1008_072e);
        }
        if (DAT_1008_07b8 != 0 || DAT_1008_07b6 != 0) {
          (*DAT_1008_03c0)(0x11f0,(char)DAT_1008_07b6,(char)DAT_1008_07b8);
        }
      }
      uVar28 = local_12;
      uVar17 = local_14;
      DELETEOBJECT(0xf0,(char)DAT_1008_072a);
      GLOBALUNLOCK(0x11f0,(char)uVar17);
      FREERESOURCE(0x11f0,uVar17);
      GLOBALUNLOCK(0x11f0,uVar28);
      FREERESOURCE(0x11f0,uVar28);
      GLOBALUNLOCK(0x11f0,local_10);
      FREERESOURCE(0x11f0,local_10);
      if ((DAT_1008_071e != 0) && ((DAT_1008_03d0 == 1 || (DAT_1008_03d0 == 0)))) {
        if (DAT_1008_03d0 == 1) {
          uVar17 = 0x75fa;
        }
        else {
          uVar17 = 0x75f9;
        }
        uVar28 = DAT_1008_07ce;
        iVar10 = FINDRESOURCE(0x11f0,300,0,uVar17,0);
        if (iVar10 != 0) {
          uVar12 = DAT_1008_07ce;
          uVar14 = SIZEOFRESOURCE(0x11f0,iVar10);
          uVar17 = DAT_1008_07ce;
          iVar10 = LOADRESOURCE(0x11f0,iVar10);
          if (iVar10 != 0) {
            lVar23 = LOCKRESOURCE(0x11f0,iVar10,uVar17,uVar12,uVar28);
            local_a = (byte *)((ulong)lVar23 >> 0x10);
            local_e = (char *)CONCAT22((int)lVar23,(char *)local_e);
            if (lVar23 != 0) {
              GETWINDOWSDIRECTORY(0x11f0,0x100,acStack_7f7 + 1);
              iVar15 = LSTRLEN(0x11f0,acStack_7f7 + 1);
              if (acStack_7f7[iVar15] != '\\') {
                LSTRCAT(0x11f0,0xb7bc,0x1000,acStack_7f7 + 1);
              }
              if (DAT_1008_03d0 == 0) {
                uVar17 = 0xb7be;
              }
              else {
                uVar17 = 0xb7cc;
              }
              LSTRCAT(0x11f0,uVar17,0x1000,acStack_7f7 + 1);
              iVar15 = _LCREAT(0x11f0,0,acStack_7f7 + 1);
              if (iVar15 != -1) {
                iVar24 = iVar15;
                _LWRITE(0x11f0,uVar14,local_e._2_2_,local_a);
                _LCLOSE(0x11f0,iVar15,iVar24);
              }
              GLOBALUNLOCK(0x11f0,iVar10);
            }
            FREERESOURCE(0x11f0,iVar10);
          }
        }
      }
      if (DAT_1008_06c6 != 0) {
        DELETEOBJECT(0x11f0,DAT_1008_06c6);
      }
      if (DAT_1008_07f0 != 0) {
        DELETEOBJECT(0x11f0,DAT_1008_07f0);
      }
      if ((char *)local_e != (char *)0x0) {
        GETMODULEFILENAME(0x11f0,0x100,acStack_5f9 + 3,unaff_SS);
        if (DAT_1008_03d0 != 0) {
          OPENFILE(0x11f0,0x200,local_f6,unaff_SS,acStack_5f9 + 3);
        }
        iVar10 = LSTRLEN(0x11f0,acStack_5f9 + 3);
        LSTRCPY(0x11f0,0xb6de,0x1000,acStack_5f9 + iVar10);
        OPENFILE(0x11f0,0x200,local_f6,unaff_SS,acStack_5f9 + 3);
      }
      if ((((char *)local_e == (char *)0x0) && (DAT_1008_03d0 == 1)) && (DAT_1008_03f8 != 0)) {
        GETMODULEFILENAME(0x11f0,0x100,acStack_6f9 + 3,unaff_SS);
        FUN_1000_9cba(acStack_6f9 + 3,(int)unaff_SS,0);
        _WSPRINTF(0x11f0,acStack_5f9 + 3);
        WINEXEC(0x11f0,5,acStack_5f9 + 3);
      }
      FUN_1000_ad86();
      if (DAT_1008_07ae != 0) {
        DELETEOBJECT(0x11f0,DAT_1008_07ae);
      }
      puVar18 = DAT_1008_03d8;
      puVar1 = DAT_1008_03e2;
      puVar2 = DAT_1008_03f4;
      puVar3 = DAT_1008_06b0;
      puVar4 = DAT_1008_06bc;
      puVar5 = DAT_1008_0704;
      puVar6 = DAT_1008_070e;
      puVar7 = DAT_1008_0730;
      puVar8 = DAT_1008_03e6;
      if (DAT_1008_071e != 0) {
        if ((DAT_1008_03d0 == 1) || (DAT_1008_03d0 == 0)) {
          WINEXEC(0x11f0,5,acStack_7f7 + 1);
          puVar18 = DAT_1008_03d8;
          puVar1 = DAT_1008_03e2;
          puVar2 = DAT_1008_03f4;
          puVar3 = DAT_1008_06b0;
          puVar4 = DAT_1008_06bc;
          puVar5 = DAT_1008_0704;
          puVar6 = DAT_1008_070e;
          puVar7 = DAT_1008_0730;
          puVar8 = DAT_1008_03e6;
        }
        else {
          EXITWINDOWS(0x11f0,0,0x43);
          puVar18 = DAT_1008_03d8;
          puVar1 = DAT_1008_03e2;
          puVar2 = DAT_1008_03f4;
          puVar3 = DAT_1008_06b0;
          puVar4 = DAT_1008_06bc;
          puVar5 = DAT_1008_0704;
          puVar6 = DAT_1008_070e;
          puVar7 = DAT_1008_0730;
          puVar8 = DAT_1008_03e6;
        }
      }
      goto LAB_1000_26cc;
    }
  }
  else {
    if (DAT_1008_03d0 == 2) {
LAB_1000_1a73:
      local_e = (char *)((ulong)local_e & 0xffff0000);
      goto LAB_1000_1a78;
    }
    GETTEMPFILENAME(0x11f0,auStack_4f9 + 3,unaff_SS,0x1a2b,0xb6f2,0x1000);
    iVar10 = LSTRLEN();
    LSTRCPY(0x11f0,0xb6f6,0x1000,auStack_4f9 + iVar10);
    GETMODULEFILENAME(0x11f0,0x100,acStack_5f9 + 3,unaff_SS);
    iVar10 = FUN_1000_9ec8((uint)(acStack_5f9 + 3),unaff_SS,auStack_4f9 + 3,unaff_SS);
    if (iVar10 != 0) {
      FUN_1000_acf0();
    }
    if (DAT_1008_03f8 != 0) goto LAB_1000_1a73;
    if (iVar10 == 0) {
      OPENFILE(0x11f0,0x200,local_f6,unaff_SS,auStack_4f9 + 3);
      goto LAB_1000_1a73;
    }
    LSTRCPY(0x11f0,auStack_4f9 + 3,unaff_SS,acStack_5f9 + 3);
    LSTRCAT(0x11f0,0xb6fa,0x1000,acStack_5f9 + 3);
    LSTRCAT(0x11f0,local_2f6,unaff_SS,acStack_5f9 + 3);
    LSTRCPY();
    iVar10 = LSTRLEN(0x11f0,acStack_6f9 + 3);
    LSTRCPY(0x11f0,0xb6de,0x1000,acStack_6f9 + iVar10);
    iVar10 = FUN_1000_9ec8((uint)DAT_1008_03ea,DAT_1008_03ec,acStack_6f9 + 3,unaff_SS);
    if (iVar10 != 0) {
      FUN_1000_acf0();
    }
    uVar11 = WINEXEC(0x11f0,5,acStack_5f9 + 3);
    if (uVar11 < 0x20) goto LAB_1000_1a73;
  }
  local_22 = 0;
  puVar18 = (undefined2 *)CONCAT22(DAT_1008_03d8._2_2_,(undefined2 *)DAT_1008_03d8);
  puVar1 = (undefined2 *)CONCAT22(DAT_1008_03e2._2_2_,(undefined2 *)DAT_1008_03e2);
  puVar2 = (undefined2 *)CONCAT22(DAT_1008_03f4._2_2_,(undefined2 *)DAT_1008_03f4);
  puVar3 = (undefined2 *)CONCAT22(DAT_1008_06b0._2_2_,(undefined2 *)DAT_1008_06b0);
  puVar4 = (undefined2 *)CONCAT22(DAT_1008_06bc._2_2_,(undefined2 *)DAT_1008_06bc);
  puVar5 = (undefined2 *)CONCAT22(DAT_1008_0704._2_2_,(undefined2 *)DAT_1008_0704);
  puVar6 = (undefined2 *)CONCAT22(DAT_1008_070e._2_2_,(undefined2 *)DAT_1008_070e);
  puVar7 = (undefined2 *)CONCAT22(DAT_1008_0730._2_2_,(undefined2 *)DAT_1008_0730);
  puVar8 = (undefined2 *)CONCAT22(DAT_1008_03e6._2_2_,(undefined2 *)DAT_1008_03e6);
LAB_1000_26cc:
  DAT_1008_03e6._2_2_ = (undefined2)((ulong)puVar8 >> 0x10);
  DAT_1008_03e6._0_2_ = (undefined2 *)puVar8;
  DAT_1008_0730._2_2_ = (undefined2)((ulong)puVar7 >> 0x10);
  DAT_1008_0730._0_2_ = (undefined2 *)puVar7;
  DAT_1008_070e._2_2_ = (undefined2)((ulong)puVar6 >> 0x10);
  DAT_1008_070e._0_2_ = (undefined2 *)puVar6;
  DAT_1008_0704._2_2_ = (undefined2)((ulong)puVar5 >> 0x10);
  DAT_1008_0704._0_2_ = (undefined2 *)puVar5;
  DAT_1008_06bc._2_2_ = (undefined2)((ulong)puVar4 >> 0x10);
  DAT_1008_06bc._0_2_ = (undefined2 *)puVar4;
  DAT_1008_06b0._2_2_ = (undefined2)((ulong)puVar3 >> 0x10);
  DAT_1008_06b0._0_2_ = (undefined2 *)puVar3;
  DAT_1008_03f4._2_2_ = (undefined2)((ulong)puVar2 >> 0x10);
  DAT_1008_03f4._0_2_ = (undefined2 *)puVar2;
  DAT_1008_03e2._2_2_ = (undefined2)((ulong)puVar1 >> 0x10);
  DAT_1008_03e2._0_2_ = (undefined2 *)puVar1;
  DAT_1008_03d8._2_2_ = (undefined2)((ulong)puVar18 >> 0x10);
  DAT_1008_03d8._0_2_ = (undefined2 *)puVar18;
  return local_22;
}



/* ==== FUN_1000_26d2 @ 1000:26d2 ==== 
 * signature: undefined __cdecl16near FUN_1000_26d2(undefined2 param_1)
 * body: 1000:26d2-1000:2738
 */

void __cdecl16near FUN_1000_26d2(undefined2 param_1)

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
  local_1a = 0xb280;
  local_18 = 0x1000;
  local_16 = 0;
  local_14 = 0;
  local_12 = param_1;
  local_10 = LOADICON(unaff_CS,0x65,0);
  uVar1 = 0;
  local_e = LOADCURSOR(0x11f0,0x7f00,0);
  local_c = GETSTOCKOBJECT(0x11f0,0,uVar1,param_1);
  local_8 = 0;
  local_a = 0;
  local_6 = DAT_1008_009c;
  local_4 = DAT_1008_009e;
  REGISTERCLASS(0x11f0,&local_1c);
  return;
}



/* ==== FUN_1000_273a @ 1000:273a ==== 
 * signature: undefined2 __cdecl16near FUN_1000_273a(undefined2 param_1)
 * body: 1000:273a-1000:27bd
 */

undefined2 __cdecl16near FUN_1000_273a(undefined2 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_BP;
  undefined2 unaff_CS;
  
  DAT_1008_07ce = param_1;
  DAT_1008_03d6 =
       CREATEWINDOW(unaff_CS,0,0,param_1,0,0,0x1e0,0x280,0,0,0,0xcd,0xb7e6,0x1000,DAT_1008_009c,
                    DAT_1008_009e,unaff_BP);
  uVar1 = 0;
  if (DAT_1008_03d6 != 0) {
    if (DAT_1008_068c != 0 || DAT_1008_068a != 0) {
      SETWINDOWTEXT(0x11f0,DAT_1008_068a,DAT_1008_068c,DAT_1008_03d6);
    }
    if (((DAT_1008_06ba == 0) && (DAT_1008_06fc == 0)) && (DAT_1008_06a8 == 0)) {
      SHOWWINDOW(0x11f0,3);
    }
    UPDATEWINDOW(0x11f0,DAT_1008_03d6);
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== FUN_1000_3020 @ 1000:3020 ==== 
 * signature: undefined __cdecl16near FUN_1000_3020(undefined2 param_1, int param_2)
 * body: 1000:3020-1000:304d
 */

void __cdecl16near FUN_1000_3020(undefined2 param_1,int param_2)

{
  undefined2 unaff_CS;
  
  GETDLGITEM(unaff_CS,param_1);
  ENABLEWINDOW(0x11f0,param_2);
  SHOWWINDOW(0x11f0,param_2 != 0);
  return;
}



/* ==== FUN_1000_3bb2 @ 1000:3bb2 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_3bb2(undefined2 param_1, undefined2 param_2, byte * param_3)
 * body: 1000:3bb2-1000:63e4
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16near FUN_1000_3bb2(undefined2 param_1,undefined2 param_2,byte *param_3)

{
  int *piVar1;
  char *pcVar2;
  int **ppiVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int **ppiVar7;
  byte *pbVar8;
  undefined2 extraout_DX;
  uint extraout_DX_00;
  uint extraout_DX_01;
  uint extraout_DX_02;
  uint extraout_DX_03;
  undefined2 extraout_DX_04;
  undefined2 extraout_DX_05;
  undefined2 extraout_DX_06;
  undefined2 extraout_DX_07;
  undefined2 extraout_DX_08;
  undefined2 extraout_DX_09;
  undefined2 extraout_DX_10;
  undefined2 extraout_DX_11;
  undefined2 extraout_DX_12;
  undefined2 extraout_DX_13;
  undefined2 extraout_DX_14;
  undefined2 extraout_DX_15;
  undefined2 extraout_DX_16;
  undefined2 extraout_DX_17;
  undefined2 extraout_DX_18;
  undefined2 extraout_DX_19;
  undefined2 extraout_DX_20;
  undefined2 extraout_DX_21;
  uint extraout_DX_22;
  uint extraout_DX_23;
  undefined2 extraout_DX_24;
  undefined2 extraout_DX_25;
  undefined2 extraout_DX_26;
  undefined2 extraout_DX_27;
  undefined2 extraout_DX_28;
  undefined2 extraout_DX_29;
  undefined2 extraout_DX_30;
  undefined2 extraout_DX_31;
  undefined2 extraout_DX_32;
  undefined2 extraout_DX_33;
  undefined2 extraout_DX_34;
  undefined2 extraout_DX_35;
  undefined2 extraout_DX_36;
  undefined2 extraout_DX_37;
  undefined2 extraout_DX_38;
  uint extraout_DX_39;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined2 *puVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 unaff_CS;
  undefined2 uVar15;
  int unaff_SS;
  undefined2 *puVar16;
  undefined4 uVar17;
  byte *pbVar18;
  byte *pbVar19;
  undefined4 uVar20;
  byte **ppbVar21;
  int *piVar22;
  undefined1 uVar23;
  byte *local_1846;
  undefined2 uVar24;
  int *local_1646 [64];
  uint local_1546;
  uint local_1544;
  int local_153a;
  byte local_1538 [256];
  byte local_1438 [260];
  int local_1334;
  int local_1332;
  int local_1330;
  undefined4 local_132e;
  int local_132a;
  byte *local_1328;
  int local_1326;
  int local_1324;
  int local_1322;
  undefined2 local_1320;
  uint local_131e;
  int local_131c;
  int **local_131a;
  int *local_1316 [65];
  int *local_1212 [65];
  undefined1 local_110e [260];
  undefined1 local_100a [260];
  undefined1 local_f06 [260];
  char local_e02 [512];
  char local_c02 [511];
  undefined1 auStack_a03 [512];
  char acStack_803 [5];
  char local_7fe;
  char local_7fd;
  undefined1 local_7fc;
  byte local_7fb [2];
  undefined1 local_7f9 [2];
  byte local_7f7;
  byte local_7f6;
  char local_7f5;
  undefined1 local_7f4 [2];
  int *local_7f2 [508];
  
  LSTRCPY(unaff_CS,0xb828,0x1000,local_1212);
  LSTRCPY(0x11f0,0xb828,0x1000,local_1316);
  pbVar19 = param_3;
  LSTRCPY(0x11f0,param_1,param_2,(byte *)param_3);
  uVar13 = (undefined2)((ulong)pbVar19 >> 0x10);
  _local_131a = (int **)FUN_1000_acb2((char *)(byte *)param_3,param_3._2_2_);
  if ((byte *)param_3 < (byte *)_local_131a) {
    ((byte *)_local_131a)[-1] = 0;
  }
  FUN_1000_9cba((char *)(byte *)param_3,param_3._2_2_,0);
  iVar9 = param_3._2_2_;
  LSTRCAT(0x11f0,0xb7bc,0x1000,(byte *)param_3);
  local_1334 = 0;
  local_1330 = GETDRIVETYPE(0x11f0,0,iVar9,uVar13);
  local_1332 = GETDRIVETYPE(0x11f0,1);
  puVar16 = FUN_1000_acf2(0x10a);
  iVar9 = DAT_1008_07fe * 4;
  uVar13 = (undefined2)((ulong)DAT_1008_070e >> 0x10);
  iVar11 = (int)DAT_1008_070e;
  *(undefined2 *)(iVar9 + iVar11) = (undefined2 *)puVar16;
  *(undefined2 *)(iVar9 + iVar11 + 2) = (int)((ulong)puVar16 >> 0x10);
  uVar20 = *(undefined4 *)(DAT_1008_07fe * 4 + (int)DAT_1008_070e);
  *(undefined2 *)((int)uVar20 + 0x104) = 0;
  uVar20 = *(undefined4 *)(DAT_1008_07fe * 4 + (int)DAT_1008_070e);
  *(undefined2 *)((int)uVar20 + 0x106) = 0;
  uVar20 = *(undefined4 *)(DAT_1008_07fe * 4 + (int)DAT_1008_070e);
  *(undefined2 *)((int)uVar20 + 0x108) = 0x7fff;
  uVar13 = (undefined2)((ulong)DAT_1008_070e >> 0x10);
  ppiVar7 = (int **)*(undefined2 *)(DAT_1008_07fe * 4 + (int)DAT_1008_070e);
  local_132e = (int **)CONCAT22(*(undefined2 *)(DAT_1008_07fe * 4 + (int)DAT_1008_070e + 2),ppiVar7)
  ;
  LSTRCPY(0x11f0,param_1,param_2,ppiVar7);
  FUN_1000_9cba((char *)local_132e,local_132e._2_2_,1);
  iVar4 = LSTRLEN(0x11f0,(char *)local_132e);
  _local_131a = (int **)CONCAT22(local_132e._2_2_,(char *)local_132e + iVar4 + -1);
  while( true ) {
    pcVar2 = (char *)_local_131a;
    iVar4 = (int)((ulong)_local_131a >> 0x10);
    if ((local_131a <= (char *)local_132e) || (*pcVar2 == '\\')) break;
    *pcVar2 = '\0';
    _local_131a = (int **)CONCAT22(iVar4,(char *)((int)local_131a + -1));
  }
  if (*pcVar2 == '\\') {
    *(char *)((int)local_131a + 1) = '\0';
  }
  _local_131a = local_132e;
  iVar9 = LSTRLEN(0x11f0,(char *)local_132e);
  if (iVar9 < 4) {
    *(char *)local_132e = '\0';
  }
  local_1326 = 1;
  for (local_1324 = 0; local_1324 < 2; local_1324 = local_1324 + 1) {
    if (local_1324 == 0) {
      GETSYSTEMDIRECTORY(0x11f0,0x100,(int)acStack_803 + 1);
    }
    else {
      GETWINDOWSDIRECTORY(0x11f0,0x100,(int)acStack_803 + 1);
    }
    iVar9 = LSTRLEN(0x11f0,(int)acStack_803 + 1);
    if (acStack_803[iVar9] != '\\') {
      LSTRCAT(0x11f0,0xb7bc,0x1000,(int)acStack_803 + 1);
    }
    iVar9 = LSTRLEN(0x11f0,local_131a);
    uVar5 = FUN_1000_106a((byte *)_local_131a,(byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),iVar9)
    ;
    if (uVar5 == 0) {
      local_1326 = 0;
    }
  }
  GETWINDOWSDIRECTORY(0x11f0,0x104,local_f06);
  GETSYSTEMDIRECTORY(0x11f0,0x104,local_100a);
  LSTRCPY(0x11f0,local_100a,unaff_SS,local_110e);
  LSTRCAT(0xf0,0xb82a,0x1000,local_110e);
  if (DAT_1008_03d0 == 1) {
    FUN_1000_b4a8();
    LSTRCPY(0x1000,(char)DAT_1008_06c2,DAT_1008_06c4,local_1438);
    LSTRCAT(0x11f0,0xb7bc,0,local_1438);
    iVar9 = LSTRLEN(0x11f0,(char)_local_131a);
    uVar5 = FUN_1000_106a((byte *)_local_131a,(byte *)CONCAT22(unaff_SS,local_1438),iVar9);
    if (uVar5 == 0) {
      local_1326 = 0;
    }
  }
  else {
    LSTRCPY(0x11f0,(char)local_100a,unaff_SS,DAT_1008_06c2);
  }
  if ((local_1326 != 0) && (*(char *)_local_131a != '\0')) {
    DAT_1008_07fe = DAT_1008_07fe + 1;
  }
  local_132a = _LOPEN(0x11f0,0,param_1);
  if (local_132a == -1) {
    FUN_1000_a122(DAT_1008_07ce,3,(char *)((int)acStack_803 + 1),unaff_SS,0x100);
    FUN_1000_a122(DAT_1008_07ce,2,auStack_a03 + 1,unaff_SS,0x100);
    MESSAGEBOX(0x11f0,0,auStack_a03 + 1,unaff_SS,(int)acStack_803 + 1,(char)unaff_SS);
  }
  else {
    local_131c = 1;
    FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,local_132a,0);
    if (local_7fe == ' ') {
      DAT_1008_06a4 = 1;
    }
    DAT_1008_03f2 = DAT_1008_03f2 + 1;
    local_7fe = '\0';
    uVar17 = LSTRCMP(0x11f0,0xb832,0x1000,(char)((int)acStack_803 + 1));
    uVar20 = CONCAT22((int)((ulong)uVar17 >> 0x10),local_1324);
    if ((int)uVar17 == 0) {
      do {
        FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,local_132a,0);
        local_7fc = 0;
        uVar17 = LSTRCMP(0x11f0,0xb838,0x1000,(int)acStack_803 + 1);
        uVar20 = CONCAT22((int)((ulong)uVar17 >> 0x10),local_1324);
        if ((int)uVar17 == 0) break;
      } while (acStack_803[1] != 0);
      if (acStack_803[1] != 0) {
        local_131c = 0;
        LSTRCPY(0x11f0,local_7fb,unaff_SS,DAT_1008_0714);
        local_1324 = LSTRLEN(0x11f0,DAT_1008_0714);
        if (0xd < local_1324) {
          iVar9 = LSTRCMPI(0x11f0,0xb840,0x1000,local_1324 + DAT_1008_0714 + -0xd);
          if (iVar9 == 0) {
            *(undefined1 *)((int)_DAT_1008_0714 + local_1324 + -0xd) = 0;
          }
        }
        uVar20 = LSTRLEN(0xf0,DAT_1008_0714);
        local_1324 = (int)uVar20;
        if (8 < local_1324) {
          uVar17 = LSTRCMPI(0x11f0,0xb84e,0x1000,(char)(local_1324 + DAT_1008_0714 + -8));
          uVar13 = (undefined2)((ulong)uVar17 >> 0x10);
          uVar20 = CONCAT22(uVar13,local_1324);
          if ((int)uVar17 == 0) {
            *(undefined1 *)((int)_DAT_1008_0714 + local_1324 + -8) = 0;
            uVar20 = CONCAT22(uVar13,local_1324);
          }
        }
        local_1324 = (int)uVar20;
        if (DAT_1008_068c == 0 && DAT_1008_068a == 0) {
          FUN_1000_a122(DAT_1008_07ce,0x19,(char *)local_1538,unaff_SS,0x100);
          uVar13 = 0x1000;
          _WSPRINTF(0x11f0,local_1438);
          SETWINDOWTEXT(uVar13,local_1438);
          uVar20 = CONCAT22(extraout_DX,local_1324);
        }
      }
    }
    local_1324 = (int)uVar20;
    uVar13 = 0x11f0;
    if (local_131c == 0) {
LAB_1000_63b8:
      uVar15 = (undefined2)((ulong)uVar20 >> 0x10);
      local_1324 = (int)uVar20;
      FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,local_132a,0);
      pbVar19 = (byte *)CONCAT22(uVar15,local_1328);
LAB_1000_63cd:
      uVar5 = (uint)((ulong)pbVar19 >> 0x10);
      local_1328 = (byte *)pbVar19;
      if (acStack_803[1] == 0) {
        _LCLOSE(uVar13,(char)local_132a);
        return 0;
      }
      local_131e = 1;
      iVar9 = FUN_1000_1024((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                            (byte *)"Non-System File:");
      if (iVar9 == 0) {
        local_1320 = 1;
        FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,local_132a,0);
      }
      else {
        local_1320 = 0;
      }
      iVar9 = FUN_1000_1024((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                            (byte *)"Shared DLL counter ignored:");
      if (iVar9 == 0) {
        local_1322 = 1;
        FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,local_132a,0);
      }
      else {
        local_1322 = 0;
      }
      uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),(byte *)"File Copy: ",
                            0xb);
      if (((uVar6 == 0) ||
          (uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                 (byte *)"Shell Link: ",0xc), uVar6 == 0)) ||
         (uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                (byte *)"File Overwrite: ",0x10), uVar6 == 0)) {
        local_153a = 0;
        _local_131a = (int **)FUN_1000_0ff2((char *)CONCAT22(unaff_SS,(int)acStack_803 + 1),'|');
        uVar15 = (undefined2)((ulong)_local_131a >> 0x10);
        ppiVar7 = (int **)_local_131a;
        if (_local_131a != (int **)0x0) {
          if (*(char *)((int)ppiVar7 + -1) == ' ') {
            ppiVar7 = (int **)((int)ppiVar7 + -1);
            _local_131a = (int **)CONCAT22(uVar15,ppiVar7);
          }
          *(char *)ppiVar7 = '\0';
        }
        if (acStack_803[1] == 0x53) {
          uVar15 = 0x11f0;
          LSTRCPY(uVar13,&local_7f6,unaff_SS,local_1538);
          uVar5 = extraout_DX_00;
          if (DAT_1008_03f0 != 0 || DAT_1008_03ee != (undefined2 *)0x0) {
            uVar20 = LSTRLEN(0x11f0,local_1212);
            uVar5 = (uint)((ulong)uVar20 >> 0x10);
            uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,local_1538),
                                  (byte *)CONCAT22(unaff_SS,local_1212),(int)uVar20);
            if (uVar6 == 0) {
              uVar15 = 0x11f0;
              uVar20 = LSTRLEN(0x11f0,local_1316);
              uVar5 = (uint)((ulong)uVar20 >> 0x10);
              uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,local_1538),
                                    (byte *)CONCAT22(unaff_SS,local_1316),(int)uVar20);
              if (uVar6 != 0) {
                local_1538[0] = 0;
                goto LAB_1000_432c;
              }
            }
            uVar15 = 0x11f0;
          }
        }
        else if (local_7fd == 'C') {
          uVar15 = 0x11f0;
          LSTRCPY(uVar13,&local_7f7,unaff_SS,local_1538);
          uVar5 = extraout_DX_01;
        }
        else {
          uVar15 = 0x11f0;
          LSTRCPY(uVar13,local_7f2,unaff_SS,local_1538);
          local_153a = 1;
          uVar5 = extraout_DX_02;
          if (DAT_1008_03f8 != 0) {
            uVar15 = 0x1000;
            uVar6 = FUN_1000_b4a8();
            uVar5 = uVar5 | uVar6;
            if (uVar5 == 0) {
              local_1546 = 0x100;
              local_1544 = 0;
              uVar6 = FUN_1000_b4a8();
              uVar5 = uVar5 | uVar6;
              if (uVar5 == 0) {
                local_153a = 0;
              }
              uVar15 = 0x1000;
              FUN_1000_b4a8();
            }
          }
        }
LAB_1000_432c:
        FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,local_132a,0);
        local_1438[0] = 0;
        uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                              (byte *)"Backup Copy: ",0xd);
        if (uVar6 == 0) {
          LSTRCPY(uVar15,&local_7f5,unaff_SS,local_1438);
          DAT_1008_0800 = 1;
          uVar5 = extraout_DX_03;
          uVar15 = 0x11f0;
        }
        else {
          local_131e = 0;
        }
        uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,local_1538),&UNK_1000_b8c6,2);
        uVar13 = uVar15;
        if ((uVar6 != 0) || (pbVar19 = (byte *)CONCAT22(uVar5,local_1328), local_1330 != 2)) {
          uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,local_1538),&UNK_1000_b8ca,2);
          if (((uVar6 != 0) || (pbVar19 = (byte *)CONCAT22(uVar5,local_1328), local_1332 != 2)) &&
             (((local_153a == 0 ||
               (pbVar19 = (byte *)CONCAT22(uVar5,local_1328), local_1438[0] != 0)) &&
              (pbVar19 = (byte *)CONCAT22(uVar5,local_1328), local_1538[0] != 0)))) {
            iVar9 = FUN_1000_9e72();
            pbVar19 = (byte *)CONCAT22(uVar5,local_1328);
            if (iVar9 == 0) {
              LSTRCPY(uVar15,local_1538,unaff_SS,auStack_a03 + 1);
              iVar4 = LSTRLEN(0x11f0,auStack_a03 + 1);
              _local_131a = (int **)CONCAT22(unaff_SS,auStack_a03 + iVar4);
              while ((auStack_a03 + 1 < local_131a && (*(char *)_local_131a != '\\'))) {
                *(char *)_local_131a = '\0';
                iVar4 = (int)((ulong)_local_131a >> 0x10);
                _local_131a = (int **)CONCAT22(iVar4,(int **)((int)local_131a + -1));
              }
              if (*(char *)_local_131a == '\\') {
                *(char *)_local_131a = '\0';
              }
              uVar20 = LSTRCMPI(0x11f0,local_f06,unaff_SS,auStack_a03 + 1);
              uVar15 = (undefined2)((ulong)uVar20 >> 0x10);
              if ((int)uVar20 != 0) {
                uVar20 = LSTRCMPI(0x11f0,local_100a,unaff_SS,auStack_a03 + 1);
                uVar15 = (undefined2)((ulong)uVar20 >> 0x10);
                if ((int)uVar20 != 0) {
                  uVar20 = LSTRCMPI(0x11f0,DAT_1008_06c2,DAT_1008_06c4,auStack_a03 + 1);
                  uVar15 = (undefined2)((ulong)uVar20 >> 0x10);
                  if ((int)uVar20 != 0) {
                    uVar20 = LSTRCMPI(0x11f0,local_110e,unaff_SS,auStack_a03 + 1);
                    uVar15 = (undefined2)((ulong)uVar20 >> 0x10);
                    if ((int)uVar20 != 0) {
                      uVar13 = (undefined2)((ulong)DAT_1008_03e2 >> 0x10);
                      local_1646[0] =
                           FUN_1000_ae92((undefined2 *)DAT_1008_03e2 + DAT_1008_0400 * 2,uVar13,
                                         (int *)CONCAT22(((undefined2 *)DAT_1008_03e2)[1],
                                                         (int *)*DAT_1008_03e2),0x220,DAT_1008_0400,
                                         (char *)local_1538,unaff_SS,0,0,0,0);
                      uVar5 = (uint)((ulong)local_1646[0] >> 0x10);
                      piVar22 = (int *)local_1646[0];
                      if ((uVar5 | (uint)piVar22) == 0) {
                        *(undefined2 *)
                         ((int)*(undefined4 *)((undefined2 *)DAT_1008_03e2 + DAT_1008_0400 * 2) +
                         0x210) = 0;
                        puVar12 = (undefined2 *)DAT_1008_03e2;
                        uVar13 = (undefined2)((ulong)DAT_1008_03e2 >> 0x10);
                        if (DAT_1008_06a4 == 0) {
                          Ordinal_6(0x11f0,puVar12[DAT_1008_0400 * 2] + 8,
                                    puVar12[DAT_1008_0400 * 2 + 1],local_1538);
                        }
                        else {
                          LSTRCPY(0x11f0,local_1538,unaff_SS,puVar12[DAT_1008_0400 * 2] + 8);
                        }
                        puVar12 = (undefined2 *)DAT_1008_03e2;
                        uVar13 = (undefined2)((ulong)DAT_1008_03e2 >> 0x10);
                        if (DAT_1008_06a4 == 0) {
                          Ordinal_6(0x11f0,puVar12[DAT_1008_0400 * 2] + 0x10c,
                                    puVar12[DAT_1008_0400 * 2 + 1],local_1438);
                          uVar15 = extraout_DX_08;
                        }
                        else {
                          LSTRCPY(0x11f0,local_1438,unaff_SS,puVar12[DAT_1008_0400 * 2] + 0x10c);
                          uVar15 = extraout_DX_07;
                        }
                        *(undefined2 *)
                         ((int)*(undefined4 *)((undefined2 *)DAT_1008_03e2 + DAT_1008_0400 * 2) +
                         0x216) = 0;
                        uVar13 = (undefined2)
                                 ((ulong)*(undefined4 *)
                                          ((undefined2 *)DAT_1008_03e2 + DAT_1008_0400 * 2) >> 0x10)
                        ;
                        iVar9 = (int)*(undefined4 *)
                                      ((undefined2 *)DAT_1008_03e2 + DAT_1008_0400 * 2);
                        *(undefined2 *)(iVar9 + 0x214) = *(undefined2 *)(iVar9 + 0x216);
                        *(int *)((int)*(undefined4 *)
                                       ((undefined2 *)DAT_1008_03e2 + DAT_1008_0400 * 2) + 0x218) =
                             DAT_1008_03f2;
                        *(int *)((int)*(undefined4 *)
                                       ((undefined2 *)DAT_1008_03e2 + DAT_1008_0400 * 2) + 0x21a) =
                             DAT_1008_03f2;
                        uVar13 = (undefined2)((ulong)DAT_1008_03e2 >> 0x10);
                        if (local_1322 == 0) {
                          uVar20 = *(undefined4 *)((undefined2 *)DAT_1008_03e2 + DAT_1008_0400 * 2);
                          *(int *)((int)uVar20 + 0x21c) = DAT_1008_03f2;
                          *(undefined2 *)
                           ((int)*(undefined4 *)((undefined2 *)DAT_1008_03e2 + DAT_1008_0400 * 2) +
                           0x21e) = 1;
                        }
                        else {
                          uVar20 = *(undefined4 *)((undefined2 *)DAT_1008_03e2 + DAT_1008_0400 * 2);
                          *(undefined2 *)((int)uVar20 + 0x21c) = 0;
                        }
                        uVar13 = (undefined2)((ulong)DAT_1008_03e2 >> 0x10);
                        if ((local_153a == 0) && (local_1438[0] == 0)) {
                          uVar20 = *(undefined4 *)((undefined2 *)DAT_1008_03e2 + DAT_1008_0400 * 2);
                          *(undefined2 *)((int)uVar20 + 0x212) = 1;
                        }
                        else {
                          uVar20 = *(undefined4 *)((undefined2 *)DAT_1008_03e2 + DAT_1008_0400 * 2);
                          *(undefined2 *)((int)uVar20 + 0x212) = 0;
                        }
                        DAT_1008_0400 = DAT_1008_0400 + 1;
                        uVar13 = 0x11f0;
                        pbVar19 = (byte *)CONCAT22(uVar15,local_1328);
                      }
                      else {
                        piVar22[0x10c] = DAT_1008_03f2;
                        if (local_1322 == 0) {
                          piVar22[0x10e] = DAT_1008_03f2;
                          piVar22[0x10f] = piVar22[0x10f] + 1;
                        }
                        uVar13 = 0x11f0;
                        pbVar19 = (byte *)CONCAT22(uVar5 | (uint)piVar22,local_1328);
                        if (local_1438[0] != 0) {
                          LSTRCPY(0x11f0,local_1438,unaff_SS,piVar22 + 0x86);
                          ((int *)local_1646[0])[0x10d] = DAT_1008_03f2;
                          uVar13 = 0x11f0;
                          pbVar19 = (byte *)CONCAT22(extraout_DX_09,local_1328);
                        }
                      }
                      goto LAB_1000_63b1;
                    }
                  }
                }
              }
              for (local_1326 = 0; local_1326 < DAT_1008_07aa; local_1326 = local_1326 + 1) {
                uVar13 = (undefined2)((ulong)DAT_1008_0730 >> 0x10);
                uVar20 = LSTRCMPI(0x11f0,*(undefined2 *)(local_1326 * 4 + (int)DAT_1008_0730),
                                  *(undefined2 *)(local_1326 * 4 + (int)DAT_1008_0730 + 2),
                                  local_1538);
                uVar15 = (undefined2)((ulong)uVar20 >> 0x10);
                if ((int)uVar20 == 0) break;
              }
              if (local_1326 < DAT_1008_07aa) {
                iVar9 = local_1326 * 4;
                uVar20 = *(undefined4 *)(iVar9 + (int)DAT_1008_0730);
                *(int *)((int)uVar20 + 0x210) = DAT_1008_03f2;
                if (local_1322 == 0) {
                  uVar20 = *(undefined4 *)(iVar9 + (int)DAT_1008_0730);
                  *(int *)((int)uVar20 + 0x214) = DAT_1008_03f2;
                  uVar20 = *(undefined4 *)(iVar9 + (int)DAT_1008_0730);
                  piVar1 = (int *)((int)uVar20 + 0x216);
                  *piVar1 = *piVar1 + 1;
                }
                uVar13 = 0x11f0;
                pbVar19 = (byte *)CONCAT22(uVar15,local_1328);
                if (local_1438[0] != 0) {
                  iVar9 = local_1326 * 4;
                  LSTRCPY(0x11f0,local_1438,unaff_SS,*(int *)(iVar9 + (int)DAT_1008_0730) + 0x104);
                  uVar20 = *(undefined4 *)((int)DAT_1008_0730 + iVar9);
                  *(int *)((int)uVar20 + 0x212) = DAT_1008_03f2;
                  uVar13 = 0x11f0;
                  pbVar19 = (byte *)CONCAT22(extraout_DX_06,local_1328);
                }
              }
              else {
                puVar16 = FUN_1000_acf2(0x218);
                iVar9 = DAT_1008_07aa * 4;
                uVar13 = (undefined2)((ulong)DAT_1008_0730 >> 0x10);
                iVar11 = (int)DAT_1008_0730;
                *(undefined2 *)(iVar9 + iVar11) = (undefined2 *)puVar16;
                *(undefined2 *)(iVar9 + iVar11 + 2) = (int)((ulong)puVar16 >> 0x10);
                uVar20 = *(undefined4 *)(DAT_1008_07aa * 4 + (int)DAT_1008_0730);
                *(undefined2 *)((int)uVar20 + 0x208) = local_1320;
                iVar9 = (int)DAT_1008_0730;
                uVar13 = (undefined2)((ulong)DAT_1008_0730 >> 0x10);
                if (DAT_1008_06a4 == 0) {
                  Ordinal_6(0x11f0,*(undefined2 *)(DAT_1008_07aa * 4 + iVar9),
                            *(undefined2 *)(DAT_1008_07aa * 4 + iVar9 + 2),local_1538);
                }
                else {
                  LSTRCPY(0x11f0,local_1538,unaff_SS,*(undefined2 *)(DAT_1008_07aa * 4 + iVar9));
                }
                iVar9 = (int)DAT_1008_0730;
                uVar13 = (undefined2)((ulong)DAT_1008_0730 >> 0x10);
                if (DAT_1008_06a4 == 0) {
                  Ordinal_6(0x11f0,*(int *)(DAT_1008_07aa * 4 + iVar9) + 0x104,
                            *(undefined2 *)(DAT_1008_07aa * 4 + iVar9 + 2),local_1438);
                  uVar15 = extraout_DX_05;
                }
                else {
                  LSTRCPY(0x11f0,local_1438,unaff_SS,*(int *)(DAT_1008_07aa * 4 + iVar9) + 0x104);
                  uVar15 = extraout_DX_04;
                }
                uVar20 = *(undefined4 *)(DAT_1008_07aa * 4 + (int)DAT_1008_0730);
                *(undefined2 *)((int)uVar20 + 0x20e) = 0;
                uVar20 = *(undefined4 *)(DAT_1008_07aa * 4 + (int)DAT_1008_0730);
                uVar13 = (undefined2)((ulong)uVar20 >> 0x10);
                iVar9 = (int)uVar20;
                *(undefined2 *)(iVar9 + 0x20c) = *(undefined2 *)(iVar9 + 0x20e);
                uVar20 = *(undefined4 *)(DAT_1008_07aa * 4 + (int)DAT_1008_0730);
                *(int *)((int)uVar20 + 0x210) = DAT_1008_03f2;
                uVar20 = *(undefined4 *)(DAT_1008_07aa * 4 + (int)DAT_1008_0730);
                *(int *)((int)uVar20 + 0x212) = DAT_1008_03f2;
                uVar13 = (undefined2)((ulong)DAT_1008_0730 >> 0x10);
                if (local_1322 == 0) {
                  uVar20 = *(undefined4 *)(DAT_1008_07aa * 4 + (int)DAT_1008_0730);
                  *(int *)((int)uVar20 + 0x214) = DAT_1008_03f2;
                  uVar20 = *(undefined4 *)(DAT_1008_07aa * 4 + (int)DAT_1008_0730);
                  *(undefined2 *)((int)uVar20 + 0x216) = 1;
                }
                else {
                  uVar20 = *(undefined4 *)(DAT_1008_07aa * 4 + (int)DAT_1008_0730);
                  *(undefined2 *)((int)uVar20 + 0x214) = 0;
                }
                uVar13 = (undefined2)((ulong)DAT_1008_0730 >> 0x10);
                if ((local_153a == 0) && (local_1438[0] == 0)) {
                  uVar20 = *(undefined4 *)(DAT_1008_07aa * 4 + (int)DAT_1008_0730);
                  *(undefined2 *)((int)uVar20 + 0x20a) = 1;
                }
                else {
                  uVar20 = *(undefined4 *)(DAT_1008_07aa * 4 + (int)DAT_1008_0730);
                  *(undefined2 *)((int)uVar20 + 0x20a) = 0;
                }
                DAT_1008_07aa = DAT_1008_07aa + 1;
                uVar13 = 0x11f0;
                pbVar19 = (byte *)CONCAT22(uVar15,local_1328);
              }
            }
          }
        }
      }
      else {
        uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),(byte *)"RegDB Key: ",
                              0xb);
        if (uVar6 == 0) {
          LSTRCPY(uVar13,&local_7f7,unaff_SS,local_c02);
          local_131e = 0;
          uVar15 = extraout_DX_10;
          FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,local_132a,0);
          uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                (byte *)"RegDB Val: ",0xb);
          uVar13 = 0x11f0;
          pbVar19 = (byte *)CONCAT22(uVar15,local_1328);
          if (uVar5 == 0) {
            FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,local_132a,0);
            local_e02[0] = '\0';
            local_1326 = 0;
            local_1324 = 0;
            uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                  (byte *)"RegDB Name: ",0xc);
            if (uVar5 == 0) {
              LSTRCPY(0x11f0,&local_7f6,unaff_SS,local_e02);
              uVar15 = extraout_DX_11;
              FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,local_132a,0);
            }
            uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                  (byte *)"RegDB Type: ",0xc);
            if (uVar5 == 0) {
              uVar20 = thunk_FUN_1000_0dc4((byte *)CONCAT22(unaff_SS,&local_7f6));
              uVar15 = (undefined2)((ulong)uVar20 >> 0x10);
              local_1324 = (int)uVar20;
              FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,local_132a,0);
            }
            uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                  (byte *)"RegDB Root: ",0xc);
            if (uVar5 == 0) {
              uVar20 = thunk_FUN_1000_0dc4((byte *)CONCAT22(unaff_SS,&local_7f6));
              uVar15 = (undefined2)((ulong)uVar20 >> 0x10);
              local_1326 = (int)uVar20;
              FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,local_132a,0);
            }
            uVar13 = 0x11f0;
            if ((local_1326 != 1) ||
               (pbVar19 = (byte *)CONCAT22(uVar15,local_1328),
               DAT_1008_03f0 == 0 && DAT_1008_03ee == (undefined2 *)0x0)) {
              uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                    (byte *)"RegDB Old: ",0xb);
              if (uVar5 == 0) {
                uVar13 = (undefined2)((ulong)DAT_1008_0704 >> 0x10);
                local_1646[0] =
                     FUN_1000_ae92((undefined2 *)DAT_1008_0704 + DAT_1008_06fe * 2,uVar13,
                                   (int *)CONCAT22(((undefined2 *)DAT_1008_0704)[1],
                                                   (int *)*DAT_1008_0704),0x1210,DAT_1008_06fe,
                                   local_c02,unaff_SS,(int)local_e02,unaff_SS,0,0);
                if (local_1646[0] == (int *)0x0) {
                  *(undefined2 *)
                   ((int)*(undefined4 *)((undefined2 *)DAT_1008_0704 + DAT_1008_06fe * 2) + 0x120c)
                       = 0;
                  *(undefined2 *)
                   ((int)*(undefined4 *)((undefined2 *)DAT_1008_0704 + DAT_1008_06fe * 2) + 0x120a)
                       = local_1324;
                  *(int *)((int)*(undefined4 *)((undefined2 *)DAT_1008_0704 + DAT_1008_06fe * 2) +
                          0x1208) = local_1326;
                  *(int *)((int)*(undefined4 *)((undefined2 *)DAT_1008_0704 + DAT_1008_06fe * 2) +
                          0x120e) = DAT_1008_03f2;
                  LSTRCPY(0x11f0,local_c02,unaff_SS,
                          ((undefined2 *)DAT_1008_0704)[DAT_1008_06fe * 2] + 8);
                  LSTRCPY(0x11f0,local_e02,unaff_SS,
                          ((undefined2 *)DAT_1008_0704)[DAT_1008_06fe * 2] + 0x108);
                  uVar13 = (undefined2)((ulong)DAT_1008_0704 >> 0x10);
                  _local_131a = (int **)CONCAT22(((undefined2 *)DAT_1008_0704)
                                                 [DAT_1008_06fe * 2 + 1],
                                                 (int **)(((undefined2 *)DAT_1008_0704)
                                                          [DAT_1008_06fe * 2] + 0x208));
                  do {
                    LSTRCPY(0x11f0,&local_7f7,unaff_SS,local_131a);
                    iVar9 = LSTRLEN(0x11f0,local_131a);
                    iVar4 = (int)((ulong)_local_131a >> 0x10);
                    _local_131a = (int **)CONCAT22(iVar4,(int **)((int)local_131a + iVar9 + 1));
                    FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,local_132a,0);
                    uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                          (byte *)"RegDB Old: ",0xb);
                  } while (uVar5 == 0);
                  *(char *)_local_131a = '\0';
                  uVar13 = (undefined2)((ulong)DAT_1008_0704 >> 0x10);
                  iVar9 = ((undefined2 *)DAT_1008_0704)[DAT_1008_06fe * 2];
                  LSTRCPY(0x11f0,iVar9 + 0x208,((undefined2 *)DAT_1008_0704)[DAT_1008_06fe * 2 + 1],
                          iVar9 + 0xa08);
                  DAT_1008_06fe = DAT_1008_06fe + 1;
                  uVar13 = 0x11f0;
                  pbVar19 = (byte *)CONCAT22(extraout_DX_12,local_1328);
                }
                else {
                  _local_131a = (int **)CONCAT22(unaff_SS,&local_1846);
                  do {
                    LSTRCPY(0x11f0,&local_7f7,unaff_SS,local_131a);
                    iVar9 = LSTRLEN(0x11f0,local_131a);
                    iVar4 = (int)((ulong)_local_131a >> 0x10);
                    _local_131a = (int **)CONCAT22(iVar4,(int **)((int)local_131a + iVar9 + 1));
                    FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,local_132a,0);
                    uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                          (byte *)"RegDB Old: ",0xb);
                  } while (uVar5 == 0);
                  *(char *)_local_131a = '\0';
                  LSTRCPY(0x11f0,&local_1846,unaff_SS,(int *)local_1646[0] + 0x504);
                  ((int *)local_1646[0])[0x907] = DAT_1008_03f2;
                  uVar13 = 0x11f0;
                  pbVar19 = (byte *)CONCAT22(extraout_DX_13,local_1328);
                }
              }
              else {
                uVar15 = (undefined2)((ulong)DAT_1008_06b0 >> 0x10);
                _local_1846 = (byte *)FUN_1000_ae92((undefined2 *)DAT_1008_06b0 + DAT_1008_0712 * 2,
                                                    uVar15,(int *)CONCAT22(((undefined2 *)
                                                                           DAT_1008_06b0)[1],
                                                                           (int *)*DAT_1008_06b0),
                                                    0x212,DAT_1008_0712,local_c02,unaff_SS,
                                                    (int)local_e02,unaff_SS,0,0);
                uVar5 = (uint)((ulong)_local_1846 >> 0x10);
                uVar6 = uVar5 | (uint)(byte *)_local_1846;
                if (uVar6 == 0) {
                  *(undefined2 *)
                   ((int)*(undefined4 *)((undefined2 *)DAT_1008_06b0 + DAT_1008_0712 * 2) + 0x20e) =
                       0;
                  *(int *)((int)*(undefined4 *)((undefined2 *)DAT_1008_06b0 + DAT_1008_0712 * 2) +
                          0x20c) = local_1326;
                  *(int *)((int)*(undefined4 *)((undefined2 *)DAT_1008_06b0 + DAT_1008_0712 * 2) +
                          0x210) = DAT_1008_03f2;
                  LSTRCPY(0x11f0,local_c02,unaff_SS,
                          ((undefined2 *)DAT_1008_06b0)[DAT_1008_0712 * 2] + 8);
                  LSTRCPY(0x11f0,local_e02,unaff_SS,
                          ((undefined2 *)DAT_1008_06b0)[DAT_1008_0712 * 2] + 0x10c);
                  DAT_1008_0712 = DAT_1008_0712 + 1;
                  uVar13 = 0x11f0;
                  pbVar19 = (byte *)CONCAT22(extraout_DX_14,local_1328);
                }
                else {
                  *(int *)((byte *)_local_1846 + 0x210) = DAT_1008_03f2;
                  pbVar19 = (byte *)CONCAT22(uVar6,local_1328);
                }
              }
            }
          }
        }
        else {
          uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                (byte *)"File Edit: ",0xb);
          iVar9 = unaff_SS;
          if (uVar6 == 0) {
            LSTRCPY(uVar13,&local_7f7,unaff_SS,&local_1846);
            uVar15 = extraout_DX_15;
            FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,local_132a,0);
            local_1646[0] = (int *)((ulong)local_1646[0] & 0xffffff00);
            uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                  (byte *)"Backup Copy: ",0xd);
            if (uVar5 == 0) {
              LSTRCPY(0x11f0,&local_7f5,unaff_SS,local_1646);
              uVar15 = extraout_DX_16;
            }
            else {
              local_131e = 0;
            }
            uVar13 = 0x11f0;
            uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,&local_1846),&UNK_1000_b8c6,2);
            if ((uVar5 != 0) || (pbVar19 = (byte *)CONCAT22(uVar15,local_1328), local_1330 != 2)) {
              uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,&local_1846),&UNK_1000_b8ca,2);
              if (((uVar5 != 0) || (pbVar19 = (byte *)CONCAT22(uVar15,local_1328), local_1332 != 2))
                 && (pbVar19 = (byte *)CONCAT22(uVar15,local_1328), (char)local_1646[0] != '\0')) {
                iVar11 = FUN_1000_9e72();
                pbVar19 = (byte *)CONCAT22(uVar15,local_1328);
                if (iVar11 == 0) {
                  LSTRCPY(0x11f0,&local_1846,unaff_SS,(char)(auStack_a03 + 1));
                  local_1326 = 0;
                  while ((local_1326 < DAT_1008_07ac &&
                         (uVar13 = (undefined2)((ulong)_DAT_1008_079e >> 0x10),
                         iVar11 = LSTRCMPI(0x11f0,*(undefined2 *)
                                                   (local_1326 * 4 + (int)_DAT_1008_079e),
                                           *(undefined2 *)(local_1326 * 4 + (int)_DAT_1008_079e + 2)
                                           ,&local_1846), iVar11 != 0))) {
                    local_1326 = local_1326 + 1;
                  }
                  uVar13 = 0x11f0;
                  if (local_1326 < DAT_1008_07ac) {
                    uVar20 = *(undefined4 *)(local_1326 * 4 + (int)_DAT_1008_079e);
                    *(int *)((int)uVar20 + 0x208) = DAT_1008_03f2;
                    piVar22 = (int *)(*(int *)(local_1326 * 4 + (int)_DAT_1008_079e) + 0x104);
                    ppiVar7 = local_1646;
                    goto LAB_1000_4f87;
                  }
                  puVar16 = FUN_1000_acf2(0x20a);
                  iVar9 = DAT_1008_07ac * 4;
                  uVar13 = (undefined2)((ulong)_DAT_1008_079e >> 0x10);
                  iVar11 = (int)_DAT_1008_079e;
                  *(undefined2 *)(iVar9 + iVar11) = (undefined2 *)puVar16;
                  *(undefined2 *)(iVar9 + iVar11 + 2) = (int)((ulong)puVar16 >> 0x10);
                  iVar9 = (int)_DAT_1008_079e;
                  uVar13 = (undefined2)((ulong)_DAT_1008_079e >> 0x10);
                  if (DAT_1008_06a4 == 0) {
                    Ordinal_6(0x11f0,*(undefined2 *)(DAT_1008_07ac * 4 + iVar9),
                              *(undefined2 *)(DAT_1008_07ac * 4 + iVar9 + 2),&local_1846);
                  }
                  else {
                    LSTRCPY(0x11f0,&local_1846,unaff_SS,*(undefined2 *)(DAT_1008_07ac * 4 + iVar9));
                  }
                  iVar9 = (int)_DAT_1008_079e;
                  uVar13 = (undefined2)((ulong)_DAT_1008_079e >> 0x10);
                  if (DAT_1008_06a4 == 0) {
                    Ordinal_6(0x11f0,*(int *)(DAT_1008_07ac * 4 + iVar9) + 0x104,
                              *(undefined2 *)(DAT_1008_07ac * 4 + iVar9 + 2),local_1646);
                    uVar15 = extraout_DX_18;
                  }
                  else {
                    LSTRCPY(0x11f0,local_1646,unaff_SS,*(int *)(DAT_1008_07ac * 4 + iVar9) + 0x104);
                    uVar15 = extraout_DX_17;
                  }
                  uVar20 = *(undefined4 *)(DAT_1008_07ac * 4 + (int)_DAT_1008_079e);
                  *(int *)((int)uVar20 + 0x208) = DAT_1008_03f2;
                  DAT_1008_07ac = DAT_1008_07ac + 1;
                  uVar13 = 0x11f0;
                  pbVar19 = (byte *)CONCAT22(uVar15,local_1328);
                }
              }
            }
          }
          else {
            uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                  (byte *)"Create Service: ",0x10);
            if (uVar6 == 0) {
              for (local_1326 = 0; uVar15 = uVar13, local_1326 < DAT_1008_07f6;
                  local_1326 = local_1326 + 1) {
                uVar14 = (undefined2)((ulong)_DAT_1008_07e4 >> 0x10);
                uVar15 = 0x11f0;
                uVar20 = LSTRCMPI(uVar13,*(undefined2 *)(local_1326 * 4 + (int)_DAT_1008_07e4),
                                  *(undefined2 *)(local_1326 * 4 + (int)_DAT_1008_07e4 + 2),
                                  local_7f2);
                uVar5 = (uint)((ulong)uVar20 >> 0x10);
                if ((int)uVar20 == 0) break;
                uVar13 = uVar15;
              }
              if (local_1326 < DAT_1008_07f6) {
                uVar20 = *(undefined4 *)(local_1326 * 4 + (int)_DAT_1008_07e4);
                *(int *)((int)uVar20 + 0x106) = DAT_1008_03f2;
                uVar13 = uVar15;
                pbVar19 = (byte *)CONCAT22(uVar5,local_1328);
              }
              else {
                puVar16 = FUN_1000_acf2(0x108);
                iVar9 = DAT_1008_07f6 * 4;
                uVar13 = (undefined2)((ulong)_DAT_1008_07e4 >> 0x10);
                iVar11 = (int)_DAT_1008_07e4;
                *(undefined2 *)(iVar9 + iVar11) = (undefined2 *)puVar16;
                *(undefined2 *)(iVar9 + iVar11 + 2) = (int)((ulong)puVar16 >> 0x10);
                uVar20 = *(undefined4 *)(DAT_1008_07f6 * 4 + (int)_DAT_1008_07e4);
                *(undefined2 *)((int)uVar20 + 0x104) = 0;
                uVar20 = *(undefined4 *)(DAT_1008_07f6 * 4 + (int)_DAT_1008_07e4);
                *(int *)((int)uVar20 + 0x106) = DAT_1008_03f2;
                LSTRCPY(uVar15,local_7f2,unaff_SS,
                        *(undefined2 *)(DAT_1008_07f6 * 4 + (int)_DAT_1008_07e4));
                DAT_1008_07f6 = DAT_1008_07f6 + 1;
                uVar13 = 0x11f0;
                pbVar19 = (byte *)CONCAT22(extraout_DX_20,local_1328);
              }
            }
            else {
              uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                    (byte *)"Add Device: ",0xc);
              if (uVar6 == 0) {
                _local_1846 = (byte *)CONCAT22(unaff_SS,&local_7f6);
                for (local_1326 = 0; iVar9 = local_1326, pbVar19 = _local_1846,
                    local_1326 < DAT_1008_0400; local_1326 = local_1326 + 1) {
                  uVar24 = (undefined2)((ulong)_local_1846 >> 0x10);
                  uVar15 = uVar24;
                  local_1846 = (byte *)pbVar19;
                  pbVar8 = local_1846;
                  _local_1846 = pbVar19;
                  uVar20 = LSTRCMPI(uVar13,pbVar8,uVar15,
                                    ((undefined2 *)DAT_1008_03e2)[local_1326 * 2] + 8);
                  uVar5 = (uint)((ulong)uVar20 >> 0x10);
                  if ((int)uVar20 == 0) {
                    *(int *)((int)*(undefined4 *)((undefined2 *)DAT_1008_03e2 + iVar9 * 2) + 0x216)
                         = DAT_1008_03f2;
                  }
                  uVar13 = 0x11f0;
                }
                for (local_1326 = 0; pbVar18 = _local_1846,
                    pbVar19 = (byte *)CONCAT22(uVar5,local_1328), local_1326 < DAT_1008_07aa;
                    local_1326 = local_1326 + 1) {
                  iVar9 = local_1326 * 4;
                  uVar24 = (undefined2)((ulong)_local_1846 >> 0x10);
                  uVar15 = uVar24;
                  local_1846 = (byte *)pbVar18;
                  pbVar8 = local_1846;
                  _local_1846 = pbVar18;
                  uVar20 = LSTRCMPI(uVar13,pbVar8,uVar15,*(undefined2 *)(iVar9 + (int)DAT_1008_0730)
                                   );
                  uVar5 = (uint)((ulong)uVar20 >> 0x10);
                  if ((int)uVar20 == 0) {
                    uVar20 = *(undefined4 *)((int)DAT_1008_0730 + iVar9);
                    *(int *)((int)uVar20 + 0x20e) = DAT_1008_03f2;
                  }
                  uVar13 = 0x11f0;
                }
              }
              else {
                uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                      (byte *)"Self-Register: ",0xf);
                if (uVar6 == 0) {
                  LSTRCPY(uVar13,local_7f4 + 1,unaff_SS,auStack_a03 + 1);
                  FUN_1000_9cba(auStack_a03 + 1,unaff_SS,1);
                  uVar15 = extraout_DX_21;
                  for (local_1326 = 0; iVar9 = local_1326, local_1326 < DAT_1008_0400;
                      local_1326 = local_1326 + 1) {
                    uVar13 = (undefined2)((ulong)DAT_1008_03e2 >> 0x10);
                    LSTRCPY(0x11f0,((undefined2 *)DAT_1008_03e2)[local_1326 * 2] + 8,
                            ((undefined2 *)DAT_1008_03e2)[local_1326 * 2 + 1],local_c02);
                    FUN_1000_9cba(local_c02,unaff_SS,1);
                    uVar20 = LSTRCMPI(0x11f0,auStack_a03 + 1,unaff_SS,local_c02);
                    uVar15 = (undefined2)((ulong)uVar20 >> 0x10);
                    if ((int)uVar20 == 0) {
                      *(int *)((int)*(undefined4 *)((undefined2 *)DAT_1008_03e2 + iVar9 * 2) + 0x214
                              ) = DAT_1008_03f2;
                    }
                  }
                  local_1326 = 0;
                  while( true ) {
                    uVar13 = 0x11f0;
                    pbVar19 = (byte *)CONCAT22(uVar15,local_1328);
                    if (DAT_1008_07aa <= local_1326) break;
                    iVar9 = local_1326 * 4;
                    uVar13 = (undefined2)((ulong)DAT_1008_0730 >> 0x10);
                    LSTRCPY(0x11f0,*(undefined2 *)(iVar9 + (int)DAT_1008_0730),
                            *(undefined2 *)(iVar9 + (int)DAT_1008_0730 + 2),local_c02);
                    FUN_1000_9cba(local_c02,unaff_SS,1);
                    uVar20 = LSTRCMPI(0x11f0,auStack_a03 + 1,unaff_SS,local_c02);
                    uVar15 = (undefined2)((ulong)uVar20 >> 0x10);
                    if ((int)uVar20 == 0) {
                      uVar20 = *(undefined4 *)((int)DAT_1008_0730 + iVar9);
                      *(int *)((int)uVar20 + 0x20c) = DAT_1008_03f2;
                    }
                    local_1326 = local_1326 + 1;
                  }
                }
                else {
                  uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                        (byte *)"INI New: ",9);
                  if (uVar6 == 0) {
                    local_131e = uVar6;
                    FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,local_132a,0);
                    uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                          (byte *)"INI File: ",10);
                    pbVar19 = (byte *)CONCAT22(uVar5,local_1328);
                    if (uVar6 == 0) {
                      _local_1846 = (byte *)CONCAT22(unaff_SS,local_7fb + 3);
                      uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,local_7fb + 3),&UNK_1000_b8c6,
                                            2);
                      if ((((uVar6 != 0) || (local_1330 != 2)) &&
                          ((uVar6 = FUN_1000_106a(_local_1846,&UNK_1000_b8ca,2), uVar6 != 0 ||
                           (local_1332 != 2)))) && (iVar9 = FUN_1000_9e72(), iVar9 == 0)) {
                        uVar15 = uVar13;
                        for (local_1326 = 0; uVar13 = uVar15, local_1326 < DAT_1008_06ae;
                            local_1326 = local_1326 + 1) {
                          uVar14 = (undefined2)((ulong)_DAT_1008_069e >> 0x10);
                          uVar13 = 0x11f0;
                          uVar20 = LSTRCMPI(uVar15,*(undefined2 *)
                                                    (local_1326 * 4 + (int)_DAT_1008_069e),
                                            *(undefined2 *)
                                             (local_1326 * 4 + (int)_DAT_1008_069e + 2),local_1846);
                          uVar5 = (uint)((ulong)uVar20 >> 0x10);
                          if ((int)uVar20 == 0) break;
                          uVar15 = uVar13;
                        }
                        if (local_1326 < DAT_1008_06ae) {
                          uVar20 = *(undefined4 *)(local_1326 * 4 + (int)_DAT_1008_069e);
                          *(int *)((int)uVar20 + 0x106) = DAT_1008_03f2;
                        }
                        else {
                          puVar16 = FUN_1000_acf2(0x108);
                          pbVar19 = _local_1846;
                          iVar9 = DAT_1008_06ae * 4;
                          uVar15 = (undefined2)((ulong)_DAT_1008_069e >> 0x10);
                          iVar11 = (int)_DAT_1008_069e;
                          *(undefined2 *)(iVar9 + iVar11) = (undefined2 *)puVar16;
                          *(undefined2 *)(iVar9 + iVar11 + 2) = (int)((ulong)puVar16 >> 0x10);
                          uVar20 = *(undefined4 *)(DAT_1008_06ae * 4 + (int)_DAT_1008_069e);
                          *(undefined2 *)((int)uVar20 + 0x104) = 0;
                          uVar24 = (undefined2)((ulong)_local_1846 >> 0x10);
                          uVar15 = uVar24;
                          iVar9 = (int)_DAT_1008_069e;
                          uVar14 = (undefined2)((ulong)_DAT_1008_069e >> 0x10);
                          _local_1846 = pbVar19;
                          if (DAT_1008_06a4 == 0) {
                            pbVar8 = local_1846;
                            Ordinal_6(uVar13,*(undefined2 *)(DAT_1008_06ae * 4 + iVar9),
                                      *(undefined2 *)(DAT_1008_06ae * 4 + iVar9 + 2),pbVar8,
                                      (char)((ulong)pbVar19 >> 0x10));
                            uVar5 = extraout_DX_23;
                          }
                          else {
                            pbVar8 = local_1846;
                            LSTRCPY(uVar13,pbVar8,uVar15,*(undefined2 *)(DAT_1008_06ae * 4 + iVar9))
                            ;
                            uVar5 = extraout_DX_22;
                          }
                          uVar13 = 0x11f0;
                          uVar20 = *(undefined4 *)(DAT_1008_06ae * 4 + (int)_DAT_1008_069e);
                          *(int *)((int)uVar20 + 0x106) = DAT_1008_03f2;
                          DAT_1008_06ae = DAT_1008_06ae + 1;
                        }
                      }
                      do {
                        FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,local_132a
                                      ,0);
                        uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                              &UNK_1000_b96e,4);
                        pbVar19 = (byte *)CONCAT22(uVar5,local_1328);
                        if ((uVar6 != 0) ||
                           (pbVar19 = (byte *)CONCAT22(uVar5,local_1328), local_7fe == 'F')) break;
                        pbVar19 = (byte *)CONCAT22(uVar5,local_1328);
                      } while (local_7fe != 'N');
                    }
                  }
                  else {
                    uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                          (byte *)"INI File: ",10);
                    if (uVar6 == 0) {
                      uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,local_7fb + 3),&UNK_1000_b8c6,
                                            2);
                      if (((uVar5 == 0) && (local_1330 == 2)) ||
                         ((uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,local_7fb + 3),
                                                 &UNK_1000_b8ca,2), uVar5 == 0 && (local_1332 == 2))
                         )) {
                        _local_1846 = (byte *)((ulong)_local_1846 & 0xffff0000);
                      }
                      else {
                        uVar24 = (undefined2)((ulong)_local_1846 >> 0x10);
                        _local_1846 = (byte *)CONCAT22(uVar24,(byte *)0x1);
                      }
                      if (DAT_1008_06a4 == 0) {
                        Ordinal_6(uVar13,local_e02);
                        uVar15 = extraout_DX_25;
                      }
                      else {
                        LSTRCPY(uVar13,local_7fb + 3,unaff_SS,local_e02);
                        uVar15 = extraout_DX_24;
                      }
                      FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,local_132a,0
                                   );
                      if (local_1846 != (byte *)0x0) {
                        local_131e = 0;
                        uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                              (byte *)"INI Sect: ",10);
                        if (uVar5 == 0) {
                          LSTRCPY(0x11f0,local_7fb + 3,(char)unaff_SS,auStack_a03 + 1);
                          uVar15 = extraout_DX_26;
                          FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,
                                        local_132a,0);
                          uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                                (byte *)"INI Item: ",10);
                          if (uVar5 == 0) {
                            uVar13 = 0x11f0;
                            LSTRCPY(0x11f0,local_7fb + 3,unaff_SS,(char)local_c02);
                            uVar15 = extraout_DX_27;
                            FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,
                                          local_132a,0);
                            uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                                  (byte *)"INI Val: ",9);
                            if (uVar5 == 0) {
                              FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,
                                            local_132a,0);
                              uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                                    (byte *)"INI Old: ",9);
                              if (uVar5 == 0) {
                                local_131e = 1;
                                _local_131a = (int **)CONCAT22(unaff_SS,local_7fb + 2);
                              }
                              else {
                                _local_131a = (int **)&UNK_1000_b7e8;
                              }
                              uVar15 = (undefined2)((ulong)DAT_1008_03f4 >> 0x10);
                              local_1646[0] =
                                   FUN_1000_ae92((undefined2 *)DAT_1008_03f4 + DAT_1008_0402 * 2,
                                                 uVar15,(int *)CONCAT22(((undefined2 *)DAT_1008_03f4
                                                                        )[1],(int *)*DAT_1008_03f4),
                                                 0x710,DAT_1008_0402,local_e02,unaff_SS,
                                                 (int)(auStack_a03 + 1),unaff_SS,(int)local_c02,
                                                 unaff_SS);
                              ppiVar3 = _local_131a;
                              if (local_1646[0] != (int *)0x0) {
                                piVar22 = (int *)local_1646[0] + 0x286;
                                iVar4 = (int)((ulong)_local_131a >> 0x10);
                                local_131a = (int **)ppiVar3;
                                ppiVar7 = local_131a;
                                iVar9 = iVar4;
                                _local_131a = ppiVar3;
                                goto LAB_1000_4f87;
                              }
                              *(undefined2 *)
                               ((int)*(undefined4 *)
                                      ((undefined2 *)DAT_1008_03f4 + DAT_1008_0402 * 2) + 0x70c) = 0
                              ;
                              *(int *)((int)*(undefined4 *)
                                             ((undefined2 *)DAT_1008_03f4 + DAT_1008_0402 * 2) +
                                      0x70e) = DAT_1008_03f2;
                              LSTRCPY(0x11f0,local_e02,unaff_SS,
                                      ((undefined2 *)DAT_1008_03f4)[DAT_1008_0402 * 2] + 8);
                              LSTRCPY(0x11f0,auStack_a03 + 1,unaff_SS,
                                      ((undefined2 *)DAT_1008_03f4)[DAT_1008_0402 * 2] + 0x10c);
                              LSTRCPY(0x11f0,local_c02,unaff_SS,
                                      ((undefined2 *)DAT_1008_03f4)[DAT_1008_0402 * 2] + 0x20c);
                              ppiVar3 = _local_131a;
                              iVar4 = (int)((ulong)_local_131a >> 0x10);
                              uVar13 = iVar4;
                              local_131a = (int **)ppiVar3;
                              ppiVar7 = local_131a;
                              _local_131a = ppiVar3;
                              LSTRCPY(0x11f0,ppiVar7,uVar13,
                                      ((undefined2 *)DAT_1008_03f4)[DAT_1008_0402 * 2] + 0x30c);
                              uVar13 = (undefined2)((ulong)DAT_1008_03f4 >> 0x10);
                              iVar9 = ((undefined2 *)DAT_1008_03f4)[DAT_1008_0402 * 2];
                              LSTRCPY(0x11f0,iVar9 + 0x30c,
                                      ((undefined2 *)DAT_1008_03f4)[DAT_1008_0402 * 2 + 1],
                                      iVar9 + 0x50c);
                              DAT_1008_0402 = DAT_1008_0402 + 1;
                              uVar13 = 0x11f0;
                              pbVar19 = (byte *)CONCAT22(extraout_DX_28,local_1328);
                              goto LAB_1000_63b1;
                            }
                          }
                        }
                      }
                      uVar13 = 0x11f0;
                      pbVar19 = (byte *)CONCAT22(uVar15,local_1328);
                    }
                    else {
                      uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                            (byte *)"Execute Path: ",0xe);
                      if ((uVar6 == 0) ||
                         (uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                                (byte *)"Execute Program: ",0x11), uVar6 == 0)) {
                        if (local_7f9[0] == 'r') {
                          local_1328 = (byte *)((int)(undefined2 *)&DAT_1008_0010 + 1);
                        }
                        else {
                          local_1328 = (byte *)0xe;
                        }
                        for (local_1326 = 0; uVar15 = uVar13, local_1326 < DAT_1008_06b8;
                            local_1326 = local_1326 + 1) {
                          uVar14 = (undefined2)((ulong)DAT_1008_06bc >> 0x10);
                          uVar15 = 0x11f0;
                          uVar20 = LSTRCMPI(uVar13,*(undefined2 *)
                                                    (local_1326 * 4 + (int)DAT_1008_06bc),
                                            *(undefined2 *)(local_1326 * 4 + (int)DAT_1008_06bc + 2)
                                            ,(int)acStack_803 + 1U + (int)local_1328);
                          uVar5 = (uint)((ulong)uVar20 >> 0x10);
                          if ((int)uVar20 == 0) break;
                          uVar13 = uVar15;
                        }
                        if (local_1326 < DAT_1008_06b8) {
                          uVar20 = *(undefined4 *)(local_1326 * 4 + (int)DAT_1008_06bc);
                          *(int *)((int)uVar20 + 0x206) = DAT_1008_03f2;
                          uVar13 = uVar15;
                          pbVar19 = (byte *)CONCAT22(uVar5,local_1328);
                        }
                        else {
                          puVar16 = FUN_1000_acf2(0x208);
                          iVar9 = DAT_1008_06b8 * 4;
                          uVar13 = (undefined2)((ulong)DAT_1008_06bc >> 0x10);
                          iVar11 = (int)DAT_1008_06bc;
                          *(undefined2 *)(iVar9 + iVar11) = (undefined2 *)puVar16;
                          *(undefined2 *)(iVar9 + iVar11 + 2) = (int)((ulong)puVar16 >> 0x10);
                          uVar20 = *(undefined4 *)(DAT_1008_06b8 * 4 + (int)DAT_1008_06bc);
                          *(undefined2 *)((int)uVar20 + 0x204) = 0;
                          uVar20 = *(undefined4 *)(DAT_1008_06b8 * 4 + (int)DAT_1008_06bc);
                          *(int *)((int)uVar20 + 0x206) = DAT_1008_03f2;
                          LSTRCPY(uVar15,(int)acStack_803 + 1U + (int)local_1328,unaff_SS,
                                  *(undefined2 *)(DAT_1008_06b8 * 4 + (int)DAT_1008_06bc));
                          uVar20 = *(undefined4 *)(DAT_1008_06b8 * 4 + (int)DAT_1008_06bc);
                          *(undefined1 *)((int)uVar20 + 0x104) = 0;
                          uVar15 = extraout_DX_29;
                          FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,
                                        local_132a,0);
                          uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                                (byte *)"Execute Name: ",0xe);
                          if (uVar5 == 0) {
                            LSTRCPY(0x11f0,local_7f4,unaff_SS,
                                    *(int *)(DAT_1008_06b8 * 4 + (int)DAT_1008_06bc) + 0x104);
                            uVar15 = extraout_DX_30;
                          }
                          else {
                            local_131e = 0;
                          }
                          DAT_1008_06b8 = DAT_1008_06b8 + 1;
                          uVar13 = 0x11f0;
                          pbVar19 = (byte *)CONCAT22(uVar15,local_1328);
                        }
                      }
                      else {
                        uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                              (byte *)"Icon Group: ",0xc);
                        if (uVar6 == 0) {
                          LSTRCPY(uVar13,&local_7f6,unaff_SS,auStack_a03 + 1);
                          uVar15 = extraout_DX_31;
                          FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,
                                        local_132a,0);
                          uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                                (byte *)"Icon Name: ",0xb);
                          if (uVar5 == 0) {
                            LSTRCPY(0x11f0,&local_7f7,unaff_SS,local_c02);
                            uVar15 = extraout_DX_32;
                            FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,
                                          local_132a,0);
                            uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                                  (byte *)"Icon Cmd: ",10);
                            if (uVar5 == 0) {
                              for (local_1326 = 0; local_1326 < DAT_1008_06f8;
                                  local_1326 = local_1326 + 1) {
                                iVar10 = local_1326 * 4;
                                iVar11 = LSTRCMPI(0x11f0,auStack_a03 + 1,unaff_SS,
                                                  *(undefined2 *)(iVar10 + (int)DAT_1008_03d8));
                                if ((iVar11 == 0) &&
                                   (uVar13 = *(undefined2 *)((int)DAT_1008_03d8 + iVar10),
                                   iVar11 = LSTRCMPI(0x11f0,local_c02,unaff_SS,
                                                     CONCAT11((char)((uint)uVar13 >> 8) + '\x01',
                                                              (char)uVar13)), iVar11 == 0)) break;
                              }
                              uVar13 = 0x11f0;
                              if (local_1326 < DAT_1008_06f8) {
                                uVar15 = *(undefined2 *)(local_1326 * 4 + (int)DAT_1008_03d8);
                                piVar22 = (int *)CONCAT11((char)((uint)uVar15 >> 8) + '\x02',
                                                          (char)uVar15);
                                ppiVar7 = (int **)(local_7fb + 3);
                                goto LAB_1000_4f87;
                              }
                              puVar16 = FUN_1000_acf2(0x304);
                              iVar9 = DAT_1008_06f8 * 4;
                              uVar13 = (undefined2)((ulong)DAT_1008_03d8 >> 0x10);
                              iVar11 = (int)DAT_1008_03d8;
                              *(undefined2 *)(iVar9 + iVar11) = (undefined2 *)puVar16;
                              *(undefined2 *)(iVar9 + iVar11 + 2) = (int)((ulong)puVar16 >> 0x10);
                              uVar20 = *(undefined4 *)(DAT_1008_06f8 * 4 + (int)DAT_1008_03d8);
                              *(undefined2 *)((int)uVar20 + 0x300) = 0;
                              uVar20 = *(undefined4 *)(DAT_1008_06f8 * 4 + (int)DAT_1008_03d8);
                              *(int *)((int)uVar20 + 0x302) = DAT_1008_03f2;
                              uVar13 = *(undefined2 *)(DAT_1008_06f8 * 4 + (int)DAT_1008_03d8);
                              LSTRCPY(0x11f0,local_c02,unaff_SS,
                                      CONCAT11((char)((uint)uVar13 >> 8) + '\x01',(char)uVar13));
                              LSTRCPY(0x11f0,auStack_a03 + 1,unaff_SS,
                                      *(undefined2 *)(DAT_1008_06f8 * 4 + (int)DAT_1008_03d8));
                              uVar13 = *(undefined2 *)(DAT_1008_06f8 * 4 + (int)DAT_1008_03d8);
                              LSTRCPY(0x11f0,local_7fb + 3,unaff_SS,
                                      CONCAT11((char)((uint)uVar13 >> 8) + '\x02',(char)uVar13));
                              DAT_1008_06f8 = DAT_1008_06f8 + 1;
                              uVar13 = 0x11f0;
                              pbVar19 = (byte *)CONCAT22(extraout_DX_33,local_1328);
                              goto LAB_1000_63b1;
                            }
                          }
                          local_131e = 0;
                          uVar13 = 0x11f0;
                          pbVar19 = (byte *)CONCAT22(uVar15,local_1328);
                        }
                        else {
                          uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                                (byte *)"SubSystem: B",0xc);
                          if (uVar6 == 0) {
                            iVar9 = LSTRLEN(uVar13,&local_7f7);
                            puVar16 = FUN_1000_acf2(iVar9 + 1);
                            DAT_1008_069c = (undefined2)((ulong)puVar16 >> 0x10);
                            DAT_1008_069a = (undefined2 *)puVar16;
                            LSTRCPY(0x11f0,&local_7f7,unaff_SS,DAT_1008_069a);
                            DAT_1008_07de = 0;
                            uVar13 = 0x11f0;
                            pbVar19 = (byte *)CONCAT22(extraout_DX_34,local_1328);
                          }
                          else {
                            uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                                  (byte *)"Made Dir: ",10);
                            if (uVar6 == 0) {
                              LSTRCAT(uVar13,0xb7bc,0x1000,(int)acStack_803 + 1);
                              LSTRCPY(0x11f0,local_7fb + 3,unaff_SS,auStack_a03 + 1);
                              FUN_1000_9cba(auStack_a03 + 1,unaff_SS,0);
                              iVar9 = LSTRLEN(0x11f0,auStack_a03 + 1);
                              uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,auStack_a03 + 1),
                                                    param_3,iVar9);
                              if (uVar5 == 0) {
                                iVar9 = LSTRLEN(0x11f0,auStack_a03 + 1);
                                ((byte *)param_3)[iVar9] = 0;
                              }
                              uVar13 = 0x11f0;
                              pbVar19 = (byte *)LSTRLEN(0x11f0,local_7fb + 3);
                              local_1328 = (byte *)pbVar19;
                              if ((3 < (int)local_1328) &&
                                 (((local_7f9[1] == '\\' && (local_7f7 == 0x5c)) ||
                                  (((*(byte *)(local_7f9[1] + 0x145) & 3) != 0 &&
                                   ((local_7f7 == 0x3a && (local_7f6 == 0x5c)))))))) {
                                for (local_1326 = 0; local_1326 < DAT_1008_07fe;
                                    local_1326 = local_1326 + 1) {
                                  piVar22 = (int *)(local_1326 * 4);
                                  iVar9 = LSTRLEN(0x11f0,*(undefined2 *)
                                                          ((int)piVar22 + (int)DAT_1008_070e));
                                  local_1646[0] = (int *)CONCAT22(local_1646[0]._2_2_,piVar22);
                                  pbVar8 = local_1328;
                                  if (iVar9 <= (int)local_1328) {
                                    pbVar8 = (byte *)LSTRLEN(0x11f0,*(undefined2 *)
                                                                     ((int)piVar22 +
                                                                     (int)DAT_1008_070e));
                                  }
                                  uVar24 = (undefined2)((ulong)_local_1846 >> 0x10);
                                  _local_1846 = (byte *)CONCAT22(uVar24,pbVar8);
                                  uVar13 = (undefined2)((ulong)DAT_1008_070e >> 0x10);
                                  uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,local_7fb + 3),
                                                        (byte *)CONCAT22(*(undefined2 *)
                                                                          (local_1326 * 4 +
                                                                           (int)DAT_1008_070e + 2),
                                                                         (byte *)*(undefined2 *)
                                                                                  (local_1326 * 4 +
                                                                                  (int)DAT_1008_070e
                                                                                  )),(int)pbVar8);
                                  if (uVar5 == 0) break;
                                }
                                if (DAT_1008_07fe <= local_1326) {
                                  puVar16 = FUN_1000_acf2(0x10a);
                                  iVar9 = DAT_1008_07fe * 4;
                                  uVar13 = (undefined2)((ulong)DAT_1008_070e >> 0x10);
                                  iVar11 = (int)DAT_1008_070e;
                                  *(undefined2 *)(iVar9 + iVar11) = (undefined2 *)puVar16;
                                  *(undefined2 *)(iVar9 + iVar11 + 2) =
                                       (int)((ulong)puVar16 >> 0x10);
                                  uVar20 = *(undefined4 *)(DAT_1008_07fe * 4 + (int)DAT_1008_070e);
                                  *(undefined2 *)((int)uVar20 + 0x104) = 0;
                                  uVar20 = *(undefined4 *)(DAT_1008_07fe * 4 + (int)DAT_1008_070e);
                                  *(undefined2 *)((int)uVar20 + 0x106) = 0;
                                  uVar20 = *(undefined4 *)(DAT_1008_07fe * 4 + (int)DAT_1008_070e);
                                  *(int *)((int)uVar20 + 0x108) = DAT_1008_03f2;
                                  iVar9 = (int)DAT_1008_070e;
                                  uVar13 = (undefined2)((ulong)DAT_1008_070e >> 0x10);
                                  if (DAT_1008_06a4 != 0) {
                                    uVar13 = *(undefined2 *)(DAT_1008_07fe * 4 + iVar9);
                                    pbVar8 = local_7fb + 3;
                                    goto LAB_1000_5e10;
                                  }
                                  Ordinal_6(0x11f0,*(undefined2 *)(DAT_1008_07fe * 4 + iVar9),
                                            *(undefined2 *)(DAT_1008_07fe * 4 + iVar9 + 2),
                                            local_7fb + 3);
                                  uVar15 = extraout_DX_35;
                                  goto LAB_1000_5e17;
                                }
                                piVar22 = (int *)(local_1326 * 4);
                                uVar20 = LSTRLEN(0x11f0,*(undefined2 *)
                                                         ((int)piVar22 + (int)DAT_1008_070e));
                                pbVar18 = (byte *)CONCAT22((int)((ulong)uVar20 >> 0x10),local_1328);
                                local_1646[0] = (int *)CONCAT22(local_1646[0]._2_2_,piVar22);
                                if ((int)uVar20 <= (int)local_1328) {
                                  pbVar18 = (byte *)LSTRLEN(0x11f0,*(undefined2 *)
                                                                    ((int)piVar22 +
                                                                    (int)DAT_1008_070e));
                                }
                                pbVar19 = (byte *)CONCAT22((int)((ulong)pbVar18 >> 0x10),local_1328)
                                ;
                                uVar24 = (undefined2)((ulong)_local_1846 >> 0x10);
                                _local_1846 = (byte *)CONCAT22(uVar24,(byte *)pbVar18);
                                iVar9 = local_1326 * 4;
                                uVar20 = *(undefined4 *)(iVar9 + (int)DAT_1008_070e);
                                ((byte *)pbVar18)[(int)uVar20] = 0;
LAB_1000_5cb4:
                                uVar20 = *(undefined4 *)(iVar9 + (int)DAT_1008_070e);
                                *(int *)((int)uVar20 + 0x108) = DAT_1008_03f2;
                                uVar13 = 0x11f0;
                              }
                            }
                            else {
                              uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1),
                                                    (byte *)"File Tree: ",0xb);
                              if (uVar6 == 0) {
                                local_1328 = (byte *)LSTRLEN(uVar13,&local_7f7);
                                pbVar8 = local_7fb + (int)local_1328;
                                iVar9 = LSTRCMP(0x11f0,0xba1e,0x1000,pbVar8);
                                if (iVar9 == 0) {
                                  *pbVar8 = 0;
                                }
                                LSTRCAT(0x11f0,0xb7bc,0x1000,(int)acStack_803 + 1);
                                uVar13 = 0x11f0;
                                pbVar19 = (byte *)LSTRLEN(0x11f0,&local_7f7);
                                if ((3 < (int)(byte *)pbVar19) &&
                                   (((local_7f7 == 0x5c && (local_7f6 == 0x5c)) ||
                                    (((*(byte *)((char)local_7f7 + 0x145) & 3) != 0 &&
                                     ((local_7f6 == 0x3a && (local_7f5 == '\\')))))))) {
                                  for (local_1326 = 0; local_1328 = (byte *)pbVar19,
                                      local_1326 < DAT_1008_07fe; local_1326 = local_1326 + 1) {
                                    uVar13 = (undefined2)((ulong)DAT_1008_070e >> 0x10);
                                    uVar20 = LSTRCMPI(0x11f0,*(undefined2 *)
                                                              (local_1326 * 4 + (int)DAT_1008_070e),
                                                      *(undefined2 *)
                                                       (local_1326 * 4 + (int)DAT_1008_070e + 2),
                                                      &local_7f7);
                                    pbVar19 = (byte *)CONCAT22((int)((ulong)uVar20 >> 0x10),
                                                               local_1328);
                                    if ((int)uVar20 == 0) break;
                                  }
                                  local_1328 = (byte *)pbVar19;
                                  if (local_1326 < DAT_1008_07fe) {
                                    iVar9 = local_1326 * 4;
                                    uVar20 = *(undefined4 *)(iVar9 + (int)DAT_1008_070e);
                                    *(int *)((int)uVar20 + 0x106) = DAT_1008_03f2;
                                    goto LAB_1000_5cb4;
                                  }
                                  puVar16 = FUN_1000_acf2(0x10a);
                                  iVar9 = DAT_1008_07fe * 4;
                                  uVar13 = (undefined2)((ulong)DAT_1008_070e >> 0x10);
                                  iVar11 = (int)DAT_1008_070e;
                                  *(undefined2 *)(iVar9 + iVar11) = (undefined2 *)puVar16;
                                  *(undefined2 *)(iVar9 + iVar11 + 2) =
                                       (int)((ulong)puVar16 >> 0x10);
                                  uVar20 = *(undefined4 *)(DAT_1008_07fe * 4 + (int)DAT_1008_070e);
                                  *(undefined2 *)((int)uVar20 + 0x104) = 0;
                                  uVar20 = *(undefined4 *)(DAT_1008_07fe * 4 + (int)DAT_1008_070e);
                                  *(int *)((int)uVar20 + 0x106) = DAT_1008_03f2;
                                  uVar20 = *(undefined4 *)(DAT_1008_07fe * 4 + (int)DAT_1008_070e);
                                  *(int *)((int)uVar20 + 0x108) = DAT_1008_03f2;
                                  uVar13 = *(undefined2 *)(DAT_1008_07fe * 4 + (int)DAT_1008_070e);
                                  pbVar8 = &local_7f7;
LAB_1000_5e10:
                                  LSTRCPY(0x11f0,pbVar8,unaff_SS,uVar13);
                                  uVar15 = extraout_DX_36;
LAB_1000_5e17:
                                  DAT_1008_07fe = DAT_1008_07fe + 1;
                                  uVar13 = 0x11f0;
                                  pbVar19 = (byte *)CONCAT22(uVar15,local_1328);
                                }
                              }
                              else {
                                uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 + 1
                                                                      ),(byte *)"RegDB Tree: ",0xc);
                                if (uVar6 == 0) {
                                  LSTRCPY(uVar13,&local_7f6,unaff_SS,local_c02);
                                  local_131e = 0;
                                  uVar15 = extraout_DX_37;
                                  FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,0x800,
                                                local_132a,0);
                                  local_1328 = (byte *)0x0;
                                  uVar5 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 +
                                                                                  1),
                                                        (byte *)"RegDB Root: ",0xc);
                                  if (uVar5 == 0) {
                                    pbVar19 = (byte *)thunk_FUN_1000_0dc4((byte *)CONCAT22(unaff_SS,
                                                  &local_7f6));
                                    uVar15 = (undefined2)((ulong)pbVar19 >> 0x10);
                                    local_1328 = (byte *)pbVar19;
                                    FUN_1000_63e6((undefined1 *)((int)acStack_803 + 1),unaff_SS,
                                                  0x800,local_132a,0);
                                  }
                                  for (local_1326 = 0; local_1326 < DAT_1008_070a;
                                      local_1326 = local_1326 + 1) {
                                    iVar9 = local_1326 * 4;
                                    uVar13 = (undefined2)((ulong)_DAT_1008_07be >> 0x10);
                                    uVar20 = LSTRCMPI(0x11f0,*(undefined2 *)
                                                              (iVar9 + (int)_DAT_1008_07be),
                                                      *(undefined2 *)
                                                       (iVar9 + (int)_DAT_1008_07be + 2),local_c02);
                                    uVar15 = (undefined2)((ulong)uVar20 >> 0x10);
                                    if (((int)uVar20 == 0) &&
                                       (uVar20 = *(undefined4 *)((int)_DAT_1008_07be + iVar9),
                                       (byte *)*(int *)((int)uVar20 + 0x100) == local_1328)) break;
                                  }
                                  if (local_1326 < DAT_1008_070a) {
                                    uVar20 = *(undefined4 *)(local_1326 * 4 + (int)_DAT_1008_07be);
                                    *(int *)((int)uVar20 + 0x104) = DAT_1008_03f2;
                                    uVar13 = 0x11f0;
                                    pbVar19 = (byte *)CONCAT22(uVar15,local_1328);
                                  }
                                  else {
                                    puVar16 = FUN_1000_acf2(0x106);
                                    iVar9 = DAT_1008_070a * 4;
                                    uVar13 = (undefined2)((ulong)_DAT_1008_07be >> 0x10);
                                    iVar11 = (int)_DAT_1008_07be;
                                    *(undefined2 *)(iVar9 + iVar11) = (undefined2 *)puVar16;
                                    *(undefined2 *)(iVar9 + iVar11 + 2) =
                                         (int)((ulong)puVar16 >> 0x10);
                                    uVar20 = *(undefined4 *)
                                              (DAT_1008_070a * 4 + (int)_DAT_1008_07be);
                                    *(undefined2 *)((int)uVar20 + 0x102) = 0;
                                    uVar20 = *(undefined4 *)
                                              (DAT_1008_070a * 4 + (int)_DAT_1008_07be);
                                    *(undefined2 *)((int)uVar20 + 0x100) = local_1328;
                                    uVar20 = *(undefined4 *)
                                              (DAT_1008_070a * 4 + (int)_DAT_1008_07be);
                                    *(int *)((int)uVar20 + 0x104) = DAT_1008_03f2;
                                    LSTRCPY(0x11f0,local_c02,unaff_SS,
                                            *(undefined2 *)(DAT_1008_070a * 4 + (int)_DAT_1008_07be)
                                           );
                                    DAT_1008_070a = DAT_1008_070a + 1;
                                    uVar13 = 0x11f0;
                                    pbVar19 = (byte *)CONCAT22(extraout_DX_38,local_1328);
                                  }
                                }
                                else {
                                  uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803 +
                                                                                  1),&UNK_1000_b832,
                                                        4);
                                  if (uVar6 == 0) {
                                    uVar5 = LSTRLEN(uVar13,(int)acStack_803 + 1);
                                    iVar9 = (DAT_1008_0702 - uVar5) + DAT_1008_03c8;
                                    DAT_1008_06aa = iVar9 + -1;
                                    DAT_1008_06ac =
                                         (((((int)DAT_1008_0702 >> 0xf) - ((int)uVar5 >> 0xf)) -
                                          (uint)(DAT_1008_0702 < uVar5)) + DAT_1008_03ca +
                                         (uint)CARRY2(DAT_1008_0702 - uVar5,DAT_1008_03c8)) -
                                         (uint)(iVar9 == 0);
                                    DAT_1008_03f2 = DAT_1008_03f2 + 1;
                                    uVar13 = 0x11f0;
                                    if (local_7fe == ' ') {
                                      DAT_1008_06a4 = 1;
                                      pbVar19 = (byte *)CONCAT22(DAT_1008_06ac,local_1328);
                                    }
                                    else {
                                      DAT_1008_06a4 = 0;
                                      pbVar19 = (byte *)CONCAT22(DAT_1008_06ac,local_1328);
                                    }
                                  }
                                  else {
                                    uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)acStack_803
                                                                                    + 1),
                                                          (byte *)"Uninstall MIF: ",0xf);
                                    if (uVar6 == 0) {
                                      piVar22 = (int *)&DAT_1008_0404;
LAB_1000_6029:
                                      ppiVar7 = (int **)(local_7f4 + 1);
                                    }
                                    else {
                                      uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)
                                                  acStack_803 + 1),(byte *)"Manufacturer: ",0xe);
                                      if (uVar6 == 0) {
                                        piVar22 = (int *)0x484;
                                        ppiVar7 = (int **)local_7f4;
                                      }
                                      else {
                                        uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)
                                                  acStack_803 + 1),(byte *)"Product: ",9);
                                        if (uVar6 == 0) {
                                          piVar22 = (int *)0x504;
                                          ppiVar7 = (int **)(local_7fb + 2);
                                        }
                                        else {
                                          uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)
                                                  acStack_803 + 1),(byte *)"Version Number: ",0x10);
                                          if (uVar6 != 0) {
                                            uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)
                                                  acStack_803 + 1),(byte *)"Serial Number: ",0xf);
                                            if (uVar6 == 0) {
                                              piVar22 = (int *)0x604;
                                              goto LAB_1000_6029;
                                            }
                                            iVar9 = FUN_1000_1024((byte *)CONCAT22(unaff_SS,(int)
                                                  acStack_803 + 1),(byte *)"User Rights: Admin");
                                            if (iVar9 == 0) {
                                              pbVar19 = (byte *)CONCAT22(uVar5,local_1328);
                                              if ((local_1334 == 0) &&
                                                 (pbVar19 = (byte *)CONCAT22(uVar5,local_1328),
                                                 DAT_1008_03d0 == 1)) {
                                                local_1334 = 1;
                                                uVar13 = 0x1000;
                                                local_1546 = FUN_1000_b4a8();
                                                uVar6 = uVar5 | local_1546;
                                                local_1544 = uVar5;
                                                if (uVar6 != 0) {
LAB_1000_63a9:
                                                  FUN_1000_b4a8();
                                                  uVar13 = 0x1000;
                                                  pbVar19 = (byte *)CONCAT22(uVar6,local_1328);
                                                  goto LAB_1000_63b1;
                                                }
                                                FUN_1000_a122(DAT_1008_07ce,0x19,(char *)local_1646,
                                                              unaff_SS,0x100);
                                                FUN_1000_a122(DAT_1008_07ce,0x43,(char *)&local_1846
                                                              ,unaff_SS,0x100);
                                                uVar23 = (undefined1)DAT_1008_03d6;
                                                ppbVar21 = &local_1846;
                                                ppiVar7 = local_1646;
                                                goto LAB_1000_40c6;
                                              }
                                            }
                                            else {
                                              uVar6 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,(int)
                                                  acStack_803 + 1),(byte *)"Per-User ID: ",0xd);
                                              pbVar19 = (byte *)CONCAT22(uVar5,local_1328);
                                              if (uVar6 == 0) {
                                                puVar16 = FUN_1000_acf2(0x100);
                                                DAT_1008_03f0 = (int)((ulong)puVar16 >> 0x10);
                                                DAT_1008_03ee = (undefined2 *)puVar16;
                                                LSTRCPY(uVar13,&local_7f5,unaff_SS,DAT_1008_03ee);
                                                uVar13 = 0x11f0;
                                                pbVar19 = (byte *)CONCAT22(extraout_DX_39,local_1328
                                                                          );
                                                if (DAT_1008_03f8 != 0) {
                                                  uVar6 = extraout_DX_39;
                                                  uVar5 = FUN_1000_b4a8();
                                                  uVar6 = uVar6 | uVar5;
                                                  if (uVar6 == 0) {
                                                    local_1546 = 0x100;
                                                    local_1544 = 0;
                                                    uVar5 = FUN_1000_b4a8();
                                                    uVar6 = uVar6 | uVar5;
                                                    if ((uVar6 == 0) && (auStack_a03[1] != '\0')) {
                                                      LSTRCPY(0x1000,auStack_a03 + 1,unaff_SS,
                                                              local_1212);
                                                      uVar20 = LSTRLEN(0x11f0,local_1212);
                                                      uVar6 = (uint)((ulong)uVar20 >> 0x10);
                                                      _local_131a = (int **)CONCAT22(unaff_SS,(int *
                                                  *)((int)local_1212 + (int)uVar20));
                                                  while( true ) {
                                                    if ((local_131a <= local_1212) ||
                                                       (*(char *)_local_131a == '\\')) break;
                                                    iVar4 = (int)((ulong)_local_131a >> 0x10);
                                                    _local_131a = (int **)CONCAT22(iVar4,(int **)((
                                                  int)local_131a + -1));
                                                  }
                                                  if (local_131a <= local_1212) goto LAB_1000_6279;
                                                  do {
                                                    iVar4 = (int)((ulong)_local_131a >> 0x10);
                                                    _local_131a = (int **)CONCAT22(iVar4,(int **)((
                                                  int)local_131a + -1));
LAB_1000_6279:
                                                  } while ((local_1212 < local_131a) &&
                                                          (*(char *)_local_131a != '\\'));
                                                  *(char *)((int)local_131a + 1) = '\0';
                                                  }
                                                  FUN_1000_b4a8();
                                                  }
                                                  if (DAT_1008_03d0 == 1) {
                                                    uVar5 = FUN_1000_b4a8();
                                                    uVar6 = uVar6 | uVar5;
                                                    if (uVar6 == 0) {
                                                      local_1546 = 0x100;
                                                      local_1544 = 0;
                                                      uVar5 = FUN_1000_b4a8();
                                                      uVar6 = uVar6 | uVar5;
                                                      if ((uVar6 == 0) && (auStack_a03[1] != '\0'))
                                                      {
                                                        LSTRCPY(0x1000,auStack_a03 + 1,unaff_SS,
                                                                local_1316);
                                                        uVar20 = LSTRLEN(0x11f0,local_1316);
                                                        uVar6 = (uint)((ulong)uVar20 >> 0x10);
                                                        _local_131a = (int **)CONCAT22(unaff_SS,(int
                                                                                                 **)
                                                  ((int)local_1316 + (int)uVar20));
                                                  while( true ) {
                                                    ppiVar3 = _local_131a;
                                                    iVar4 = (int)((ulong)_local_131a >> 0x10);
                                                    if ((local_131a <= local_1316) ||
                                                       (*(char *)ppiVar3 == '\\')) break;
                                                    _local_131a = (int **)CONCAT22(iVar4,(int **)((
                                                  int)local_131a + -1));
                                                  }
                                                  *(char *)((int)local_131a + 1) = '\0';
                                                  _local_131a = ppiVar3;
                                                  }
                                                  goto LAB_1000_63a9;
                                                  }
                                                  }
                                                  uVar13 = 0x1000;
                                                  pbVar19 = (byte *)CONCAT22(uVar6,local_1328);
                                                }
                                              }
                                            }
                                            goto LAB_1000_63b1;
                                          }
                                          piVar22 = (int *)0x584;
                                          ppiVar7 = local_7f2;
                                        }
                                      }
                                    }
LAB_1000_4f87:
                                    LSTRCPY(uVar13,ppiVar7,iVar9,piVar22);
                                    uVar13 = 0x11f0;
                                    pbVar19 = (byte *)CONCAT22(extraout_DX_19,local_1328);
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LAB_1000_63b1:
      local_1328 = (byte *)pbVar19;
      uVar20 = CONCAT22((int)((ulong)pbVar19 >> 0x10),local_1324);
      if (local_131e != 0) goto LAB_1000_63b8;
      goto LAB_1000_63cd;
    }
    FUN_1000_a122(DAT_1008_07ce,4,(char *)((int)acStack_803 + 1),unaff_SS,0x100);
    FUN_1000_a122(DAT_1008_07ce,2,auStack_a03 + 1,unaff_SS,0x100);
    uVar23 = (undefined1)DAT_1008_03d6;
    ppbVar21 = (byte **)((int)acStack_803 + 1);
    ppiVar7 = (int **)(auStack_a03 + 1);
LAB_1000_40c6:
    MESSAGEBOX(uVar13,0,ppiVar7,unaff_SS,ppbVar21,unaff_SS);
    _LCLOSE(0x11f0,local_132a,uVar23);
  }
  return 1;
}



/* ==== FUN_1000_63e6 @ 1000:63e6 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_63e6(undefined1 * param_1, undefined2 param_2, int param_3, undefined2 param_4, int param_5)
 * body: 1000:63e6-1000:64db
 */

/* WARNING: Removing unreachable block (ram,0x10006400) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16near
FUN_1000_63e6(undefined1 *param_1,undefined2 param_2,int param_3,undefined2 param_4,int param_5)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  bool bVar5;
  
  param_3 = param_3 + -1;
  puVar2 = param_1;
  do {
    if (DAT_1008_06a6 <= (int)DAT_1008_0702) {
      bVar5 = CARRY2(DAT_1008_03c8,DAT_1008_0702);
      DAT_1008_03c8 = DAT_1008_03c8 + DAT_1008_0702;
      DAT_1008_03ca = DAT_1008_03ca + ((int)DAT_1008_0702 >> 0xf) + (uint)bVar5;
      DAT_1008_0702 = 0;
      DAT_1008_06a6 = _LREAD(unaff_CS,0x4000,DAT_1008_03cc,_DAT_1008_03ce);
      goto joined_r0x10006433;
    }
    while( true ) {
      uVar4 = (undefined2)((ulong)_DAT_1008_03cc >> 0x10);
      iVar1 = (int)_DAT_1008_03cc;
      if (*(char *)(iVar1 + DAT_1008_0702) == '\r') break;
      puVar3 = puVar2;
      if ((*(char *)(iVar1 + DAT_1008_0702) != '\n') && (0 < param_3)) {
        param_3 = param_3 + -1;
        puVar3 = puVar2 + 1;
        *puVar2 = *(undefined1 *)(iVar1 + DAT_1008_0702);
      }
      DAT_1008_0702 = DAT_1008_0702 + 1;
      puVar2 = puVar3;
      if (DAT_1008_06a6 <= (int)DAT_1008_0702) {
        bVar5 = CARRY2(DAT_1008_03c8,DAT_1008_0702);
        DAT_1008_03c8 = DAT_1008_03c8 + DAT_1008_0702;
        DAT_1008_03ca = DAT_1008_03ca + ((int)DAT_1008_0702 >> 0xf) + (uint)bVar5;
        DAT_1008_0702 = 0;
        DAT_1008_06a6 = _LREAD(unaff_CS,0x4000,DAT_1008_03cc,_DAT_1008_03ce);
joined_r0x10006433:
        unaff_CS = 0x11f0;
        if (DAT_1008_06a6 < 1) {
          *puVar2 = 0;
          return 0;
        }
      }
    }
    DAT_1008_0702 = DAT_1008_0702 + 1;
    if ((puVar2 != param_1) || (param_5 != 0)) {
      *puVar2 = 0;
      return 1;
    }
  } while( true );
}



/* ==== FUN_1000_64dc @ 1000:64dc ==== 
 * signature: undefined __cdecl16near FUN_1000_64dc(char * param_1, int param_2)
 * body: 1000:64dc-1000:7fcf
 */

void __cdecl16near FUN_1000_64dc(char *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  int iVar6;
  undefined2 in_DX;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 extraout_DX_01;
  undefined2 extraout_DX_02;
  undefined2 extraout_DX_03;
  uint uVar7;
  uint extraout_DX_04;
  undefined2 extraout_DX_05;
  undefined2 extraout_DX_06;
  undefined2 extraout_DX_07;
  undefined2 extraout_DX_08;
  undefined2 extraout_DX_09;
  undefined2 extraout_DX_10;
  undefined2 extraout_DX_11;
  undefined2 extraout_DX_12;
  byte *pbVar8;
  undefined2 extraout_DX_13;
  undefined2 extraout_DX_14;
  undefined2 extraout_DX_15;
  undefined2 extraout_DX_16;
  uint uVar9;
  int *piVar10;
  uint *puVar11;
  undefined2 *puVar12;
  byte *pbVar13;
  int iVar14;
  int iVar15;
  undefined2 uVar16;
  undefined2 unaff_CS;
  int unaff_SS;
  bool bVar17;
  char *pcVar18;
  byte *pbVar19;
  long lVar20;
  undefined4 uVar21;
  undefined2 uVar22;
  char *pcVar23;
  uint in_stack_0000f218;
  undefined1 local_dc8 [1024];
  char local_9c8 [1024];
  char local_5c8 [64];
  undefined1 local_588 [64];
  undefined1 local_548 [64];
  undefined1 local_508 [64];
  undefined1 local_4c8 [64];
  undefined1 local_488 [64];
  undefined1 local_448 [64];
  undefined1 local_408 [64];
  undefined1 local_3c8 [64];
  undefined1 local_388 [64];
  undefined1 local_348 [64];
  undefined1 local_308 [128];
  undefined1 local_288 [64];
  char local_248 [512];
  undefined2 local_48 [14];
  undefined1 local_2c [18];
  uint local_1a;
  byte *local_18;
  byte *local_16;
  uint local_14;
  int local_12;
  int local_10;
  byte *local_e;
  byte *local_c;
  uint local_a;
  undefined2 local_8;
  byte *local_6;
  byte *local_4;
  
  local_48[0] = 0x1d;
  local_48[1] = 0x1e;
  local_48[2] = 0x1f;
  local_48[3] = 0x20;
  local_48[4] = 0x21;
  local_48[5] = 0x22;
  local_48[6] = 0x23;
  local_48[7] = 0x24;
  local_48[8] = 0x25;
  local_48[9] = 0x28;
  local_48[10] = 0x2c;
  local_48[0xb] = 0x38;
  local_48[0xc] = 0x39;
  local_48[0xd] = 0x3a;
  if ((DAT_1008_07d8 == 0x3e9) && (DAT_1008_06c0 != 0)) {
    DAT_1008_06c0 = 0;
  }
  local_1a = DAT_1008_03f2;
  if (DAT_1008_06c0 == 0) {
    local_1a = 1;
  }
  iVar14 = 0;
  do {
    FUN_1000_a122(DAT_1008_07ce,local_48[iVar14],local_5c8 + iVar14 * 0x40,unaff_SS,0x40);
    pbVar19 = (byte *)CONCAT22(in_DX,local_8);
    iVar14 = iVar14 + 1;
  } while (iVar14 < 0xe);
  DAT_1008_0708 = 0;
  DAT_1008_06a2 =
       DAT_1008_07f6 + DAT_1008_06f8 + DAT_1008_06fe + DAT_1008_070a + DAT_1008_0712 + DAT_1008_0402
       + DAT_1008_06ae + DAT_1008_07fe + DAT_1008_07aa + DAT_1008_0400;
  if (DAT_1008_06a2 == 0) {
    DAT_1008_06a2 = 1;
  }
  if (DAT_1008_0734 == 0) {
    FUN_1000_3020(0x3ea,0);
    FUN_1000_3020(0x3ec,0);
    FUN_1000_3020(0x3ed,1);
    FUN_1000_3020(0x3ef,1);
    FUN_1000_a122(DAT_1008_07ce,0x2d,local_9c8,unaff_SS,0x100);
    _WSPRINTF();
    SETDLGITEMTEXT(0x11f0,local_dc8,unaff_SS,0x3ed);
    GETDLGITEM(0x11f0,1);
    ENABLEWINDOW(0x11f0,0);
    GETDLGITEM(0x11f0,5);
    ENABLEWINDOW(0x11f0,0);
    iVar14 = 0;
    do {
      in_stack_0000f218 = iVar14 + 0x6b;
      uVar16 = LOADICON(0x11f0,in_stack_0000f218,0);
      *(undefined2 *)(iVar14 * 2 + 0x6c8) = uVar16;
      iVar14 = iVar14 + 1;
    } while (iVar14 < 0x15);
    if (DAT_1008_080a != 0 || DAT_1008_0808 != 0) {
      in_stack_0000f218 = GETDLGITEM(0x11f0,0xef6);
      SHOWWINDOW();
    }
    FUN_1000_7fd0(0,0);
    pbVar19 = (byte *)CONCAT22(extraout_DX,local_8);
    DAT_1008_0734 = 1;
    iVar14 = 0;
    while( true ) {
      local_8 = (byte *)pbVar19;
      unaff_CS = 0x11f0;
      if ((DAT_1008_06b8 <= iVar14) || (DAT_1008_03d2 != 0)) break;
      iVar15 = (int)DAT_1008_06bc;
      if (((DAT_1008_07d8 == 1000) ||
          (uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15), *(int *)((int)uVar21 + 0x204) != 0)) &&
         (uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15), local_1a <= *(uint *)((int)uVar21 + 0x206))
         ) {
        pcVar18 = FUN_1000_0ff2((char *)CONCAT22(*(undefined2 *)(iVar14 * 4 + iVar15 + 2),
                                                 (char *)*(undefined2 *)(iVar14 * 4 + iVar15)),'\\')
        ;
        if (pcVar18 != (char *)0x0) {
          uVar16 = (undefined2)((ulong)DAT_1008_06bc >> 0x10);
          FUN_1000_9cba((char *)*(undefined2 *)(iVar14 * 4 + (int)DAT_1008_06bc),
                        *(int *)(iVar14 * 4 + (int)DAT_1008_06bc + 2),0);
        }
        LSTRCPY(0x11f0,0xbb00,0x1000,local_9c8);
        local_9c8[0] = GETTEMPDRIVE(0x11f0);
        LSTRCPY();
        uVar16 = (undefined2)((ulong)DAT_1008_06bc >> 0x10);
        iVar15 = (int)DAT_1008_06bc;
        uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15);
        if (*(char *)((int)uVar21 + 0x104) == '\0') {
          uVar22 = *(undefined2 *)(iVar14 * 4 + iVar15 + 2);
          iVar15 = *(int *)(iVar14 * 4 + iVar15);
        }
        else {
          uVar22 = *(undefined2 *)(iVar14 * 4 + iVar15 + 2);
          iVar15 = *(int *)(iVar14 * 4 + iVar15) + 0x104;
        }
        LSTRCAT(0x11f0,iVar15,uVar22,DAT_1008_0796);
        FUN_1000_7fd0(DAT_1008_0796,(int)DAT_1008_0798);
        local_4 = (byte *)0x1000;
        pbVar19 = (byte *)Ordinal_20(0x11f0,1,local_9c8);
        if ((byte *)0x20 < (byte *)pbVar19) {
          do {
            local_10 = iVar14;
            bVar17 = true;
            while( true ) {
              local_8 = (byte *)pbVar19;
              iVar14 = local_10;
              if (!bVar17) goto LAB_1000_6828;
              while (iVar14 = PEEKMESSAGE(), iVar14 != 0) {
                TRANSLATEMESSAGE(0x11f0,local_2c);
                DISPATCHMESSAGE(0x11f0,local_2c);
              }
              uVar21 = GETMODULEUSAGE();
              pbVar19 = (byte *)CONCAT22((int)((ulong)uVar21 >> 0x10),local_8);
              iVar14 = local_10;
              if (0 < (int)uVar21) break;
              bVar17 = false;
            }
          } while( true );
        }
      }
LAB_1000_6828:
      iVar14 = iVar14 + 1;
    }
  }
  uVar9 = local_1a;
  iVar14 = 0;
  while ((local_8 = (byte *)pbVar19, iVar14 < DAT_1008_07f6 && (DAT_1008_03d2 == 0))) {
    if (((DAT_1008_07d8 == 1000) ||
        (uVar21 = *(undefined4 *)(iVar14 * 4 + DAT_1008_07e4), *(int *)((int)uVar21 + 0x104) != 0))
       && (uVar21 = *(undefined4 *)(iVar14 * 4 + DAT_1008_07e4),
          uVar9 <= *(uint *)((int)uVar21 + 0x106))) {
      LSTRCPY(unaff_CS,local_288,unaff_SS,DAT_1008_0796);
      puVar12 = (undefined2 *)(iVar14 * 4 + DAT_1008_07e4);
      unaff_CS = 0x11f0;
      LSTRCAT(0x11f0,*puVar12,puVar12[1],DAT_1008_0796);
      FUN_1000_7fd0(DAT_1008_0796,(int)DAT_1008_0798);
      FUN_1000_a1ee();
      FUN_1000_80b8(0xdac);
      pbVar19 = (byte *)CONCAT22(extraout_DX_00,local_8);
    }
    DAT_1008_0708 = DAT_1008_0708 + 1;
    iVar14 = iVar14 + 1;
  }
  if ((DAT_1008_069c != 0 || DAT_1008_069a != 0) &&
     ((DAT_1008_07d8 == 1000 || (DAT_1008_07de != 0)))) {
    LSTRCPY(unaff_CS,local_348,unaff_SS,DAT_1008_0796);
    unaff_CS = 0x11f0;
    LSTRCAT(0x11f0,DAT_1008_069a,DAT_1008_069c,DAT_1008_0796);
    FUN_1000_7fd0(DAT_1008_0796,(int)DAT_1008_0798);
    uVar16 = extraout_DX_01;
    iVar14 = FUN_1000_9258();
    pbVar19 = (byte *)CONCAT22(uVar16,local_8);
    if (iVar14 != 0) {
      return;
    }
  }
  iVar14 = 0;
  while ((local_8 = (byte *)pbVar19, iVar14 < DAT_1008_06ae && (DAT_1008_03d2 == 0))) {
    if (((DAT_1008_07d8 == 1000) ||
        (uVar21 = *(undefined4 *)(iVar14 * 4 + DAT_1008_069e), *(int *)((int)uVar21 + 0x104) != 0))
       && (uVar21 = *(undefined4 *)(iVar14 * 4 + DAT_1008_069e),
          uVar9 <= *(uint *)((int)uVar21 + 0x106))) {
      LSTRCPY(unaff_CS,local_4c8,unaff_SS,DAT_1008_0796);
      puVar12 = (undefined2 *)(iVar14 * 4 + DAT_1008_069e);
      unaff_CS = 0x11f0;
      LSTRCAT(0x11f0,*puVar12,puVar12[1],DAT_1008_0796);
      FUN_1000_7fd0(DAT_1008_0796,(int)DAT_1008_0798);
      uVar16 = extraout_DX_02;
      FUN_1000_9a6a();
      puVar12 = (undefined2 *)(iVar14 * 4 + DAT_1008_069e);
      FUN_1000_99a8((char *)*puVar12,puVar12[1]);
      pbVar19 = (byte *)CONCAT22(uVar16,local_8);
    }
    DAT_1008_0708 = DAT_1008_0708 + 1;
    iVar14 = iVar14 + 1;
  }
  iVar14 = 0;
  while ((uVar9 = local_1a, local_8 = (byte *)pbVar19, iVar14 < DAT_1008_0402 &&
         (DAT_1008_03d2 == 0))) {
    iVar15 = (int)DAT_1008_03f4;
    if (((DAT_1008_07d8 == 1000) ||
        (uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15), *(int *)((int)uVar21 + 0x70c) != 0)) &&
       (uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15), local_1a <= *(uint *)((int)uVar21 + 0x70e)))
    {
      uVar16 = *(undefined2 *)(iVar14 * 4 + iVar15 + 2);
      iVar15 = FUN_1000_9e72();
      pbVar19 = (byte *)CONCAT22(uVar16,local_8);
      if (iVar15 == 0) {
        LSTRCPY(unaff_CS,local_488,unaff_SS,DAT_1008_0796);
        uVar16 = (undefined2)((ulong)DAT_1008_03f4 >> 0x10);
        LSTRCAT(0x11f0,*(int *)(iVar14 * 4 + (int)DAT_1008_03f4) + 8,
                *(undefined2 *)(iVar14 * 4 + (int)DAT_1008_03f4 + 2),DAT_1008_0796);
        FUN_1000_7fd0(DAT_1008_0796,(int)DAT_1008_0798);
        if (DAT_1008_06c0 == 0) {
          uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_03f4);
          local_8 = (byte *)((ulong)uVar21 >> 0x10);
          local_6 = (byte *)((int)uVar21 + 0x30c);
        }
        else {
          uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_03f4);
          local_8 = (byte *)((ulong)uVar21 >> 0x10);
          local_6 = (byte *)((int)uVar21 + 0x50c);
        }
        local_4 = local_8;
        if (*local_6 == 0) {
          local_6 = (byte *)0x0;
          local_4 = (byte *)0x0;
        }
        iVar15 = *(int *)(iVar14 * 4 + (int)DAT_1008_03f4);
        uVar16 = *(undefined2 *)(iVar14 * 4 + (int)DAT_1008_03f4 + 2);
        unaff_CS = 0x11f0;
        WRITEPRIVATEPROFILESTRING
                  (0x11f0,iVar15 + 8,uVar16,local_6,local_4,iVar15 + 0x20c,uVar16,iVar15 + 0x10c);
        pbVar19 = (byte *)CONCAT22(extraout_DX_03,local_8);
      }
    }
    DAT_1008_0708 = DAT_1008_0708 + 1;
    iVar14 = iVar14 + 1;
  }
  for (iVar14 = 0; local_8 = (byte *)pbVar19, iVar15 = DAT_1008_0400, iVar14 < DAT_1008_07ac;
      iVar14 = iVar14 + 1) {
    if ((DAT_1008_06c0 != 0) &&
       (uVar21 = *(undefined4 *)(iVar14 * 4 + DAT_1008_079e),
       uVar9 <= *(uint *)((int)uVar21 + 0x208))) {
      uVar16 = *(undefined2 *)(iVar14 * 4 + DAT_1008_079e + 2);
      iVar15 = FUN_1000_9e72();
      pbVar19 = (byte *)CONCAT22(uVar16,local_8);
      if (iVar15 == 0) {
        puVar12 = (undefined2 *)(iVar14 * 4 + DAT_1008_079e);
        pcVar23 = (char *)*puVar12;
        iVar15 = puVar12[1];
        FUN_1000_8cde(pcVar23,iVar15,pcVar23 + 0x104,iVar15,1);
        pbVar19 = (byte *)CONCAT22(iVar15,local_8);
      }
    }
  }
  while( true ) {
    uVar7 = (uint)((ulong)pbVar19 >> 0x10);
    local_8 = (byte *)pbVar19;
    iVar15 = iVar15 + -1;
    iVar14 = DAT_1008_07aa;
    if (iVar15 < 0) break;
    if ((((DAT_1008_07d8 == 1000) &&
         ((uVar21 = *(undefined4 *)(iVar15 * 4 + (int)DAT_1008_03e2),
          *(int *)((int)uVar21 + 0x212) != 0 ||
          ((DAT_1008_06c0 != 0 &&
           (piVar10 = (int *)(iVar15 * 4 + (int)DAT_1008_03e2),
           uVar7 = piVar10[1] | *piVar10 + 0x10cU, uVar7 != 0)))))) ||
        (pbVar19 = (byte *)CONCAT22(uVar7,local_8),
        uVar21 = *(undefined4 *)(iVar15 * 4 + (int)DAT_1008_03e2),
        *(int *)((int)uVar21 + 0x210) != 0)) &&
       (pbVar19 = (byte *)CONCAT22(uVar7,local_8),
       uVar21 = *(undefined4 *)(iVar15 * 4 + (int)DAT_1008_03e2),
       uVar9 <= *(uint *)((int)uVar21 + 0x218))) {
      uVar21 = *(undefined4 *)(iVar15 * 4 + (int)DAT_1008_03e2);
      if (*(uint *)((int)uVar21 + 0x21c) < uVar9) {
        local_4 = (byte *)0x0;
      }
      else {
        local_4 = (byte *)FUN_1000_8a6c();
      }
      pbVar19 = (byte *)CONCAT22(uVar7,local_8);
      if (local_4 == (byte *)0x1) {
        if (((DAT_1008_06c0 == 0) ||
            (uVar21 = *(undefined4 *)(iVar15 * 4 + (int)DAT_1008_03e2),
            *(uint *)((int)uVar21 + 0x21a) != uVar9)) ||
           (uVar21 = *(undefined4 *)(iVar15 * 4 + (int)DAT_1008_03e2),
           *(char *)((int)uVar21 + 0x10c) == '\0')) {
          uVar21 = *(undefined4 *)(iVar15 * 4 + (int)DAT_1008_03e2);
          *(undefined1 *)((int)uVar21 + 8) = 0;
          pbVar19 = (byte *)CONCAT22(uVar7,local_8);
        }
      }
      else {
        uVar21 = *(undefined4 *)(iVar15 * 4 + (int)DAT_1008_03e2);
        uVar16 = (undefined2)((ulong)uVar21 >> 0x10);
        iVar14 = (int)uVar21;
        if (((*(int *)(iVar14 + 0x218) == *(int *)(iVar14 + 0x21a)) &&
            (uVar21 = *(undefined4 *)(iVar15 * 4 + (int)DAT_1008_03e2),
            *(char *)((int)uVar21 + 0x10c) == '\0')) ||
           (pbVar19 = (byte *)CONCAT22(uVar7,local_8), DAT_1008_06c0 == 0)) {
          uVar21 = *(undefined4 *)(iVar15 * 4 + (int)DAT_1008_03e2);
          if (uVar9 <= *(uint *)((int)uVar21 + 0x214)) {
            piVar10 = (int *)(iVar15 * 4 + (int)DAT_1008_03e2);
            FUN_1000_8f12(local_388,unaff_SS,*piVar10 + 8,piVar10[1],0);
            uVar7 = extraout_DX_04;
          }
          pbVar19 = (byte *)CONCAT22(uVar7,local_8);
          uVar21 = *(undefined4 *)(iVar15 * 4 + (int)DAT_1008_03e2);
          if (uVar9 <= *(uint *)((int)uVar21 + 0x216)) {
            piVar10 = (int *)(iVar15 * 4 + (int)DAT_1008_03e2);
            pbVar8 = (byte *)piVar10[1];
            FUN_1000_a2d4((byte *)(*piVar10 + 8),pbVar8);
            pbVar19 = (byte *)CONCAT22(pbVar8,local_8);
          }
        }
      }
    }
  }
  while( true ) {
    uVar16 = (undefined2)((ulong)pbVar19 >> 0x10);
    local_8 = (byte *)pbVar19;
    iVar14 = iVar14 + -1;
    if (iVar14 < 0) break;
    uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730);
    if (uVar9 <= *(uint *)((int)uVar21 + 0x210)) {
      uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730);
      if ((*(int *)((int)uVar21 + 0x208) != 0) || (DAT_1008_03f8 != 0)) {
        uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730);
        if (*(uint *)((int)uVar21 + 0x214) < uVar9) {
          local_4 = (byte *)0x0;
        }
        else {
          local_4 = (byte *)FUN_1000_8a6c();
          pbVar19 = (byte *)CONCAT22(uVar16,local_8);
        }
        if (local_4 == (byte *)0x1) {
          if (((DAT_1008_06c0 == 0) ||
              (uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730),
              *(uint *)((int)uVar21 + 0x212) != uVar9)) ||
             (uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730),
             *(char *)((int)uVar21 + 0x104) == '\0')) {
            *(undefined1 *)*(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730) = 0;
          }
        }
        else if (local_4 == (byte *)0x2) {
          uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730);
          *(undefined2 *)((int)uVar21 + 0x208) = 1;
        }
      }
      local_8 = (byte *)pbVar19;
      uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730);
      if (((*(int *)((int)uVar21 + 0x208) != 0) &&
          (*(char *)*(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730) != '\0')) &&
         (((uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730),
           uVar16 = (undefined2)((ulong)uVar21 >> 0x10), iVar15 = (int)uVar21,
           *(int *)(iVar15 + 0x210) == *(int *)(iVar15 + 0x212) &&
           (uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730),
           *(char *)((int)uVar21 + 0x104) == '\0')) || (DAT_1008_06c0 == 0)))) {
        uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730);
        if (uVar9 <= *(uint *)((int)uVar21 + 0x20c)) {
          puVar11 = (uint *)(iVar14 * 4 + (int)DAT_1008_0730);
          FUN_1000_8f12(local_388,unaff_SS,*puVar11,puVar11[1],0);
          pbVar19 = (byte *)CONCAT22(extraout_DX_05,local_8);
        }
        uVar16 = (undefined2)((ulong)pbVar19 >> 0x10);
        local_8 = (byte *)pbVar19;
        uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730);
        if (uVar9 <= *(uint *)((int)uVar21 + 0x20e)) {
          puVar12 = (undefined2 *)(iVar14 * 4 + (int)DAT_1008_0730);
          FUN_1000_a2d4((byte *)*puVar12,(byte *)puVar12[1]);
          pbVar19 = (byte *)CONCAT22(uVar16,local_8);
        }
      }
    }
  }
  iVar14 = 0;
  while ((local_8 = (byte *)pbVar19, iVar14 < DAT_1008_0400 && (DAT_1008_03d2 == 0))) {
    uVar16 = (undefined2)((ulong)DAT_1008_03e2 >> 0x10);
    iVar15 = (int)DAT_1008_03e2;
    uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15);
    if ((*(char *)((int)uVar21 + 8) != '\0') &&
       ((((DAT_1008_07d8 == 1000 &&
          ((uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15), *(int *)((int)uVar21 + 0x212) != 0 ||
           (((DAT_1008_06c0 != 0 &&
             (uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15), *(char *)((int)uVar21 + 0x10c) != '\0')
             ) && (uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15),
                  *(uint *)((int)uVar21 + 0x21a) == local_1a)))))) ||
         (uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15), *(int *)((int)uVar21 + 0x210) != 0)) &&
        (uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15), local_1a <= *(uint *)((int)uVar21 + 0x218)))
       )) {
      uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15);
      if ((*(uint *)((int)uVar21 + 0x21a) == local_1a) && (DAT_1008_06c0 != 0)) {
        iVar6 = 1;
      }
      else {
        iVar6 = 0;
      }
      iVar2 = *(int *)(iVar14 * 4 + iVar15);
      iVar15 = *(int *)(iVar14 * 4 + iVar15 + 2);
      iVar6 = FUN_1000_8cde((char *)(iVar2 + 8),iVar15,(char *)(iVar2 + 0x10c),iVar15,iVar6);
      pbVar19 = (byte *)CONCAT22(iVar15,local_8);
      if (iVar6 != 0) {
        LSTRCPY(unaff_CS,local_5c8,unaff_SS,DAT_1008_0796);
        uVar16 = (undefined2)((ulong)DAT_1008_03e2 >> 0x10);
        LSTRCAT(0x11f0,*(int *)(iVar14 * 4 + (int)DAT_1008_03e2) + 8,
                *(undefined2 *)(iVar14 * 4 + (int)DAT_1008_03e2 + 2),DAT_1008_0796);
        unaff_CS = 0x11f0;
        pcVar23 = DAT_1008_07cc;
        iVar15 = DAT_1008_0796;
        iVar6 = GETDLGITEM();
        FUN_1000_8868(iVar6,(char *)CONCAT22(iVar15,pcVar23));
        FUN_1000_7fd0(DAT_1008_0796,(int)DAT_1008_0798);
        pbVar19 = (byte *)CONCAT22(extraout_DX_06,local_8);
      }
    }
    DAT_1008_0708 = DAT_1008_0708 + 1;
    iVar14 = iVar14 + 1;
  }
  iVar14 = 0;
  while ((uVar9 = local_1a, local_8 = (byte *)pbVar19, iVar14 < DAT_1008_07aa &&
         (DAT_1008_03d2 == 0))) {
    uVar16 = (undefined2)((ulong)DAT_1008_0730 >> 0x10);
    iVar15 = (int)DAT_1008_0730;
    if ((*(char *)*(undefined4 *)(iVar14 * 4 + iVar15) != '\0') &&
       (((uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15), *(int *)((int)uVar21 + 0x208) != 0 ||
         (((DAT_1008_06c0 != 0 &&
           (uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15), *(char *)((int)uVar21 + 0x104) != '\0'))
          && (uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15),
             *(uint *)((int)uVar21 + 0x212) == local_1a)))) &&
        (uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15), local_1a <= *(uint *)((int)uVar21 + 0x210)))
       )) {
      uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15);
      if ((*(uint *)((int)uVar21 + 0x212) == local_1a) && (DAT_1008_06c0 != 0)) {
        iVar6 = 1;
      }
      else {
        iVar6 = 0;
      }
      pcVar23 = (char *)*(undefined2 *)(iVar14 * 4 + iVar15);
      iVar15 = *(int *)(iVar14 * 4 + iVar15 + 2);
      iVar6 = FUN_1000_8cde(pcVar23,iVar15,pcVar23 + 0x104,iVar15,iVar6);
      pbVar19 = (byte *)CONCAT22(iVar15,local_8);
      if (iVar6 != 0) {
        LSTRCPY(unaff_CS,local_588,unaff_SS,DAT_1008_0796);
        uVar16 = (undefined2)((ulong)DAT_1008_0730 >> 0x10);
        LSTRCAT(0x11f0,*(undefined2 *)(iVar14 * 4 + (int)DAT_1008_0730),
                *(undefined2 *)(iVar14 * 4 + (int)DAT_1008_0730 + 2),DAT_1008_0796);
        unaff_CS = 0x11f0;
        pcVar23 = DAT_1008_07cc;
        iVar15 = DAT_1008_0796;
        iVar6 = GETDLGITEM();
        FUN_1000_8868(iVar6,(char *)CONCAT22(iVar15,pcVar23));
        FUN_1000_7fd0(DAT_1008_0796,(int)DAT_1008_0798);
        pbVar19 = (byte *)CONCAT22(extraout_DX_07,local_8);
      }
    }
    DAT_1008_0708 = DAT_1008_0708 + 1;
    iVar14 = iVar14 + 1;
  }
  if (DAT_1008_06c0 != 0) {
    iVar14 = 0;
    while ((local_8 = (byte *)pbVar19, iVar14 < DAT_1008_0400 && (DAT_1008_03d2 == 0))) {
      uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_03e2);
      if ((*(char *)((int)uVar21 + 8) != '\0') &&
         ((((DAT_1008_07d8 == 1000 &&
            ((uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_03e2),
             *(int *)((int)uVar21 + 0x212) != 0 ||
             ((DAT_1008_06c0 != 0 &&
              (uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_03e2),
              *(char *)((int)uVar21 + 0x10c) != '\0')))))) ||
           (uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_03e2),
           *(int *)((int)uVar21 + 0x210) != 0)) &&
          ((((uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_03e2),
             uVar9 <= *(uint *)((int)uVar21 + 0x218) &&
             (uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_03e2),
             *(char *)((int)uVar21 + 0x10c) != '\0')) &&
            (uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_03e2),
            *(uint *)((int)uVar21 + 0x21a) == uVar9)) &&
           (uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_03e2),
           uVar9 <= *(uint *)((int)uVar21 + 0x214))))))) {
        piVar10 = (int *)(iVar14 * 4 + (int)DAT_1008_03e2);
        FUN_1000_8f12(local_388,unaff_SS,*piVar10 + 8,piVar10[1],1);
        pbVar19 = (byte *)CONCAT22(extraout_DX_08,local_8);
      }
      iVar14 = iVar14 + 1;
    }
    iVar14 = 0;
    while ((local_8 = (byte *)pbVar19, iVar14 < DAT_1008_07aa && (DAT_1008_03d2 == 0))) {
      if ((((*(char *)*(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730) != '\0') &&
           ((uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730),
            *(int *)((int)uVar21 + 0x208) != 0 ||
            ((DAT_1008_06c0 != 0 &&
             (uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730),
             *(char *)((int)uVar21 + 0x104) != '\0')))))) &&
          (uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730),
          uVar9 <= *(uint *)((int)uVar21 + 0x210))) &&
         (((uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730),
           *(char *)((int)uVar21 + 0x104) != '\0' &&
           (uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730),
           *(uint *)((int)uVar21 + 0x212) == uVar9)) &&
          (uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0730),
          uVar9 <= *(uint *)((int)uVar21 + 0x20c))))) {
        puVar11 = (uint *)(iVar14 * 4 + (int)DAT_1008_0730);
        FUN_1000_8f12(local_388,unaff_SS,*puVar11,puVar11[1],1);
        pbVar19 = (byte *)CONCAT22(extraout_DX_09,local_8);
      }
      iVar14 = iVar14 + 1;
    }
  }
  uVar16 = (undefined2)((ulong)pbVar19 >> 0x10);
  local_8 = (byte *)pbVar19;
  if (((DAT_1008_07d8 == 1000) && (DAT_1008_03d2 == 0)) && (DAT_1008_06c0 == 0)) {
    FUN_1000_99a8(param_1,param_2);
    pbVar19 = (byte *)CONCAT22(uVar16,local_8);
  }
  iVar14 = 0;
  while( true ) {
    uVar16 = (undefined2)((ulong)pbVar19 >> 0x10);
    local_8 = (byte *)pbVar19;
    if ((DAT_1008_07fe <= iVar14) || (DAT_1008_03d2 != 0)) break;
    iVar15 = (int)DAT_1008_070e;
    if (((DAT_1008_07d8 == 1000) ||
        (uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15), *(int *)((int)uVar21 + 0x104) != 0)) &&
       (uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15), local_1a <= *(uint *)((int)uVar21 + 0x108)))
    {
      if ((DAT_1008_07d8 == 0x3e9) ||
         (uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15), local_1a <= *(uint *)((int)uVar21 + 0x106))
         ) {
        puVar4 = local_548;
      }
      else {
        puVar4 = local_508;
      }
      LSTRCPY(unaff_CS,puVar4,unaff_SS,DAT_1008_0796);
      iVar15 = LSTRLEN(0x11f0,*(undefined2 *)(iVar14 * 4 + (int)DAT_1008_070e));
      uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_070e);
      *(undefined1 *)((int)uVar21 + iVar15 + -1) = 0;
      LSTRCAT();
      unaff_CS = 0x11f0;
      pcVar23 = DAT_1008_07cc;
      iVar15 = DAT_1008_0796;
      iVar6 = GETDLGITEM(0x11f0,0x3ef);
      FUN_1000_8868(iVar6,(char *)CONCAT22(iVar15,pcVar23));
      FUN_1000_7fd0(DAT_1008_0796,(int)DAT_1008_0798);
      iVar15 = (int)DAT_1008_070e;
      uVar16 = (undefined2)((ulong)DAT_1008_070e >> 0x10);
      if ((DAT_1008_07d8 == 0x3e9) ||
         (uVar21 = *(undefined4 *)(iVar14 * 4 + iVar15), local_1a <= *(uint *)((int)uVar21 + 0x106))
         ) {
        iVar6 = 1;
      }
      else {
        iVar6 = 0;
      }
      FUN_1000_8128(*(undefined2 *)(iVar14 * 4 + iVar15),*(undefined2 *)(iVar14 * 4 + iVar15 + 2),
                    iVar6);
      pbVar19 = (byte *)CONCAT22(extraout_DX_10,local_8);
    }
    DAT_1008_0708 = DAT_1008_0708 + 1;
    iVar14 = iVar14 + 1;
  }
  if (DAT_1008_06c0 != 0) {
    if (DAT_1008_06ac == 0 && DAT_1008_06aa == 0) {
      FUN_1000_99a8(param_1,param_2);
      pbVar19 = (byte *)CONCAT22(uVar16,local_8);
    }
    else {
      uVar9 = FUN_1000_079f(param_1,param_2,1,in_stack_0000f218);
      pbVar19 = (byte *)CONCAT22(uVar16,local_8);
      if (uVar9 != 0xffff) {
        FUN_1000_0e1a(uVar9,DAT_1008_06aa,DAT_1008_06ac);
        lVar20 = FUN_1000_0690(uVar9);
        pbVar19 = (byte *)CONCAT22((int)((ulong)lVar20 >> 0x10),local_8);
      }
    }
  }
  iVar14 = 0;
  while ((local_8 = (byte *)pbVar19, iVar15 = DAT_1008_0712, iVar14 < DAT_1008_06fe &&
         (DAT_1008_03d2 == 0))) {
    uVar16 = (undefined2)((ulong)DAT_1008_0704 >> 0x10);
    if (((DAT_1008_07d8 == 1000) ||
        (uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0704),
        *(int *)((int)uVar21 + 0x120c) != 0)) &&
       (uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0704),
       local_1a <= *(uint *)((int)uVar21 + 0x120e))) {
      LSTRCPY(unaff_CS,local_408,unaff_SS,DAT_1008_0796);
      iVar15 = LSTRLEN(0x11f0,DAT_1008_0796);
      local_6 = (byte *)(iVar15 + DAT_1008_0796);
      local_4 = DAT_1008_0798;
      LSTRCAT();
      pbVar8 = local_6;
      pbVar13 = local_4;
      iVar15 = LSTRLEN(0x11f0,local_6);
      if (0x30 < iVar15) {
        pbVar8 = local_4;
        LSTRCPY(0x11f0,0xbb16,0x1000,local_6 + 0x2d);
      }
      unaff_CS = 0x11f0;
      FUN_1000_7fd0(DAT_1008_0796,(int)DAT_1008_0798);
      if (DAT_1008_06c0 == 0) {
        piVar10 = (int *)(iVar14 * 4 + (int)DAT_1008_0704);
        local_16 = (byte *)piVar10[1];
        pbVar5 = (byte *)(*piVar10 + 0x208);
      }
      else {
        piVar10 = (int *)(iVar14 * 4 + (int)DAT_1008_0704);
        local_16 = (byte *)piVar10[1];
        pbVar5 = (byte *)(*piVar10 + 0xa08);
      }
      if (DAT_1008_03d0 == 0) {
        uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0704);
        pbVar19 = (byte *)CONCAT22(local_16,local_8);
        if ((*(char *)((int)uVar21 + 0x108) == '\0') &&
           (uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0704),
           pbVar19 = (byte *)CONCAT22(local_16,local_8), *(int *)((int)uVar21 + 0x1208) == 0)) {
          unaff_CS = 0x11f0;
          Ordinal_5(0x11f0,0,0,pbVar5,local_16,1,0,*(int *)(iVar14 * 4 + (int)DAT_1008_0704) + 8,
                    *(undefined2 *)(iVar14 * 4 + (int)DAT_1008_0704 + 2),1,0,pbVar8,pbVar13);
          pbVar19 = (byte *)CONCAT22(extraout_DX_11,local_8);
        }
      }
      else {
        uVar9 = *(uint *)(iVar14 * 4 + (int)DAT_1008_0704 + 2);
        unaff_CS = 0x1000;
        uVar7 = FUN_1000_b4a8();
        pbVar19 = (byte *)CONCAT22(uVar9 | uVar7,local_8);
        if ((uVar9 | uVar7) == 0) {
          iVar15 = LSTRLEN(0x1000,pbVar5);
          local_14 = iVar15 + 1;
          iVar15 = (int)local_14 >> 0xf;
          uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0704);
          local_12 = iVar15;
          if (*(int *)((int)uVar21 + 0x120a) == 3) {
            uVar21 = thunk_FUN_1000_0dc4((byte *)CONCAT22(local_16,pbVar5));
            iVar15 = (int)((ulong)uVar21 >> 0x10);
            *(int *)pbVar5 = (int)uVar21;
            *(int *)(pbVar5 + 2) = iVar15;
            local_14 = 4;
            local_12 = 0;
          }
          else {
            uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0704);
            if (*(int *)((int)uVar21 + 0x120a) == 2) {
              local_12 = 0;
              local_14 = 0;
              local_4 = local_16;
              local_18 = pbVar5;
              local_10 = iVar14;
              local_6 = pbVar5;
              for (; iVar14 = local_10, *pbVar5 != 0; pbVar5 = pbVar5 + (int)uVar21 + 1) {
                iVar14 = LSTRLEN(0x11f0,pbVar5);
                uVar9 = iVar14 + 1;
                bVar17 = CARRY2(local_14,uVar9);
                local_14 = local_14 + uVar9;
                local_12 = local_12 + (uint)bVar17 + ((int)uVar9 >> 0xf);
                uVar21 = LSTRLEN(0x11f0,pbVar5);
                iVar15 = (int)((ulong)uVar21 >> 0x10);
              }
            }
            else {
              uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_0704);
              if (*(int *)((int)uVar21 + 0x120a) == 4) {
                bVar17 = false;
                local_8 = (byte *)((uint)local_8 & 0xff);
                local_12 = 0;
                local_14 = 0;
                local_c = local_16;
                pbVar13 = pbVar5;
                for (pbVar8 = pbVar5; local_18 = pbVar5, local_10 = iVar14, local_e = pbVar5,
                    local_6 = pbVar5, local_4 = local_c, *pbVar8 != 0; pbVar8 = pbVar8 + 1) {
                  if ((*(byte *)((char)*pbVar8 + 0x145) & 2) != 0) {
                    *pbVar8 = *pbVar8 - 0x20;
                  }
                  bVar1 = *pbVar8;
                  if (((*(byte *)((char)bVar1 + 0x145) & 4) != 0) ||
                     (('@' < (char)bVar1 && ((char)bVar1 < 'G')))) {
                    if (bVar17) {
                      if ((char)*pbVar8 < ':') {
                        local_a = (int)(char)*pbVar8 - 0x30;
                      }
                      else {
                        local_a = (int)(char)*pbVar8 - 0x37;
                      }
                      *pbVar13 = (byte)local_a | local_8._1_1_ << 4;
                      bVar17 = 0xfffe < local_14;
                      local_14 = local_14 + 1;
                      local_12 = local_12 + (uint)bVar17;
                      bVar17 = false;
                      pbVar13 = pbVar13 + 1;
                    }
                    else {
                      if ((char)*pbVar8 < ':') {
                        cVar3 = *pbVar8 - 0x30;
                      }
                      else {
                        cVar3 = *pbVar8 - 0x37;
                      }
                      local_8 = (byte *)CONCAT11(cVar3,(undefined1)local_8);
                      bVar17 = true;
                    }
                  }
                }
              }
            }
          }
          FUN_1000_b4a8();
          unaff_CS = 0x1000;
          FUN_1000_b4a8();
          pbVar19 = (byte *)CONCAT22(iVar15,local_8);
        }
      }
    }
    DAT_1008_0708 = DAT_1008_0708 + 1;
    iVar14 = iVar14 + 1;
  }
  while( true ) {
    uVar9 = local_1a;
    local_8 = (byte *)pbVar19;
    iVar15 = iVar15 + -1;
    iVar14 = DAT_1008_070a;
    if ((iVar15 < 0) || (DAT_1008_03d2 != 0)) break;
    uVar16 = (undefined2)((ulong)DAT_1008_06b0 >> 0x10);
    if (((DAT_1008_07d8 == 1000) ||
        (uVar21 = *(undefined4 *)(iVar15 * 4 + (int)DAT_1008_06b0),
        *(int *)((int)uVar21 + 0x20e) != 0)) &&
       (uVar21 = *(undefined4 *)(iVar15 * 4 + (int)DAT_1008_06b0),
       local_1a <= *(uint *)((int)uVar21 + 0x210))) {
      LSTRCPY(unaff_CS,local_448,unaff_SS,DAT_1008_0796);
      iVar14 = LSTRLEN(0x11f0,DAT_1008_0796);
      local_6 = (byte *)(iVar14 + DAT_1008_0796);
      local_4 = DAT_1008_0798;
      LSTRCAT();
      pbVar8 = local_6;
      pbVar13 = local_4;
      iVar14 = LSTRLEN(0x11f0,local_6);
      if (0x30 < iVar14) {
        pbVar8 = local_4;
        LSTRCPY(0x11f0,0xbb16,0x1000,local_6 + 0x2d);
      }
      unaff_CS = 0x11f0;
      FUN_1000_7fd0(DAT_1008_0796,(int)DAT_1008_0798);
      if (DAT_1008_03d0 == 0) {
        uVar16 = (undefined2)((ulong)DAT_1008_06b0 >> 0x10);
        iVar14 = (int)DAT_1008_06b0;
        uVar21 = *(undefined4 *)(iVar15 * 4 + iVar14);
        pbVar19 = (byte *)CONCAT22(extraout_DX_12,local_8);
        if ((*(char *)((int)uVar21 + 0x10c) == '\0') &&
           (uVar21 = *(undefined4 *)(iVar15 * 4 + iVar14),
           pbVar19 = (byte *)CONCAT22(extraout_DX_12,local_8), *(int *)((int)uVar21 + 0x20c) == 0))
        {
          unaff_CS = 0x11f0;
          Ordinal_4(0x11f0,*(int *)(iVar15 * 4 + iVar14) + 8,
                    *(undefined2 *)(iVar15 * 4 + iVar14 + 2),1,0,pbVar8,pbVar13);
          pbVar19 = (byte *)CONCAT22(extraout_DX_13,local_8);
        }
      }
      else {
        local_c = (byte *)0x1;
        local_10 = iVar15;
        do {
          uVar9 = *(uint *)(iVar15 * 4 + (int)DAT_1008_06b0 + 2);
          unaff_CS = 0x1000;
          uVar7 = FUN_1000_b4a8();
          pbVar8 = (byte *)(uVar9 | uVar7);
          if (pbVar8 == (byte *)0x0) {
            pbVar13 = (byte *)0x0;
            if (local_c != (byte *)0x0) {
              pbVar13 = (byte *)*(undefined2 *)(iVar15 * 4 + (int)DAT_1008_06b0 + 2);
              FUN_1000_b4a8();
            }
            local_c = (byte *)0x0;
            local_18 = (byte *)0x100;
            local_16 = (byte *)0x0;
            local_a = FUN_1000_b4a8();
            pbVar8 = (byte *)((uint)pbVar13 | local_a);
            local_8 = pbVar13;
            if (pbVar8 == (byte *)0x0) {
              FUN_1000_b4a8();
            }
            else {
              local_18 = (byte *)0x100;
              local_16 = (byte *)0x0;
              local_a = FUN_1000_b4a8();
              local_8 = pbVar8;
              FUN_1000_b4a8();
              if (local_8 != (byte *)0x0 || local_a != 0) {
                pbVar8 = (byte *)*(undefined2 *)(iVar15 * 4 + (int)DAT_1008_06b0 + 2);
                FUN_1000_b4a8();
              }
            }
            unaff_CS = 0x1000;
            if (local_8 != (byte *)0x0 || local_a != 0) {
              uVar16 = (undefined2)((ulong)DAT_1008_06b0 >> 0x10);
              iVar14 = *(int *)(iVar15 * 4 + (int)DAT_1008_06b0);
              pbVar8 = (byte *)*(undefined2 *)(iVar15 * 4 + (int)DAT_1008_06b0 + 2);
              unaff_CS = 0x11f0;
              iVar6 = LSTRLEN(0x1000,iVar14 + 8);
              local_6 = (byte *)(iVar14 + iVar6 + 7);
              pbVar13 = local_6;
              while( true ) {
                if ((pbVar13 <= (byte *)(*(int *)(iVar15 * 4 + (int)DAT_1008_06b0) + 8)) ||
                   (*pbVar13 == 0x5c)) break;
                pbVar13 = pbVar13 + -1;
              }
              *pbVar13 = 0;
              local_4 = pbVar8;
            }
          }
          else {
            local_8 = (byte *)0x0;
            local_a = 0;
          }
          pbVar19 = (byte *)CONCAT22(pbVar8,local_8);
        } while ((local_8 != (byte *)0x0 || local_a != 0) &&
                (uVar21 = *(undefined4 *)(iVar15 * 4 + (int)DAT_1008_06b0),
                pbVar19 = (byte *)CONCAT22(pbVar8,local_8), *(char *)((int)uVar21 + 8) != '\0'));
      }
    }
    DAT_1008_0708 = DAT_1008_0708 + 1;
  }
  while( true ) {
    local_8 = (byte *)pbVar19;
    iVar14 = iVar14 + -1;
    if ((iVar14 < 0) || (DAT_1008_03d2 != 0)) break;
    if (((DAT_1008_07d8 == 1000) ||
        (uVar21 = *(undefined4 *)(iVar14 * 4 + DAT_1008_07be), *(int *)((int)uVar21 + 0x102) != 0))
       && (uVar21 = *(undefined4 *)(iVar14 * 4 + DAT_1008_07be),
          uVar9 <= *(uint *)((int)uVar21 + 0x104))) {
      LSTRCPY(unaff_CS,local_308,unaff_SS,DAT_1008_0796);
      iVar15 = LSTRLEN(0x11f0,DAT_1008_0796);
      local_6 = (byte *)(iVar15 + DAT_1008_0796);
      local_4 = DAT_1008_0798;
      LSTRCAT();
      iVar15 = LSTRLEN(0x11f0,local_6);
      if (0x30 < iVar15) {
        LSTRCPY(0x11f0,0xbb16,0x1000,local_6 + 0x2d);
      }
      unaff_CS = 0x11f0;
      FUN_1000_7fd0(DAT_1008_0796,(int)DAT_1008_0798);
      uVar21 = *(undefined4 *)(iVar14 * 4 + DAT_1008_07be);
      FUN_1000_956e((int)uVar21,(int)((ulong)uVar21 >> 0x10));
      pbVar19 = (byte *)CONCAT22(extraout_DX_14,local_8);
    }
    DAT_1008_0708 = DAT_1008_0708 + 1;
  }
  if (DAT_1008_03d2 == 0) {
    bVar17 = true;
    iVar14 = 0;
    while ((local_8 = (byte *)pbVar19, iVar14 < DAT_1008_06f8 && (DAT_1008_03d2 == 0))) {
      if (((DAT_1008_07d8 == 1000) ||
          (uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_03d8),
          *(int *)((int)uVar21 + 0x300) != 0)) &&
         ((uVar21 = *(undefined4 *)(iVar14 * 4 + (int)DAT_1008_03d8),
          *(uint *)((int)uVar21 + 0x302) == local_1a || (DAT_1008_06c0 == 0)))) {
        if (bVar17) {
          FUN_1000_82d2();
          bVar17 = false;
        }
        LSTRCPY(unaff_CS,local_3c8,unaff_SS,DAT_1008_0796);
        puVar12 = (undefined2 *)(iVar14 * 4 + (int)DAT_1008_03d8);
        uVar16 = *puVar12;
        unaff_CS = 0x11f0;
        LSTRCAT(0x11f0,CONCAT11((char)((uint)uVar16 >> 8) + '\x01',(char)uVar16),puVar12[1],
                DAT_1008_0796);
        FUN_1000_7fd0(DAT_1008_0796,(int)DAT_1008_0798);
        FUN_1000_851c(iVar14);
        pbVar19 = (byte *)CONCAT22(extraout_DX_15,local_8);
      }
      DAT_1008_0708 = DAT_1008_0708 + 1;
      iVar14 = iVar14 + 1;
    }
    if (!bVar17) {
      uVar16 = unaff_CS;
      if (DAT_1008_07fc != 0 || DAT_1008_07fa != 0) {
        uVar16 = 0x11f0;
        Ordinal_8(unaff_CS,DAT_1008_07fa,DAT_1008_07fc);
      }
      FUN_1000_7fd0(0,0);
      Ordinal_3(uVar16,DAT_1008_03fc,DAT_1008_03fe);
      pbVar19 = (byte *)CONCAT22(extraout_DX_16,local_8);
    }
    uVar9 = (uint)((ulong)pbVar19 >> 0x10);
    local_8 = (byte *)pbVar19;
    if ((DAT_1008_03f0 != 0 || DAT_1008_03ee != 0) &&
       ((((DAT_1008_07d8 == 1000 && (DAT_1008_06c0 == 0)) ||
         ((DAT_1008_06c0 != 0 && (DAT_1008_06ac == 0 && DAT_1008_06aa == 0)))) &&
        (DAT_1008_03d0 != 0)))) {
      uVar7 = FUN_1000_b4a8();
      uVar9 = uVar9 | uVar7;
      if (uVar9 == 0) {
        local_a = 0x100;
        local_8 = (byte *)0x0;
        iVar14 = FUN_1000_b4a8();
        if (uVar9 == 0 && iVar14 == 0) {
          FUN_1000_9cba(local_248,unaff_SS,0);
          LSTRCAT(0x1000,0xbb40,0x1000,local_248);
          LSTRCAT(0x11f0,DAT_1008_03ee,DAT_1008_03f0,local_248);
          LSTRCAT();
          WINEXEC();
        }
        FUN_1000_b4a8();
      }
    }
  }
  return;
}



/* ==== FUN_1000_7fd0 @ 1000:7fd0 ==== 
 * signature: undefined __cdecl16near FUN_1000_7fd0(int param_1, int param_2)
 * body: 1000:7fd0-1000:80b6
 */

void __cdecl16near FUN_1000_7fd0(int param_1,int param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_80e [1024];
  undefined1 local_40e [1024];
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  if (DAT_1008_07cc != 0) {
    if (param_2 != 0 || param_1 != 0) {
      _WSPRINTF();
      GETDLGITEMTEXT(0x11f0,0x400,local_80e,unaff_SS,0x3ef);
      unaff_CS = 0x11f0;
      iVar1 = LSTRCMP(0x11f0,local_40e,unaff_SS,local_80e);
      if (iVar1 != 0) {
        unaff_CS = 0x11f0;
        SETDLGITEMTEXT(0x11f0,local_40e,unaff_SS,0x3ef);
      }
    }
    GETDLGITEM(unaff_CS,0xef6);
    GETWINDOWRECT(0x11f0,&local_e,unaff_SS);
    local_6 = local_e;
    local_4 = local_c;
    SCREENTOCLIENT(0x11f0,&local_6,unaff_SS);
    local_e = local_6;
    local_c = local_4;
    local_6 = local_a;
    local_4 = local_8;
    SCREENTOCLIENT(0x11f0,&local_6,unaff_SS);
    local_a = local_6;
    local_8 = local_4;
    INVALIDATERECT(0x11f0,0,&local_e,unaff_SS,DAT_1008_07cc);
  }
  FUN_1000_80b8(1);
  return;
}



/* ==== FUN_1000_80b8 @ 1000:80b8 ==== 
 * signature: undefined __cdecl16near FUN_1000_80b8(int param_1)
 * body: 1000:80b8-1000:8127
 */

void __cdecl16near FUN_1000_80b8(int param_1)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_14 [18];
  
  if (param_1 == 0) {
    DAT_1008_06fa = 0;
  }
  else {
    DAT_1008_06fa = 1;
    SETTIMER(unaff_CS,0,0,param_1,0x206a);
    unaff_CS = 0x11f0;
  }
  do {
    while( true ) {
      iVar1 = PEEKMESSAGE(unaff_CS,1,0,0,0,local_14,unaff_SS);
      if (iVar1 == 0) break;
      TRANSLATEMESSAGE(0x11f0,local_14);
      unaff_CS = 0x11f0;
      DISPATCHMESSAGE(0x11f0,local_14);
    }
    unaff_CS = 0x11f0;
  } while (DAT_1008_06fa != 0);
  if (param_1 != 0) {
    KILLTIMER(0x11f0,0x206a);
  }
  return;
}



/* ==== FUN_1000_8128 @ 1000:8128 ==== 
 * signature: undefined __cdecl16near FUN_1000_8128(undefined2 param_1, undefined2 param_2, int param_3)
 * body: 1000:8128-1000:82d0
 */

void __cdecl16near FUN_1000_8128(undefined2 param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  undefined2 unaff_CS;
  int unaff_SS;
  char local_374 [256];
  byte local_274;
  undefined1 local_108 [4];
  char local_104 [256];
  int local_4;
  
  iVar1 = LSTRLEN(unaff_CS,param_1);
  if (3 < iVar1) {
    GETWINDOWSDIRECTORY(0x11f0,0x100,local_104);
    iVar1 = LSTRCMPI(0x11f0,local_104,unaff_SS,param_1);
    if (iVar1 != 0) {
      GETSYSTEMDIRECTORY(0x11f0,0x100,local_104);
      iVar1 = LSTRCMPI(0x11f0,local_104,unaff_SS,param_1);
      if ((iVar1 != 0) &&
         ((DAT_1008_06c4 == 0 && DAT_1008_06c2 == 0 ||
          (iVar1 = LSTRCMPI(0x11f0,DAT_1008_06c2,DAT_1008_06c4,param_1), iVar1 != 0)))) {
        LSTRCPY(0x11f0,param_1,param_2,local_104);
        LSTRCAT(0x11f0,0xba1e,0x1000,local_104);
        local_4 = FUN_1000_9ada();
        while (local_4 == 0) {
          if ((local_274 & 0x10) == 0) {
            if (param_3 != 0) {
              LSTRCPY(0x11f0,param_1,param_2,local_104);
              LSTRCAT(0x11f0,0xb7bc,0x1000,local_104);
              LSTRCAT(0x11f0,local_374,unaff_SS,local_104);
              FUN_1000_9a6a();
              FUN_1000_99a8(local_104,unaff_SS);
            }
          }
          else if (local_374[0] != '.') {
            LSTRCPY(0x11f0,param_1,param_2,local_104);
            LSTRCAT(0x11f0,0xb7bc,0x1000,local_104);
            LSTRCAT(0x11f0,local_374,unaff_SS,local_104);
            FUN_1000_8128(local_104,unaff_SS,param_3);
            iVar1 = LSTRLEN(0x11f0,local_104);
            local_108[iVar1] = 0;
            FUN_1000_98fa();
          }
          local_4 = FUN_1000_9bbc((int)local_374,unaff_SS);
        }
        FUN_1000_9c70((int)local_374,unaff_SS);
        FUN_1000_98fa();
      }
    }
  }
  return;
}



/* ==== FUN_1000_82d2 @ 1000:82d2 ==== 
 * signature: undefined __cdecl16near FUN_1000_82d2(void)
 * body: 1000:82d2-1000:851a
 */

void __cdecl16near FUN_1000_82d2(void)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  char *pcVar4;
  undefined2 unaff_SS;
  long lVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined2 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  char local_110 [256];
  int local_10;
  undefined2 local_c;
  undefined4 local_a;
  char *local_6;
  
  uVar18 = 0x1008;
  uVar17 = 0x3fc;
  uVar16 = 0x1000;
  uVar15 = 0xb480;
  uVar14 = 3;
  uVar13 = 0xf000;
  uVar12 = 0;
  uVar11 = 0;
  iVar1 = Ordinal_2();
  uVar7 = CONCAT22(DAT_1008_07fc,DAT_1008_07fa);
  if (iVar1 == 0) {
    local_6 = (char *)Ordinal_21(0x11f0,0x3ec,0xbb50,0x1000,DAT_1008_03fc,DAT_1008_03fe,uVar11,
                                 uVar12,uVar13,uVar14,uVar15,uVar16,uVar17,uVar18);
    lVar5 = Ordinal_7(0x11f0,0,0,local_6,local_6,DAT_1008_03fc,DAT_1008_03fe);
    DAT_1008_07fc = (undefined2)((ulong)lVar5 >> 0x10);
    DAT_1008_07fa = (undefined2)lVar5;
    uVar7 = 0;
    if (lVar5 != 0) {
      local_a = Ordinal_21(0x11f0,0x3ec,0xbb58,0x1000,DAT_1008_03fc,DAT_1008_03fe);
      lVar5 = Ordinal_11(0x11f0,0,0,5000,0,0x20b0,1,local_a,DAT_1008_07fa,DAT_1008_07fc,0,0,0,0);
      uVar7 = CONCAT22(DAT_1008_07fc,DAT_1008_07fa);
      if (lVar5 != 0) {
        local_6 = (char *)lVar5;
        Ordinal_16(0x11f0,0,0,0x4000,0,DAT_1008_0720,DAT_1008_0722,lVar5);
        uVar11 = DAT_1008_0722;
        iVar1 = LSTRLEN(0x11f0,DAT_1008_0720);
        pcVar6 = (char *)FUN_1000_acf2(iVar1 + 1);
        DAT_1008_0726 = (undefined2)((ulong)pcVar6 >> 0x10);
        DAT_1008_0724 = (char *)pcVar6;
        LSTRCPY();
        Ordinal_19(0x11f0,local_6,(int)((ulong)pcVar6 >> 0x10),uVar11);
        iVar1 = 0;
        local_c = DAT_1008_0726;
        pcVar4 = DAT_1008_0724;
        while (uVar7 = CONCAT22(DAT_1008_07fc,DAT_1008_07fa), *pcVar4 != '\0') {
          pcVar6 = FUN_1000_0ff2((char *)CONCAT22(local_c,pcVar4),'\r');
          local_6 = pcVar6;
          if (pcVar6 == (char *)0x0) {
            LSTRCPY(0x11f0,pcVar4,local_c,local_110);
          }
          else {
            iVar2 = -((int)pcVar4 - (int)(char *)pcVar6);
            FUN_1000_0d92((char *)CONCAT22(unaff_SS,local_110),(char *)CONCAT22(local_c,pcVar4),
                          iVar2);
            local_110[iVar2] = '\0';
          }
          uVar10 = CONCAT22(DAT_1008_03fc,unaff_SS);
          uVar9 = CONCAT22(local_110,0x3ec);
          uVar11 = DAT_1008_03fe;
          uVar7 = Ordinal_21(0x11f0);
          local_a = uVar7;
          lVar5 = Ordinal_11(0x11f0,0,0,5000,0,0x20b0,1,uVar7,DAT_1008_07fa,DAT_1008_07fc,0,0,0,0,
                             uVar9,uVar10,uVar11);
          local_6 = (char *)lVar5;
          if (lVar5 != 0) {
            Ordinal_16(0x11f0,0,0,0x4000,0,DAT_1008_0720,DAT_1008_0722,lVar5);
            uVar12 = DAT_1008_0722;
            iVar2 = LSTRLEN(0x11f0,DAT_1008_0720);
            puVar8 = FUN_1000_acf2(iVar2 + 1);
            puVar3 = (undefined2 *)(iVar1 * 4 + (int)DAT_1008_03e6);
            uVar11 = DAT_1008_03e6._2_2_;
            *puVar3 = (undefined2 *)puVar8;
            puVar3[1] = (int)((ulong)puVar8 >> 0x10);
            uVar13 = (undefined2)((ulong)DAT_1008_03e6 >> 0x10);
            puVar3 = (undefined2 *)((int)DAT_1008_03e6 + iVar1 * 4);
            uVar11 = puVar3[1];
            LSTRCPY(0x11f0,DAT_1008_0720,DAT_1008_0722,*puVar3);
            iVar1 = iVar1 + 1;
            Ordinal_19(0x11f0,local_6,uVar11,uVar12);
          }
          for (; (*pcVar4 != '\0' && (*pcVar4 != '\r')); pcVar4 = pcVar4 + 1) {
          }
          for (; (*pcVar4 == '\r' || (local_10 = iVar1, *pcVar4 == '\n')); pcVar4 = pcVar4 + 1) {
          }
        }
      }
    }
  }
  DAT_1008_07fc = (undefined2)((ulong)uVar7 >> 0x10);
  DAT_1008_07fa = (undefined2)uVar7;
  return;
}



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



/* ==== FUN_1000_87b2 @ 1000:87b2 ==== 
 * signature: undefined __cdecl16near FUN_1000_87b2(undefined2 param_1, undefined2 param_2)
 * body: 1000:87b2-1000:8813
 */

void __cdecl16near FUN_1000_87b2(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  if (DAT_1008_07fc != 0 || DAT_1008_07fa != 0) {
    uVar3 = param_2;
    uVar4 = DAT_1008_03fc;
    uVar5 = DAT_1008_03fe;
    iVar1 = LSTRLEN(unaff_CS,param_1);
    uVar2 = Ordinal_14(0x11f0,0,0,0,0,0,0,iVar1 + 1,iVar1 + 1 >> 0xf,param_2,param_1,uVar3,uVar4,
                       uVar5);
    Ordinal_11(0x11f0,0,0,1000,0,0x4050,0,0,0,DAT_1008_07fa,DAT_1008_07fc,0xffff,0xffff,uVar2);
  }
  return;
}



/* ==== FUN_1000_8814 @ 1000:8814 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_8814(char * param_1, undefined2 param_2)
 * body: 1000:8814-1000:8867
 */

undefined2 __cdecl16near FUN_1000_8814(char *param_1,undefined2 param_2)

{
  char *pcVar1;
  
  for (pcVar1 = param_1; (*pcVar1 != '\0' && (*pcVar1 != '\r')); pcVar1 = pcVar1 + 1) {
  }
  while( true ) {
    if (*pcVar1 != '\0') {
      pcVar1 = pcVar1 + 2;
    }
    if (*pcVar1 == '\0') break;
    if (*pcVar1 == '\"') {
      return 0;
    }
    for (; (*pcVar1 != '\0' && (*pcVar1 != '\r')); pcVar1 = pcVar1 + 1) {
    }
  }
  *param_1 = '*';
  return 1;
}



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



/* ==== FUN_1000_8a6c @ 1000:8a6c ==== 
 * signature: undefined2 __cdecl16near FUN_1000_8a6c(void)
 * body: 1000:8a6c-1000:8cdc
 */

undefined2 __cdecl16near FUN_1000_8a6c(void)

{
  uint uVar1;
  int iVar2;
  uint in_DX;
  int iVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  int in_stack_00000008;
  undefined2 uVar5;
  int iVar6;
  char local_20e [256];
  int local_10e;
  int local_10c;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  
  if (DAT_1008_03f8 != 0) {
    uVar1 = FUN_1000_b4a8();
    in_DX = in_DX | uVar1;
    if (in_DX == 0) {
      local_e = 0x100;
      local_c = 0;
      iVar2 = FUN_1000_b4a8();
      if (in_DX == 0 && iVar2 == 0) {
        iVar2 = -1;
        if ((local_a == 1) && (local_8 == 0)) {
          uVar4 = thunk_FUN_1000_0dc4((byte *)CONCAT22(unaff_SS,&local_10e));
          iVar2 = (int)uVar4;
        }
        else if (((local_a == 4) && (local_8 == 0)) ||
                ((((local_a == 3 && (local_8 == 0)) && (local_e == 4)) && (local_c == 0)))) {
          iVar2 = local_10e;
        }
        if (iVar2 < 1) {
          iVar2 = -1;
        }
        else {
          if (DAT_1008_06c0 != 0) {
            in_stack_00000008 = 1;
          }
          iVar2 = iVar2 - in_stack_00000008;
          if (iVar2 < 0) {
            iVar2 = 0;
          }
        }
        if (iVar2 == 0) {
          FUN_1000_a122(DAT_1008_07ce,0x26,local_20e,unaff_SS,0x100);
          _WSPRINTF(0x1000,DAT_1008_0796,DAT_1008_0798,local_20e);
          FUN_1000_a122(DAT_1008_07ce,0x27,local_20e,unaff_SS,0x100);
          iVar6 = DAT_1008_0796;
          LSTRCAT(0x11f0,local_20e,unaff_SS,DAT_1008_0796);
          if ((DAT_1008_06ba == 0) && (DAT_1008_03d4 == 0)) {
            if (DAT_1008_071c == 0) {
              if (DAT_1008_0734 != 0) {
                iVar6 = DAT_1008_07cc;
                KILLTIMER(0x11f0,0x19);
              }
              uVar5 = DAT_1008_07ce;
              iVar3 = DIALOGBOX(0x11f0,0x27be,0x1000,DAT_1008_07cc,0x68,0);
              if (DAT_1008_0734 != 0) {
                iVar2 = DAT_1008_07cc;
                SETTIMER(0x11f0,0,0,0x96,0x19);
              }
              if (iVar3 == 1) {
                DAT_1008_03d4 = 1;
              }
              if (iVar3 == 0x3ef) {
                iVar3 = 0x3ed;
                DAT_1008_071c = 1;
              }
              SETFOCUS(0x11f0,DAT_1008_07cc,iVar2,uVar5,iVar6);
            }
            else {
              iVar3 = 0x3ed;
            }
          }
          else {
            iVar3 = 7;
          }
          FUN_1000_b4a8();
          if (iVar3 != 0x3ed) {
            return 1;
          }
          return 2;
        }
        if (0 < iVar2) {
          local_10c = iVar2 >> 0xf;
          local_10e = iVar2;
          FUN_1000_b4a8();
          return 1;
        }
      }
      FUN_1000_b4a8();
    }
  }
  return 0;
}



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



/* ==== FUN_1000_8e76 @ 1000:8e76 ==== 
 * signature: undefined __cdecl16near FUN_1000_8e76(char * param_1, int param_2)
 * body: 1000:8e76-1000:8f10
 */

void __cdecl16near FUN_1000_8e76(char *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  int unaff_SS;
  char local_102 [256];
  
  FUN_1000_9a6a();
  FUN_1000_99a8(param_1,param_2);
  iVar1 = LSTRLEN(unaff_CS,param_1);
  if ((4 < iVar1) && (DAT_1008_03d0 != 0)) {
    iVar2 = LSTRCMPI(0x11f0,0xbbb4,0x1000,param_1 + iVar1 + -4);
    if (iVar2 == 0) {
      LSTRCPY(0x11f0,param_1,param_2,local_102);
      LSTRCPY(0x11f0,0xbbba,0x1000,local_102 + iVar1 + -4);
      FUN_1000_99a8(local_102,unaff_SS);
      LSTRCPY(0x11f0,0xbbc0,0x1000,local_102 + iVar1 + -4);
      FUN_1000_99a8(local_102,unaff_SS);
    }
  }
  return;
}



/* ==== FUN_1000_8f12 @ 1000:8f12 ==== 
 * signature: undefined __cdecl16near FUN_1000_8f12(undefined2 param_1, undefined2 param_2, uint param_3, undefined2 param_4, int param_5)
 * body: 1000:8f12-1000:9256
 */

void __cdecl16near
FUN_1000_8f12(undefined2 param_1,undefined2 param_2,uint param_3,undefined2 param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  int unaff_SS;
  char *pcVar5;
  undefined4 uVar6;
  long lVar7;
  code *pcVar8;
  undefined2 uVar9;
  char local_228 [256];
  char local_128 [256];
  undefined1 local_28 [18];
  undefined4 local_16;
  undefined2 local_10;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  LSTRCPY(unaff_CS,param_1,param_2,DAT_1008_0796);
  LSTRCAT(0x11f0,param_3,param_4,DAT_1008_0796);
  pcVar5 = (char *)CONCAT22(DAT_1008_0796,DAT_1008_07cc);
  iVar2 = GETDLGITEM(0x11f0,0x3ef);
  FUN_1000_8868(iVar2,pcVar5);
  FUN_1000_7fd0(DAT_1008_0796,DAT_1008_0798);
  iVar2 = unaff_SS;
  LSTRCPY(0x11f0,param_3,param_4,local_128);
  pcVar5 = FUN_1000_acb2(local_128,unaff_SS);
  local_6._2_2_ = (uint)((ulong)pcVar5 >> 0x10);
  if (local_128 < (char *)pcVar5) {
    ((char *)pcVar5)[-1] = '\0';
  }
  FUN_1000_9cba(local_128,unaff_SS,0);
  FUN_1000_1143();
  uVar6 = CONCAT22(iVar2,param_4);
  iVar2 = LSTRLEN(0x11f0,param_3);
  uVar3 = (iVar2 + param_3) - 3;
  local_6._2_2_ = param_4;
  if (uVar3 < param_3) {
    uVar3 = param_3;
  }
  uVar4 = 0x11f0;
  uVar9 = param_4;
  iVar2 = LSTRCMPI(0x11f0,0xb6f6,0x1000,uVar3);
  if (iVar2 == 0) {
    LSTRCPY(0x11f0,param_3,param_4,local_228);
    FUN_1000_9cba(local_228,unaff_SS,0);
    uVar3 = Ordinal_20(0x11f0,1,local_128);
    if (0x20 < uVar3) {
      bVar1 = true;
      local_6._2_2_ = uVar3;
      while (bVar1) {
        while (iVar2 = PEEKMESSAGE(0x11f0,1,0,0,0,local_28,unaff_SS), iVar2 != 0) {
          TRANSLATEMESSAGE(0x11f0,local_28);
          DISPATCHMESSAGE(0x11f0,local_28);
        }
        iVar2 = GETMODULEUSAGE(0x11f0,uVar3);
        if (iVar2 < 1) {
          bVar1 = false;
        }
        else {
          bVar1 = true;
        }
      }
    }
  }
  else {
    iVar2 = FUN_1000_9fa4(param_3,param_4);
    if ((iVar2 == 0) || (DAT_1008_03d0 != 0)) {
      if (iVar2 == 0) {
        uVar9 = 0x1000;
        uVar3 = LOADLIBRARY(0x11f0,0xbc22);
        if (0x1f < uVar3) {
          local_6._2_2_ = uVar3;
          local_16 = (code *)GETPROCADDRESS(0x11f0,0xbbde,0x1000);
          if (local_16 != (code *)0x0) {
            iVar2 = (*(code *)local_16)(0x11f0,0,0,uVar3,uVar9);
            if (iVar2 == 0) {
              uVar9 = 0x1000;
              local_6._0_2_ = LOADLIBRARY(0x11f0,0xbc2c);
              uVar3 = LOADLIBRARY(0x11f0,param_3);
              local_a._2_2_ = uVar3;
              if (0x1f < uVar3) {
                if (param_5 == 0) {
                  uVar4 = 0xbbfe;
                }
                else {
                  uVar4 = 0xbbec;
                }
                local_10 = 0x1000;
                local_e = (code *)GETPROCADDRESS(0x11f0,uVar4,0x1000);
                if (local_e != (code *)0x0) {
                  (*(code *)local_e)(0x11f0,uVar3,param_4,uVar9);
                }
                FREELIBRARY(0x11f0,local_a._2_2_);
              }
              if (0x1f < (uint)local_6) {
                FREELIBRARY(0x11f0,(uint)local_6);
              }
            }
          }
          uVar3 = local_6._2_2_;
          pcVar8 = (code *)GETPROCADDRESS(0x11f0,0xbc12,0x1000);
          local_e = pcVar8;
          if (pcVar8 != (code *)0x0) {
            (*(code *)pcVar8)(0x11f0,uVar3);
          }
          FREELIBRARY(0x11f0,local_6._2_2_);
        }
      }
      else {
        local_6 = (*DAT_1008_07f2)(0x11f0,0,0,0,0,0xbbd4,0x1000,uVar9,uVar6);
        if (local_6 != 0) {
          uVar6 = (*DAT_1008_07e0)(0x11f0,0xbbde,0x1000,local_6);
          local_e._2_2_ = (uint)((ulong)uVar6 >> 0x10);
          uVar3 = local_e._2_2_ | (uint)uVar6;
          if (uVar3 != 0) {
            uVar4 = 0x1000;
            iVar2 = FUN_1000_b4a8();
            if (uVar3 == 0 && iVar2 == 0) {
              local_a = (*DAT_1008_07f2)(0x1000,0,0,0,0,param_3,param_4);
              if (local_a != 0) {
                if (param_5 == 0) {
                  uVar9 = 0xbbfe;
                }
                else {
                  uVar9 = 0xbbec;
                }
                local_10 = 0x1000;
                local_e = (code *)(*DAT_1008_07e0)(0x1000,uVar9,0x1000,local_a);
                if (local_e != (code *)0x0) {
                  FUN_1000_b4a8();
                }
                uVar4 = 0x1000;
                (*DAT_1008_03c0)(0x1000,local_a);
              }
            }
          }
          lVar7 = (*DAT_1008_07e0)(uVar4,0xbc12,0x1000,local_6);
          local_e._2_2_ = (uint)((ulong)lVar7 >> 0x10);
          if (lVar7 != 0) {
            uVar4 = 0x1000;
            FUN_1000_b4a8();
          }
          (*DAT_1008_03c0)(uVar4,local_6);
        }
      }
    }
  }
  return;
}



/* ==== FUN_1000_9258 @ 1000:9258 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_9258(void)
 * body: 1000:9258-1000:956d
 */

undefined2 __cdecl16near FUN_1000_9258(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint in_DX;
  uint extraout_DX;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  char local_312 [256];
  char local_212 [256];
  int local_112 [128];
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  int local_6;
  uint local_4;
  
  if (DAT_1008_03d0 != 0) {
    uVar1 = FUN_1000_b4a8();
    in_DX = in_DX | uVar1;
    if (in_DX == 0) {
      local_e = 0x100;
      local_c = 0;
      uVar4 = 0x1000;
      iVar2 = FUN_1000_b4a8();
      if (in_DX == 0 && iVar2 == 0) {
        iVar2 = -1;
        if ((local_12 == 1) && (local_10 == 0)) {
          uVar5 = thunk_FUN_1000_0dc4((byte *)CONCAT22(unaff_SS,local_112));
          iVar2 = (int)uVar5;
        }
        else if (((local_12 == 4) && (local_10 == 0)) ||
                ((((local_12 == 3 && (local_10 == 0)) && (local_e == 4)) && (local_c == 0)))) {
          iVar2 = local_112[0];
        }
        if (iVar2 == 1) {
          do {
            iVar2 = FINDWINDOW(uVar4,0,0,0xbc62);
            if (iVar2 == 0) {
              iVar2 = 5;
            }
            else {
              FUN_1000_a122(DAT_1008_07ce,0x1c,local_212,unaff_SS,0x100);
              FUN_1000_a122(DAT_1008_07ce,0x19,local_312,unaff_SS,0x100);
              iVar2 = MESSAGEBOX(0x11f0,2,local_312,unaff_SS,local_212,unaff_SS);
              if (iVar2 == 3) {
                return 1;
              }
            }
            uVar4 = 0x11f0;
          } while (iVar2 != 5);
          FUN_1000_b4a8();
          FUN_1000_956e(0xbc36,0x1000);
          FUN_1000_956e(0xbc6c,0x1000);
          uVar1 = extraout_DX;
          uVar3 = FUN_1000_b4a8();
          uVar1 = uVar1 | uVar3;
          if (uVar1 != 0) {
            return 0;
          }
          local_4 = FUN_1000_b4a8();
          local_4 = uVar1 | local_4;
          if (local_4 != 0) {
            local_e = 0x100;
            local_c = 0;
            local_6 = FUN_1000_b4a8();
            FUN_1000_b4a8();
            if (local_4 == 0 && local_6 == 0) {
              return 0;
            }
            FUN_1000_b4a8();
            return 0;
          }
        }
        else {
          if (iVar2 < 2) {
            return 0;
          }
          _WSPRINTF(0x1000,local_112);
          LSTRLEN(0x11f0,local_112);
          FUN_1000_b4a8();
        }
      }
      FUN_1000_b4a8();
    }
  }
  return 0;
}



/* ==== FUN_1000_956e @ 1000:956e ==== 
 * signature: undefined __cdecl16near FUN_1000_956e(undefined2 param_1, undefined2 param_2)
 * body: 1000:956e-1000:9730
 */

void __cdecl16near FUN_1000_956e(undefined2 param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar4;
  long lVar5;
  undefined2 uVar6;
  undefined1 local_194;
  undefined1 local_193 [383];
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  int local_c;
  undefined1 *local_a;
  
  local_c = 0;
  do {
    if (0x7ff < local_c) {
      if (DAT_1008_03d0 == 0) {
        Ordinal_4(unaff_CS,param_1,param_2,1,0);
      }
      else {
        FUN_1000_b4a8();
      }
      return;
    }
    LSTRCPY(unaff_CS,param_1,param_2,&local_194);
    LSTRCAT(0x11f0,0xb7bc,0x1000,&local_194);
    uVar6 = param_2;
    uVar4 = LSTRLEN(0x11f0,param_1);
    uVar3 = (uint)((ulong)uVar4 >> 0x10);
    local_a = local_193 + (int)uVar4;
    if (DAT_1008_03d0 == 0) {
      unaff_CS = 0x11f0;
      lVar5 = Ordinal_1(0x11f0,&local_10);
      if (lVar5 != 0) goto LAB_1000_96df;
      lVar5 = Ordinal_7(0x11f0,0x100,0,local_a,unaff_SS,0,0,local_10,local_e,uVar6);
      unaff_CS = 0x1000;
      FUN_1000_b4a8();
      if (lVar5 != 0) goto LAB_1000_96df;
LAB_1000_9671:
      unaff_CS = 0x1000;
      FUN_1000_956e(&local_194,unaff_SS);
    }
    else {
      unaff_CS = 0x1000;
      uVar1 = FUN_1000_b4a8();
      uVar3 = uVar3 | uVar1;
      if (uVar3 == 0) {
        local_14 = 0x100;
        local_12 = 0;
        iVar2 = FUN_1000_b4a8();
        unaff_CS = 0x1000;
        FUN_1000_b4a8();
        if (uVar3 == 0 && iVar2 == 0) goto LAB_1000_9671;
      }
LAB_1000_96df:
      local_c = 0x800;
    }
    local_c = local_c + 1;
  } while( true );
}



/* ==== FUN_1000_9732 @ 1000:9732 ==== 
 * signature: undefined __cdecl16near FUN_1000_9732(void)
 * body: 1000:9732-1000:98f9
 */

void __cdecl16near FUN_1000_9732(void)

{
  undefined4 uVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  code *pcVar9;
  undefined4 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  uint local_92;
  int local_90;
  byte bStack_5;
  
  uVar2 = GETVERSION();
  if ((3 < (byte)uVar2) || (bStack_5 = (byte)((uint)uVar2 >> 8), 0x5e < bStack_5)) {
    DAT_1008_03d0 = 2;
  }
  uVar3 = GETWINFLAGS(0x11f0);
  if (((uVar3 & 0x4000) == 0) &&
     (uVar10 = CONCAT22(DAT_1008_03c6,DAT_1008_03c4), lVar11 = CONCAT22(DAT_1008_07a8,DAT_1008_07a6)
     , uVar1 = CONCAT22(DAT_1008_07b8,DAT_1008_07b6), lVar12 = CONCAT22(DAT_1008_072e,DAT_1008_072c)
     , DAT_1008_03d0 != 2)) goto LAB_1000_98f6;
  uVar4 = GETMODULEHANDLE(0x11f0,0xbc9a);
  uVar15 = uVar4;
  pcVar9 = (code *)GETPROCADDRESS(0x11f0,0xbca2,0x1000);
  DAT_1008_07f4 = (int)((ulong)pcVar9 >> 0x10);
  DAT_1008_07f2 = (code *)pcVar9;
  uVar14 = uVar4;
  uVar10 = GETPROCADDRESS(0x11f0,0xbcb4,0x1000);
  DAT_1008_03c2 = (int)((ulong)uVar10 >> 0x10);
  DAT_1008_03c0 = (int)uVar10;
  uVar2 = uVar4;
  pcVar9 = (code *)GETPROCADDRESS(0x11f0,0xbcc4,0x1000);
  DAT_1008_07e2 = (int)((ulong)pcVar9 >> 0x10);
  DAT_1008_07e0 = (code *)pcVar9;
  uVar8 = 0x11f0;
  lVar11 = GETPROCADDRESS(0x11f0,0xbcd6,0x1000);
  DAT_1008_07a8 = (undefined2)((ulong)lVar11 >> 0x10);
  DAT_1008_07a6 = (undefined2)lVar11;
  uVar10 = CONCAT22(DAT_1008_03c6,DAT_1008_03c4);
  uVar1 = CONCAT22(DAT_1008_07b8,DAT_1008_07b6);
  lVar12 = CONCAT22(DAT_1008_072e,DAT_1008_072c);
  if ((DAT_1008_07f4 == 0 && DAT_1008_07f2 == (code *)0x0) ||
     (((uVar10 = CONCAT22(DAT_1008_03c6,DAT_1008_03c4),
       uVar1 = CONCAT22(DAT_1008_07b8,DAT_1008_07b6), lVar12 = CONCAT22(DAT_1008_072e,DAT_1008_072c)
       , DAT_1008_03c2 == 0 && DAT_1008_03c0 == 0 ||
       (uVar10 = CONCAT22(DAT_1008_03c6,DAT_1008_03c4),
       uVar1 = CONCAT22(DAT_1008_07b8,DAT_1008_07b6), lVar12 = CONCAT22(DAT_1008_072e,DAT_1008_072c)
       , DAT_1008_07e2 == 0 && DAT_1008_07e0 == (code *)0x0)) ||
      (uVar10 = CONCAT22(DAT_1008_03c6,DAT_1008_03c4), uVar1 = CONCAT22(DAT_1008_07b8,DAT_1008_07b6)
      , lVar12 = CONCAT22(DAT_1008_072e,DAT_1008_072c), lVar11 == 0)))) goto LAB_1000_98f6;
  uVar10 = (*DAT_1008_07f2)(0x11f0,0,0,0,0,0xbce2,0x1000,uVar4,uVar2,uVar14,uVar15);
  DAT_1008_06b6 = (int)((ulong)uVar10 >> 0x10);
  DAT_1008_06b4 = (int)uVar10;
  lVar12 = (*DAT_1008_07f2)(0x11f0,0,0,0,0,0xbcf0,0x1000);
  uVar10 = CONCAT22(DAT_1008_03c6,DAT_1008_03c4);
  lVar11 = CONCAT22(DAT_1008_07a8,DAT_1008_07a6);
  uVar1 = CONCAT22(DAT_1008_07b8,DAT_1008_07b6);
  if ((DAT_1008_06b6 == 0 && DAT_1008_06b4 == 0) ||
     (uVar10 = CONCAT22(DAT_1008_03c6,DAT_1008_03c4), lVar11 = CONCAT22(DAT_1008_07a8,DAT_1008_07a6)
     , uVar1 = CONCAT22(DAT_1008_07b8,DAT_1008_07b6), lVar12 == 0)) goto LAB_1000_98f6;
  iVar7 = 0;
  do {
    lVar11 = CONCAT22(DAT_1008_06b6,DAT_1008_06b4);
    DAT_1008_072e = (undefined2)((ulong)lVar12 >> 0x10);
    DAT_1008_072c = (undefined2)lVar12;
    if (10 < iVar7) {
      lVar11 = lVar12;
    }
    iVar6 = iVar7 * 4;
    uVar10 = (*DAT_1008_07e0)(0x11f0,*(undefined2 *)(iVar6 + 0x10),*(undefined2 *)(iVar6 + 0x12),
                              lVar11);
    iVar5 = (int)((ulong)uVar10 >> 0x10);
    *(undefined2 *)(iVar6 + 0x736) = (int)uVar10;
    *(int *)(iVar6 + 0x738) = iVar5;
    lVar12 = CONCAT22(DAT_1008_072e,DAT_1008_072c);
    uVar10 = CONCAT22(DAT_1008_03c6,DAT_1008_03c4);
    lVar11 = CONCAT22(DAT_1008_07a8,DAT_1008_07a6);
    uVar1 = CONCAT22(DAT_1008_07b8,DAT_1008_07b6);
    if (iVar5 == 0 && *(int *)(iVar6 + 0x736) == 0) goto LAB_1000_98f6;
    iVar7 = iVar7 + 1;
  } while (iVar7 < 0x18);
  if (DAT_1008_03d0 == 2) {
LAB_1000_98b9:
    DAT_1008_03f8 = 1;
  }
  else {
    DAT_1008_03d0 = 1;
    uVar8 = 0x1000;
    FUN_1000_b4a8();
    if ((local_90 != 0) || (3 < local_92)) goto LAB_1000_98b9;
  }
  lVar13 = (*DAT_1008_07f2)(uVar8,0,0,0,0,0xbcfe,0x1000);
  DAT_1008_07b8 = (undefined2)((ulong)lVar13 >> 0x10);
  DAT_1008_07b6 = (undefined2)lVar13;
  uVar10 = CONCAT22(DAT_1008_03c6,DAT_1008_03c4);
  lVar11 = CONCAT22(DAT_1008_07a8,DAT_1008_07a6);
  uVar1 = 0;
  lVar12 = CONCAT22(DAT_1008_072e,DAT_1008_072c);
  if (lVar13 != 0) {
    uVar10 = (*DAT_1008_07e0)(uVar8,0xbd0a,0x1000,lVar13);
    lVar11 = CONCAT22(DAT_1008_07a8,DAT_1008_07a6);
    uVar1 = CONCAT22(DAT_1008_07b8,DAT_1008_07b6);
    lVar12 = CONCAT22(DAT_1008_072e,DAT_1008_072c);
  }
LAB_1000_98f6:
  DAT_1008_072e = (undefined2)((ulong)lVar12 >> 0x10);
  DAT_1008_072c = (undefined2)lVar12;
  DAT_1008_07b8 = (undefined2)((ulong)uVar1 >> 0x10);
  DAT_1008_07b6 = (undefined2)uVar1;
  DAT_1008_07a8 = (undefined2)((ulong)lVar11 >> 0x10);
  DAT_1008_07a6 = (undefined2)lVar11;
  DAT_1008_03c6 = (undefined2)((ulong)uVar10 >> 0x10);
  DAT_1008_03c4 = (undefined2)uVar10;
  return;
}



/* ==== FUN_1000_98fa @ 1000:98fa ==== 
 * signature: int __cdecl16near FUN_1000_98fa(void)
 * body: 1000:98fa-1000:99a7
 */

int __cdecl16near FUN_1000_98fa(void)

{
  int iVar1;
  int in_DX;
  undefined2 unaff_SS;
  long lVar2;
  undefined1 local_104 [256];
  int local_4;
  
  FUN_1000_9a6a();
  if (DAT_1008_03d0 == 0) {
    Ordinal_5();
    lVar2 = FUN_1000_1162((undefined1 *)CONCAT22(unaff_SS,local_104));
    iVar1 = (int)lVar2;
  }
  else {
    iVar1 = local_4;
    if (((0 < DAT_1008_03d0) && (!SBORROW2(DAT_1008_03d0,1))) && (DAT_1008_03d0 + -1 < 2)) {
      iVar1 = FUN_1000_b4a8();
      if (in_DX == 0 && iVar1 == 0) {
        iVar1 = 1;
      }
      else {
        iVar1 = 0;
      }
    }
  }
  if (((DAT_1008_03f8 != 0) && (iVar1 == 0)) && (DAT_1008_03c6 != 0 || DAT_1008_03c4 != 0)) {
    FUN_1000_b4a8();
  }
  return iVar1;
}



/* ==== FUN_1000_99a8 @ 1000:99a8 ==== 
 * signature: int __cdecl16near FUN_1000_99a8(char * param_1, int param_2)
 * body: 1000:99a8-1000:9a68
 */

int __cdecl16near FUN_1000_99a8(char *param_1,int param_2)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  int unaff_SS;
  char local_190 [256];
  undefined1 local_90 [136];
  char *local_8;
  int local_4;
  
  local_8 = param_1;
  uVar2 = unaff_CS;
  if (DAT_1008_03d0 == 0) {
LAB_1000_9a13:
    iVar1 = OPENFILE(uVar2,0x200,local_90,unaff_SS,local_8);
    if (iVar1 == -1) {
LAB_1000_99eb:
      local_4 = 1;
      goto LAB_1000_9a2c;
    }
  }
  else {
    if (DAT_1008_03d0 != 1) {
      if (DAT_1008_03d0 != 2) goto LAB_1000_9a2c;
      local_8 = local_190;
      uVar2 = 0x11f0;
      LSTRCPY(unaff_CS,param_1,param_2,local_8);
      FUN_1000_9cba(local_190,unaff_SS,0);
      goto LAB_1000_9a13;
    }
    iVar1 = FUN_1000_b4a8();
    if (param_2 == 0 && iVar1 == 0) goto LAB_1000_99eb;
  }
  local_4 = 0;
LAB_1000_9a2c:
  if (((DAT_1008_03f8 != 0) && (local_4 == 0)) && (DAT_1008_03c6 != 0 || DAT_1008_03c4 != 0)) {
    FUN_1000_b4a8();
  }
  return local_4;
}



/* ==== FUN_1000_9a6a @ 1000:9a6a ==== 
 * signature: int __cdecl16near FUN_1000_9a6a(void)
 * body: 1000:9a6a-1000:9ad8
 */

int __cdecl16near FUN_1000_9a6a(void)

{
  int iVar1;
  int in_DX;
  
  if (DAT_1008_03d0 == 0) {
    Ordinal_5();
    iVar1 = FUN_1000_13f0();
    return iVar1;
  }
  iVar1 = DAT_1008_03d0 + -1;
  if ((0 < DAT_1008_03d0) && (!SBORROW2(DAT_1008_03d0,1))) {
    if (DAT_1008_03d0 + -2 != 0 && 0 < iVar1) {
      return DAT_1008_03d0 + -2;
    }
    iVar1 = FUN_1000_b4a8();
    if (in_DX == 0 && iVar1 == 0) {
      return 1;
    }
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_1000_9ada @ 1000:9ada ==== 
 * signature: undefined2 __cdecl16near FUN_1000_9ada(void)
 * body: 1000:9ada-1000:9bba
 */

undefined2 __cdecl16near FUN_1000_9ada(void)

{
  undefined2 uVar1;
  int iVar2;
  int in_stack_00000008;
  int in_stack_0000000a;
  undefined1 *puVar3;
  undefined1 local_104 [256];
  undefined2 local_4;
  
  if (DAT_1008_03d0 == 0) {
    puVar3 = local_104;
    Ordinal_5();
    uVar1 = FUN_1000_1351();
    *(int *)(in_stack_00000008 + 0x100) = (int)*(char *)(in_stack_00000008 + 0x117);
    Ordinal_6(0x11f0,in_stack_00000008,in_stack_0000000a,in_stack_00000008 + 0x120,in_stack_0000000a
              ,puVar3);
    local_4 = uVar1;
  }
  else if (((0 < DAT_1008_03d0) && (!SBORROW2(DAT_1008_03d0,1))) && (DAT_1008_03d0 + -1 < 2)) {
    iVar2 = in_stack_0000000a;
    uVar1 = FUN_1000_b4a8();
    *(undefined2 *)(in_stack_00000008 + 0x12e) = uVar1;
    *(int *)(in_stack_00000008 + 0x130) = iVar2;
    if ((*(int *)(in_stack_00000008 + 0x12e) == -1) && (iVar2 == -1)) {
      local_4 = 1;
    }
    else {
      LSTRCPY(0x1000,in_stack_00000008 + 0x15e,in_stack_0000000a,in_stack_00000008);
      *(undefined2 *)(in_stack_00000008 + 0x100) = *(undefined2 *)(in_stack_00000008 + 0x132);
      local_4 = 0;
    }
  }
  return local_4;
}



/* ==== FUN_1000_9bbc @ 1000:9bbc ==== 
 * signature: undefined2 __cdecl16near FUN_1000_9bbc(int param_1, int param_2)
 * body: 1000:9bbc-1000:9c6f
 */

undefined2 __cdecl16near FUN_1000_9bbc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 local_4;
  
  if (DAT_1008_03d0 == 0) {
    local_4 = FUN_1000_1346();
    *(int *)(param_1 + 0x100) = (int)*(char *)(param_1 + 0x117);
    Ordinal_6();
  }
  else if (((0 < DAT_1008_03d0) && (!SBORROW2(DAT_1008_03d0,1))) && (DAT_1008_03d0 + -1 < 2)) {
    iVar2 = param_2;
    iVar1 = FUN_1000_b4a8();
    if (iVar2 == 0 && iVar1 == 0) {
      local_4 = 1;
    }
    else {
      LSTRCPY(0x1000,param_1 + 0x15e,param_2,param_1);
      *(undefined2 *)(param_1 + 0x100) = *(undefined2 *)(param_1 + 0x132);
      local_4 = 0;
    }
  }
  return local_4;
}



/* ==== FUN_1000_9c70 @ 1000:9c70 ==== 
 * signature: undefined __cdecl16near FUN_1000_9c70(int param_1, undefined2 param_2)
 * body: 1000:9c70-1000:9cb9
 */

void __cdecl16near FUN_1000_9c70(int param_1,undefined2 param_2)

{
  if (((0 < DAT_1008_03d0) && (!SBORROW2(DAT_1008_03d0,1))) && (DAT_1008_03d0 + -1 < 2)) {
    if ((*(int *)(param_1 + 0x12e) != -1) || (*(int *)(param_1 + 0x130) != -1)) {
      FUN_1000_b4a8();
    }
  }
  return;
}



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



/* ==== FUN_1000_9e72 @ 1000:9e72 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_9e72(void)
 * body: 1000:9e72-1000:9ec6
 */

undefined2 __cdecl16near FUN_1000_9e72(void)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  long lVar3;
  
  if (DAT_1008_03d0 == 0) {
    Ordinal_5();
    lVar3 = FUN_1000_110a();
    uVar2 = (undefined2)lVar3;
  }
  else {
    iVar1 = FUN_1000_b4a8();
    if ((iVar1 != -1) || (uVar2 = 0xffff, in_DX != -1)) {
      return 0;
    }
  }
  return uVar2;
}



/* ==== FUN_1000_9ec8 @ 1000:9ec8 ==== 
 * signature: int __cdecl16near FUN_1000_9ec8(uint param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:9ec8-1000:9fa3
 */

int __cdecl16near
FUN_1000_9ec8(uint param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar4;
  undefined2 local_c;
  undefined2 local_a;
  int local_8;
  int local_6;
  int local_4;
  
  if (DAT_1008_03d0 == 0) {
    iVar3 = 0;
    local_4 = _LCREAT(unaff_CS,0,param_3);
    if (local_4 != -1) {
      lVar4 = (ulong)param_1 << 0x10;
      iVar1 = _LOPEN();
      if (iVar1 != -1) {
        local_8 = 1;
        FUN_1000_13c4(iVar1,(undefined2 *)CONCAT22(unaff_SS,&local_c),
                      (undefined2 *)CONCAT22(unaff_SS,&local_a));
        local_6 = iVar1;
        while (iVar3 = iVar1, iVar2 = _LREAD(0x11f0,0x4000,DAT_1008_0720,DAT_1008_0722), iVar2 != 0)
        {
          iVar3 = _LWRITE(0x11f0,iVar2,DAT_1008_0720,DAT_1008_0722);
          if (iVar3 != iVar2) {
            local_8 = 0;
          }
        }
        lVar4 = CONCAT22(iVar3,iVar1);
        _LCLOSE();
        iVar3 = local_8;
      }
      if (iVar3 != 0) {
        FUN_1000_1414();
      }
      _LCLOSE(0x11f0,local_4,lVar4,param_2,param_4);
    }
  }
  else {
    iVar3 = FUN_1000_b4a8();
  }
  return iVar3;
}



/* ==== FUN_1000_9fa4 @ 1000:9fa4 ==== 
 * signature: undefined2 __cdecl16near FUN_1000_9fa4(undefined2 param_1, undefined2 param_2)
 * body: 1000:9fa4-1000:a046
 */

undefined2 __cdecl16near FUN_1000_9fa4(undefined2 param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  int unaff_SS;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  char local_10a [256];
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  int *local_4;
  
  LSTRCPY(unaff_CS,param_1,param_2,local_10a);
  FUN_1000_9cba(local_10a,unaff_SS,0);
  uVar1 = 0;
  if (DAT_1008_03d0 != 0) {
    local_4 = (int *)_LOPEN(0x11f0,0,param_1);
    if (-1 < (int)local_4) {
      piVar4 = &local_6;
      piVar3 = (int *)0x2;
      piVar2 = (int *)0x11f0;
      _LREAD(0x11f0,2,piVar4,unaff_SS);
      if (local_6 == 0x5a4d) {
        _LLSEEK(0x11f0,0,0x3c,0);
        piVar4 = local_4;
        _LREAD(0x11f0,4,&local_a,unaff_SS);
        piVar3 = local_4;
        _LLSEEK(0x11f0,0,local_a,local_8);
        piVar2 = local_4;
        _LREAD(0x11f0,2,&local_6,unaff_SS);
        if (local_6 == 0x4550) {
          uVar1 = 1;
        }
      }
      _LCLOSE(0x11f0,local_4,piVar2,piVar3,piVar4);
    }
  }
  return uVar1;
}



/* ==== FUN_1000_a122 @ 1000:a122 ==== 
 * signature: int __cdecl16near FUN_1000_a122(undefined2 param_1, undefined2 param_2, char * param_3, undefined2 param_4, undefined2 param_5)
 * body: 1000:a122-1000:a1ed
 */

int __cdecl16near
FUN_1000_a122(undefined2 param_1,undefined2 param_2,char *param_3,undefined2 param_4,
             undefined2 param_5)

{
  char *pcVar1;
  undefined2 unaff_SS;
  char *pcVar2;
  undefined1 local_228 [512];
  undefined1 local_28 [32];
  int local_8;
  undefined2 local_4;
  
  _WSPRINTF();
  local_8 = GETPRIVATEPROFILESTRING
                      (0x11f0,DAT_1008_03ea,DAT_1008_03ec,param_5,param_3,param_4,0xbd20,0x1000,
                       local_28,unaff_SS,0xbd22);
  if ((*param_3 == '\x7f') && (local_8 == 1)) {
    LOADSTRING(0x11f0,param_5,param_3,param_4,param_2);
  }
  else {
    while( true ) {
      pcVar2 = FUN_1000_0ff2((char *)CONCAT22(param_4,param_3),'|');
      local_4 = (undefined2)((ulong)pcVar2 >> 0x10);
      pcVar1 = (char *)pcVar2;
      if (pcVar2 == (char *)0x0) break;
      LSTRCPY(0x11f0,pcVar1 + 1,local_4,local_228);
      LSTRCPY(0x11f0,0xbd2c,0x1000,pcVar1);
      LSTRCPY(0x11f0,local_228,unaff_SS,pcVar1 + 2);
    }
  }
  return local_8;
}



/* ==== FUN_1000_a1ee @ 1000:a1ee ==== 
 * signature: undefined __cdecl16near FUN_1000_a1ee(void)
 * body: 1000:a1ee-1000:a2d2
 */

void __cdecl16near FUN_1000_a1ee(void)

{
  uint uVar1;
  int iVar2;
  uint in_DX;
  
  uVar1 = FUN_1000_b4a8();
  in_DX = in_DX | uVar1;
  if (in_DX != 0) {
    iVar2 = FUN_1000_b4a8();
    if (in_DX != 0 || iVar2 != 0) {
      FUN_1000_b4a8();
      FUN_1000_b4a8();
      FUN_1000_b4a8();
    }
    FUN_1000_b4a8();
  }
  return;
}



/* ==== FUN_1000_a2d4 @ 1000:a2d4 ==== 
 * signature: int __cdecl16near FUN_1000_a2d4(byte * param_1, byte * param_2)
 * body: 1000:a2d4-1000:a566
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cdecl16near FUN_1000_a2d4(byte *param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  undefined2 unaff_CS;
  byte *unaff_SS;
  long lVar6;
  byte *pbVar7;
  char *pcVar8;
  undefined1 local_522 [260];
  byte local_41e;
  undefined1 local_41d [258];
  char acStack_31b [251];
  undefined1 auStack_220 [10];
  char local_216 [260];
  char local_112 [260];
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  byte *local_6;
  
  GETWINDOWSDIRECTORY(unaff_CS,0x104,local_112);
  LSTRCAT(0x11f0,0xbd30,0x1000,local_112);
  LSTRCPY(0x11f0,local_112,unaff_SS,local_216);
  iVar1 = LSTRLEN(0x11f0,local_216);
  LSTRCPY(0x11f0,0xbd3c,0x1000,auStack_220 + iVar1);
  local_8 = _LOPEN(0x11f0,0,local_112);
  if (local_8 == -1) {
    iVar1 = 0;
  }
  else {
    local_a = _LCREAT();
    if (local_a == -1) {
      iVar1 = _LCLOSE(0x11f0,local_8);
    }
    else {
      local_c = 0;
      local_e = 0;
      FUN_1000_10c2((undefined2 *)CONCAT22(_DAT_1008_03ce,DAT_1008_03cc),0,0x4000);
      DAT_1008_06a6 = 0;
      DAT_1008_0702 = 0;
      GETSYSTEMDIRECTORY(0x11f0,0x104,acStack_31b + 1);
      iVar1 = LSTRLEN(0x11f0,acStack_31b + 1);
      if (acStack_31b[iVar1] != '\\') {
        LSTRCAT(0x11f0,0xb7bc,0x1000,acStack_31b + 1);
      }
      iVar1 = LSTRLEN(0x11f0,acStack_31b + 1);
      uVar2 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,acStack_31b + 1),
                            (byte *)CONCAT22(param_2,param_1),iVar1);
      if (uVar2 == 0) {
        pcVar8 = acStack_31b + 1;
        pbVar7 = unaff_SS;
        LSTRLEN(0x11f0,pcVar8);
        pbVar5 = param_2;
      }
      else {
        pcVar8 = acStack_31b + 1;
        pbVar5 = param_1;
        pbVar7 = param_2;
      }
      LSTRCPY(0x11f0,pbVar5,pbVar7,pcVar8);
      do {
        iVar1 = FUN_1000_63e6(&local_41e,unaff_SS,0x104,local_8,1);
        if (iVar1 == 0) {
          _LCLOSE(0x11f0,local_8);
          _LCLOSE(0x11f0,local_a);
          if (local_e != 0) {
            FUN_1000_99a8(local_112,(int)unaff_SS);
            lVar6 = FUN_1000_1322();
            return (int)lVar6;
          }
          goto LAB_1000_a557;
        }
        for (pbVar5 = &local_41e; (*pbVar5 != 0 && ((*pbVar5 == 0x20 || (*pbVar5 == 9))));
            pbVar5 = pbVar5 + 1) {
        }
        if (local_c == 0) {
          uVar2 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,pbVar5),&UNK_1000_bd52,8);
          if (uVar2 == 0) {
            local_c = 1;
          }
        }
        else if (*pbVar5 == 0x5b) {
          local_c = 0;
        }
        else {
          local_6 = pbVar5;
          uVar2 = FUN_1000_106a((byte *)CONCAT22(unaff_SS,pbVar5),(byte *)"device=",7);
          if (uVar2 == 0) {
            local_6 = local_6 + 7;
            iVar1 = LSTRCMPI(0x11f0,acStack_31b + 1,unaff_SS,local_6);
            if ((iVar1 == 0) || (iVar1 = LSTRCMPI(0x11f0,param_1,param_2,local_6), iVar1 == 0)) {
              LSTRCPY(0x11f0,&local_41e,unaff_SS,local_522);
              local_41e = 0x3b;
              LSTRCPY(0x11f0,local_522,unaff_SS,local_41d);
              local_e = 1;
            }
          }
        }
        LSTRCAT(0x11f0,0xbd2c,0x1000,&local_41e);
        iVar3 = LSTRLEN(0x11f0,&local_41e);
        iVar1 = local_a;
        iVar4 = _LWRITE(0x11f0,iVar3,&local_41e,unaff_SS);
      } while (iVar4 == iVar3);
      _LCLOSE(0x11f0,local_8,iVar1);
      _LCLOSE(0x11f0,local_a);
LAB_1000_a557:
      iVar1 = FUN_1000_99a8(local_216,(int)unaff_SS);
    }
  }
  return iVar1;
}



/* ==== FUN_1000_a568 @ 1000:a568 ==== 
 * signature: undefined __cdecl16near FUN_1000_a568(void)
 * body: 1000:a568-1000:a796
 */

void __cdecl16near FUN_1000_a568(void)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined2 unaff_SS;
  undefined2 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  char local_110 [256];
  undefined1 local_10 [2];
  undefined1 local_e;
  undefined1 local_c;
  undefined2 local_a;
  undefined4 local_8;
  int local_4;
  
  uVar2 = GETDC();
  GETPRIVATEPROFILESTRING
            (0x11f0,DAT_1008_03ea,DAT_1008_03ec,0x100,local_110,unaff_SS,0xb7e8,0x1000,0xbd5c,0x1000
             ,0xb70a);
  if (local_110[0] != '\0') {
    puVar7 = FUN_1000_acf2(0x100);
    DAT_1008_0806 = (undefined2)((ulong)puVar7 >> 0x10);
    DAT_1008_0804 = (undefined2 *)puVar7;
    LSTRCPY(0x11f0,local_110,unaff_SS,DAT_1008_0804);
  }
  GETPRIVATEPROFILESTRING
            (0x11f0,DAT_1008_03ea,DAT_1008_03ec,0x100,local_110,unaff_SS,0xbd66,0x1000,0xbd76,0x1000
             ,0xb70a);
  DAT_1008_07b4 = GETPRIVATEPROFILEINT(0x11f0,DAT_1008_03ea,DAT_1008_03ec,0,0xbd82,0x1000,0xb70a);
  DAT_1008_03fa = GETPRIVATEPROFILEINT(0x11f0,DAT_1008_03ea,DAT_1008_03ec,8,0xbd96,0x1000,0xb70a);
  uVar3 = GETDEVICECAPS(0x11f0,0x5a);
  iVar4 = MULDIV(0x11f0,0x48,uVar3);
  DAT_1008_07f0 =
       CREATEFONT(0x11f0,local_110,unaff_SS,0x10,0,0,0,
                  CONCAT11((char)((uint)-iVar4 >> 8),DAT_1008_07b4),0,0,1,700,0,0,0);
  iVar4 = GETDEVICECAPS(0x11f0,0xe);
  uVar10 = uVar2;
  iVar5 = GETDEVICECAPS(0x11f0,0xc);
  uVar9 = uVar2;
  DAT_1008_07ba = GETDEVICECAPS(0x11f0,8);
  uVar3 = uVar2;
  DAT_1008_07bc = GETDEVICECAPS(0x11f0,10);
  local_a = uVar2;
  if (7 < iVar5 * iVar4) {
    uVar8 = 0x42;
    uVar2 = GLOBALALLOC(0x11f0,0x184,0);
    puVar7 = (undefined2 *)GLOBALLOCK(0x11f0,uVar2,uVar8,uVar3,uVar9,uVar10);
    local_8 = puVar7;
    ((undefined2 *)puVar7)[1] = 0x60;
    *puVar7 = 0x300;
    iVar4 = 0;
    while( true ) {
      local_8._2_2_ = (undefined2)((ulong)puVar7 >> 0x10);
      uVar2 = local_8._2_2_;
      local_8._0_2_ = (undefined2 *)puVar7;
      if (0x5f < iVar4) break;
      iVar5 = 0;
      local_4 = iVar4;
      while( true ) {
        local_8._2_2_ = (undefined2)((ulong)puVar7 >> 0x10);
        local_8._0_2_ = (undefined2 *)puVar7;
        if (2 < iVar5) break;
        iVar1 = iVar5 * 2;
        iVar6 = (*(int *)(iVar1 + 0x694) * iVar4) / 0x5f + *(int *)(iVar1 + 0x68e);
        local_8 = puVar7;
        *(int *)(local_10 + iVar1) = iVar6;
        if (iVar6 < 0) {
          *(undefined2 *)(local_10 + iVar5 * 2) = 0;
        }
        puVar7 = local_8;
        if (0xff < *(int *)(local_10 + iVar5 * 2)) {
          *(undefined2 *)(local_10 + iVar5 * 2) = 0xff;
          puVar7 = local_8;
        }
        iVar5 = iVar5 + 1;
      }
      *(undefined1 *)((undefined2 *)local_8 + iVar4 * 2 + 2) = local_10[0];
      *(undefined1 *)((int)(undefined2 *)local_8 + iVar4 * 4 + 5) = local_e;
      *(undefined1 *)((undefined2 *)local_8 + iVar4 * 2 + 3) = local_c;
      *(undefined1 *)((int)(undefined2 *)local_8 + iVar4 * 4 + 7) = 0;
      iVar4 = iVar4 + 1;
    }
    local_4 = DAT_1008_07ae;
    uVar3 = local_8._2_2_;
    DAT_1008_07ae = CREATEPALETTE(0x11f0,(undefined2 *)local_8);
    local_8 = puVar7;
    uVar2 = GLOBALHANDLE(0x11f0,uVar2,uVar3);
    GLOBALFREE(0x11f0,uVar2);
    uVar2 = local_a;
    SELECTPALETTE(0x11f0,0,DAT_1008_07ae);
    if (local_4 != 0) {
      DELETEOBJECT(0x11f0,local_4,uVar2);
    }
    REALIZEPALETTE(0x11f0,local_a);
  }
  RELEASEDC(0x11f0,local_a);
  return;
}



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



/* ==== FUN_1000_aa32 @ 1000:aa32 ==== 
 * signature: undefined __cdecl16near FUN_1000_aa32(void)
 * body: 1000:aa32-1000:aa7d
 */

void __cdecl16near FUN_1000_aa32(void)

{
  undefined2 unaff_SS;
  undefined1 local_c [6];
  undefined1 local_6 [4];
  
  FUN_1000_1438((undefined1 *)CONCAT22(unaff_SS,local_c));
  FUN_1000_1466((undefined1 *)CONCAT22(unaff_SS,local_6));
  _WSPRINTF();
  return;
}



/* ==== FUN_1000_aa7e @ 1000:aa7e ==== 
 * signature: undefined __cdecl16near FUN_1000_aa7e(char * param_1, int param_2, char * param_3, int param_4)
 * body: 1000:aa7e-1000:ac64
 */

void __cdecl16near FUN_1000_aa7e(char *param_1,int param_2,char *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined1 *puVar4;
  char *pcVar5;
  undefined1 local_502 [511];
  char acStack_303 [257];
  char local_202 [256];
  char local_102 [256];
  
  iVar1 = FUN_1000_9ec8((uint)param_1,param_2,param_3,param_4);
  pcVar5 = param_1;
  iVar2 = param_2;
  if (iVar1 == 0) {
    FUN_1000_ac66(local_102,unaff_SS,param_3,param_4);
    iVar1 = FUN_1000_9ec8((uint)param_1,param_2,local_102,unaff_SS);
    pcVar5 = param_3;
    iVar2 = param_4;
    if (iVar1 != 0) {
      DAT_1008_071e = 1;
      FUN_1000_8e76(param_1,param_2);
      LSTRCPY(unaff_CS,local_102,unaff_SS,local_202);
      LSTRCPY(0x11f0,param_3,param_4,acStack_303 + 1);
      FUN_1000_9cba(local_202,unaff_SS,0);
      FUN_1000_9cba(acStack_303 + 1,unaff_SS,0);
      if (DAT_1008_03d0 == 2) {
        WRITEPRIVATEPROFILESTRING
                  (0x11f0,0xc3e8,0x1000,local_202,unaff_SS,acStack_303 + 1,unaff_SS,0xc3f4);
        return;
      }
      if (DAT_1008_03d0 == 1) {
        FUN_1000_b4a8();
        FUN_1000_b4a8();
        return;
      }
      FUN_1000_acb2(acStack_303 + 1,unaff_SS);
      _WSPRINTF(0x11f0,local_502);
      GETWINDOWSDIRECTORY(0x11f0,0x100,acStack_303 + 1);
      iVar2 = LSTRLEN(0x11f0,acStack_303 + 1);
      if (acStack_303[iVar2] != '\\') {
        LSTRCAT(0x11f0,0xb7bc,0x1000,acStack_303 + 1);
      }
      LSTRCAT(0x11f0,0xc414,0x1000,acStack_303 + 1);
      iVar2 = _LOPEN(0x11f0,1,acStack_303 + 1);
      if (iVar2 == -1) {
        iVar2 = _LCREAT(0x11f0,0,acStack_303 + 1);
      }
      else {
        _LLSEEK(0x11f0,2,0,0);
      }
      if (iVar2 == -1) {
        return;
      }
      puVar4 = local_502;
      uVar3 = LSTRLEN(0x11f0,puVar4);
      _LWRITE(0x11f0,uVar3,unaff_SS,puVar4);
      _LCLOSE(0x11f0,iVar2);
      return;
    }
  }
  FUN_1000_8e76(pcVar5,iVar2);
  return;
}



/* ==== FUN_1000_ac66 @ 1000:ac66 ==== 
 * signature: undefined __cdecl16near FUN_1000_ac66(char * param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4)
 * body: 1000:ac66-1000:acb1
 */

void __cdecl16near
FUN_1000_ac66(char *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  char *pcVar2;
  undefined2 uVar3;
  
  do {
    uVar3 = param_2;
    LSTRCPY(unaff_CS,param_3,param_4,param_1);
    pcVar2 = FUN_1000_acb2(param_1,param_2);
    unaff_CS = 0x11f0;
    _WSPRINTF(0x11f0,pcVar2,0xc422,0x1000,DAT_1008_07f8,uVar3);
    DAT_1008_07f8 = DAT_1008_07f8 + 1;
    iVar1 = FUN_1000_9e72();
  } while (iVar1 == 0);
  return;
}



/* ==== FUN_1000_acb2 @ 1000:acb2 ==== 
 * signature: char * __cdecl16near FUN_1000_acb2(char * param_1, undefined2 param_2)
 * body: 1000:acb2-1000:acef
 */

char * __cdecl16near FUN_1000_acb2(char *param_1,undefined2 param_2)

{
  int iVar1;
  char *pcVar2;
  undefined2 unaff_CS;
  
  iVar1 = LSTRLEN(unaff_CS,param_1);
  for (pcVar2 = param_1 + iVar1; (param_1 < pcVar2 && (*pcVar2 != '\\')); pcVar2 = pcVar2 + -1) {
  }
  if (*pcVar2 == '\\') {
    pcVar2 = pcVar2 + 1;
  }
  return (char *)CONCAT22(param_2,pcVar2);
}



/* ==== FUN_1000_acf0 @ 1000:acf0 ==== 
 * signature: undefined __cdecl16near FUN_1000_acf0(void)
 * body: 1000:acf0-1000:acf0
 */

void __cdecl16near FUN_1000_acf0(void)

{
  return;
}



/* ==== FUN_1000_acf2 @ 1000:acf2 ==== 
 * signature: undefined2 * __cdecl16near FUN_1000_acf2(uint param_1)
 * body: 1000:acf2-1000:ad84
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 * __cdecl16near FUN_1000_acf2(uint param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 *puVar3;
  
  if (DAT_1008_07dc == 0 && DAT_1008_07da == (undefined2 *)0x0) {
    puVar3 = (undefined2 *)FUN_1000_1619(0xfc00);
    DAT_1008_07dc = (int)((ulong)puVar3 >> 0x10);
    DAT_1008_07da = (undefined2 *)puVar3;
    _DAT_1008_07ec = puVar3;
    DAT_1008_07da[1] = 0;
    *puVar3 = 0;
  }
  else {
    if (param_1 <= -DAT_1008_0700 - 0x400U) {
      puVar1 = (undefined2 *)((int)DAT_1008_07ec + DAT_1008_0700);
      DAT_1008_0700 = DAT_1008_0700 + param_1;
      goto LAB_1000_ad81;
    }
    puVar3 = (undefined2 *)FUN_1000_1619(0xfc00);
    uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
    *_DAT_1008_07ec = (undefined2 *)puVar3;
    ((undefined2 *)_DAT_1008_07ec)[1] = uVar2;
    _DAT_1008_07ec = puVar3;
    ((undefined2 *)puVar3)[1] = 0;
    *puVar3 = 0;
  }
  DAT_1008_0700 = param_1 + 4;
  puVar1 = DAT_1008_07ec + 2;
LAB_1000_ad81:
  return (undefined2 *)CONCAT22(DAT_1008_07ee,puVar1);
}



/* ==== FUN_1000_ad86 @ 1000:ad86 ==== 
 * signature: undefined __cdecl16near FUN_1000_ad86(void)
 * body: 1000:ad86-1000:adc2
 */

void __cdecl16near FUN_1000_ad86(void)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  int local_8;
  
  local_8 = DAT_1008_07dc;
  puVar3 = DAT_1008_07da;
  while (local_8 != 0 || puVar3 != (undefined2 *)0x0) {
    puVar1 = (undefined2 *)*puVar3;
    iVar2 = puVar3[1];
    FUN_1000_1606((undefined2 *)CONCAT22(local_8,puVar3));
    puVar3 = puVar1;
    local_8 = iVar2;
  }
  return;
}



/* ==== FUN_1000_adc4 @ 1000:adc4 ==== 
 * signature: int __cdecl16near FUN_1000_adc4(char * param_1, char * param_2)
 * body: 1000:adc4-1000:ae90
 */

int __cdecl16near FUN_1000_adc4(char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  pcVar5 = (char *)param_1;
  for (pcVar6 = pcVar5; *pcVar6 != '\0'; pcVar6 = pcVar6 + 1) {
  }
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  pcVar3 = (char *)param_2;
  for (pcVar4 = pcVar3; *pcVar4 != '\0'; pcVar4 = pcVar4 + 1) {
  }
  while( true ) {
    pcVar6 = pcVar6 + -1;
    pcVar4 = pcVar4 + -1;
    if ((pcVar6 < pcVar5) || (pcVar4 < pcVar3)) break;
    if ((*(byte *)(*pcVar6 + 0x145) & 2) == 0) {
      iVar2 = (int)*pcVar6;
    }
    else {
      iVar2 = *pcVar6 + -0x20;
    }
    if ((*(byte *)(*pcVar4 + 0x145) & 2) == 0) {
      iVar1 = (int)*pcVar4;
    }
    else {
      iVar1 = *pcVar4 + -0x20;
    }
    if (iVar1 != iVar2) {
      if ((*(byte *)(*pcVar6 + 0x145) & 2) == 0) {
        iVar2 = (int)*pcVar6;
      }
      else {
        iVar2 = *pcVar6 + -0x20;
      }
      if ((*(byte *)(*pcVar4 + 0x145) & 2) == 0) {
        iVar1 = (int)*pcVar4;
      }
      else {
        iVar1 = *pcVar4 + -0x20;
      }
      return iVar2 - iVar1;
    }
  }
  if (pcVar5 <= pcVar6) {
    return -1;
  }
  if (pcVar3 <= pcVar4) {
    return 1;
  }
  return 0;
}



/* ==== FUN_1000_ae92 @ 1000:ae92 ==== 
 * signature: int * __cdecl16near FUN_1000_ae92(int * param_1, undefined2 param_2, int * param_3, uint param_4, int param_5, char * param_6, undefined2 param_7, int param_8, int param_9, int param_10, int param_11)
 * body: 1000:ae92-1000:b00d
 */

int * __cdecl16near
FUN_1000_ae92(int *param_1,undefined2 param_2,int *param_3,uint param_4,int param_5,char *param_6,
             undefined2 param_7,int param_8,int param_9,int param_10,int param_11)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined2 *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_CS;
  undefined2 *puVar9;
  
  if (param_5 != 0) {
    piVar5 = (int *)param_3;
    do {
      iVar4 = FUN_1000_adc4((char *)CONCAT22(param_3._2_2_,piVar5 + 4),
                            (char *)CONCAT22(param_7,param_6));
      uVar7 = unaff_CS;
      if ((iVar4 == 0) && (param_9 != 0 || param_8 != 0)) {
        uVar7 = 0x11f0;
        iVar4 = LSTRCMPI(unaff_CS,param_8,param_9,piVar5 + 0x86);
      }
      unaff_CS = uVar7;
      if ((iVar4 == 0) && (param_11 != 0 || param_10 != 0)) {
        unaff_CS = 0x11f0;
        iVar4 = LSTRCMPI(uVar7,param_10,param_11,piVar5 + 0x106);
      }
      if (iVar4 == 0) goto LAB_1000_b00a;
      if (iVar4 < 0) {
        if (piVar5[1] == 0 && *piVar5 == 0) goto LAB_1000_af6a;
        piVar1 = (int *)*piVar5;
        uVar2 = piVar5[1];
      }
      else {
        if (piVar5[3] == 0 && piVar5[2] == 0) {
          puVar9 = FUN_1000_acf2(param_4);
          *param_1 = (int)(undefined2 *)puVar9;
          param_1[1] = (int)((ulong)puVar9 >> 0x10);
          uVar7 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
          iVar4 = (int)*(undefined4 *)param_1;
          *(undefined2 *)(iVar4 + 6) = 0;
          *(undefined2 *)(iVar4 + 4) = 0;
          puVar9 = *(undefined2 **)param_1;
          uVar8 = (undefined2)((ulong)puVar9 >> 0x10);
          puVar6 = (undefined2 *)puVar9;
          uVar7 = puVar6[3];
          *puVar9 = puVar6[2];
          puVar6[1] = uVar7;
          iVar4 = param_1[1];
          piVar5[2] = *param_1;
          piVar5[3] = iVar4;
          goto LAB_1000_b007;
        }
        piVar1 = (int *)piVar5[2];
        uVar2 = piVar5[3];
      }
      param_3 = (int *)((ulong)uVar2 << 0x10);
      piVar5 = piVar1;
    } while( true );
  }
  puVar9 = FUN_1000_acf2(param_4);
  *param_1 = (int)(undefined2 *)puVar9;
  param_1[1] = (int)((ulong)puVar9 >> 0x10);
  uVar7 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
  iVar4 = (int)*(undefined4 *)param_1;
  *(undefined2 *)(iVar4 + 6) = 0;
  *(undefined2 *)(iVar4 + 4) = 0;
  param_3._2_2_ = (undefined2)((ulong)*(int **)param_1 >> 0x10);
  piVar5 = (int *)*(int **)param_1;
  iVar4 = piVar5[2];
  iVar3 = piVar5[3];
LAB_1000_afb0:
  *piVar5 = iVar4;
  piVar5[1] = iVar3;
LAB_1000_b007:
  piVar5 = (int *)0x0;
  param_3._2_2_ = 0;
LAB_1000_b00a:
  return (int *)CONCAT22(param_3._2_2_,piVar5);
LAB_1000_af6a:
  puVar9 = FUN_1000_acf2(param_4);
  *param_1 = (int)(undefined2 *)puVar9;
  param_1[1] = (int)((ulong)puVar9 >> 0x10);
  uVar7 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
  iVar4 = (int)*(undefined4 *)param_1;
  *(undefined2 *)(iVar4 + 6) = 0;
  *(undefined2 *)(iVar4 + 4) = 0;
  puVar9 = *(undefined2 **)param_1;
  uVar8 = (undefined2)((ulong)puVar9 >> 0x10);
  puVar6 = (undefined2 *)puVar9;
  uVar7 = puVar6[3];
  *puVar9 = puVar6[2];
  puVar6[1] = uVar7;
  iVar4 = *param_1;
  iVar3 = param_1[1];
  goto LAB_1000_afb0;
}



/* ==== FUN_1000_b486 @ 1000:b486 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_b486(undefined2 param_1)
 * body: 1000:b486-1000:b4a7
 */

undefined2 __stdcall16far FUN_1000_b486(undefined2 param_1)

{
  undefined2 unaff_CS;
  
  SENDMESSAGE(unaff_CS,0,0,param_1,0x30);
  return 1;
}



/* ==== FUN_1000_b4a8 @ 1000:b4a8 ==== 
 * signature: undefined __cdecl16far FUN_1000_b4a8(void)
 * body: 1000:b4a8-1000:b52c
 */

void __cdecl16far FUN_1000_b4a8(void)

{
  undefined2 unaff_SS;
  uint in_stack_0000000c;
  uint in_stack_0000000e;
  uint local_a;
  uint local_8;
  
  local_8 = 0;
  for (local_a = 0;
      (local_8 <= in_stack_0000000e &&
      ((local_8 < in_stack_0000000e || (local_a < in_stack_0000000c)))); local_a = local_a + 1) {
    local_8 = local_8 + (0xfffe < local_a);
  }
  (*(code *)*(undefined2 *)&DAT_1008_07a6)();
  return;
}



/* ==== FUN_1000_bbb0 @ 1000:bbb0 ==== 
 * signature: undefined FUN_1000_bbb0(void)
 * body: 1000:bbb0-1000:bbc5
 * decompiler message: Exception while decompiling 1000:bbb0: process: timeout
 */
/* Decompilation failed. Instructions follow.
1000:bbb0  SUB CH,byte ptr [0x2a]
1000:bbb4  DEC AX
1000:bbb6  DEC SP
1000:bbb7  PUSH AX
1000:bbb8  ADD byte ptr [BX + SI],AL
1000:bbba  INC DI
1000:bbbc  DEC CX
1000:bbbd  INC SP
1000:bbbe  ADD byte ptr [BX + SI],AL
1000:bbc0  INC SI
1000:bbc2  PUSH SP
1000:bbc3  PUSH BX
1000:bbc4  ADD byte ptr [BX + SI],AL
*/


/* ==== FUN_1000_bd1a @ 1000:bd1a ==== 
 * signature: undefined FUN_1000_bd1a(void)
 * body: 1000:bd1a-1000:bd21
 * decompiler message: Low-level Error: Cannot properly adjust input varnodes
 */
/* Decompilation failed. Instructions follow.
1000:bd1a  DEC BP
1000:bd1b  JNC 0x1000:bd84
1000:bd1d  AND AX,0x64
1000:bd20  JG 0x1000:bd22
*/


/* ==== KERNEL::FATALEXIT @ 11f0:0000 ==== 
 * signature: undefined FATALEXIT(void)
 * body: 11f0:0000-11f0:0003
 * thunk to: KERNEL::FATALEXIT
 */

/* WARNING: Control flow encountered bad instruction data */

void FATALEXIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETVERSION @ 11f0:0004 ==== 
 * signature: undefined GETVERSION(void)
 * body: 11f0:0004-11f0:0007
 * thunk to: KERNEL::GETVERSION
 */

/* WARNING: Control flow encountered bad instruction data */

void GETVERSION(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALALLOC @ 11f0:0008 ==== 
 * signature: undefined GLOBALALLOC(void)
 * body: 11f0:0008-11f0:000b
 * thunk to: KERNEL::GLOBALALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALREALLOC @ 11f0:000c ==== 
 * signature: undefined GLOBALREALLOC(void)
 * body: 11f0:000c-11f0:000f
 * thunk to: KERNEL::GLOBALREALLOC
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALREALLOC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALFREE @ 11f0:0010 ==== 
 * signature: undefined GLOBALFREE(void)
 * body: 11f0:0010-11f0:0013
 * thunk to: KERNEL::GLOBALFREE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALFREE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALLOCK @ 11f0:0014 ==== 
 * signature: undefined GLOBALLOCK(void)
 * body: 11f0:0014-11f0:0017
 * thunk to: KERNEL::GLOBALLOCK
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALUNLOCK @ 11f0:0018 ==== 
 * signature: undefined GLOBALUNLOCK(void)
 * body: 11f0:0018-11f0:001b
 * thunk to: KERNEL::GLOBALUNLOCK
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALUNLOCK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALSIZE @ 11f0:001c ==== 
 * signature: undefined GLOBALSIZE(void)
 * body: 11f0:001c-11f0:001f
 * thunk to: KERNEL::GLOBALSIZE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALSIZE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GLOBALHANDLE @ 11f0:0020 ==== 
 * signature: undefined GLOBALHANDLE(void)
 * body: 11f0:0020-11f0:0023
 * thunk to: KERNEL::GLOBALHANDLE
 */

/* WARNING: Control flow encountered bad instruction data */

void GLOBALHANDLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCKSEGMENT @ 11f0:0024 ==== 
 * signature: undefined LOCKSEGMENT(void)
 * body: 11f0:0024-11f0:0027
 * thunk to: KERNEL::LOCKSEGMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCKSEGMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::WAITEVENT @ 11f0:0028 ==== 
 * signature: undefined WAITEVENT(void)
 * body: 11f0:0028-11f0:002b
 * thunk to: KERNEL::WAITEVENT
 */

/* WARNING: Control flow encountered bad instruction data */

void WAITEVENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETMODULEHANDLE @ 11f0:002c ==== 
 * signature: undefined GETMODULEHANDLE(void)
 * body: 11f0:002c-11f0:002f
 * thunk to: KERNEL::GETMODULEHANDLE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMODULEHANDLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETMODULEUSAGE @ 11f0:0030 ==== 
 * signature: undefined GETMODULEUSAGE(void)
 * body: 11f0:0030-11f0:0033
 * thunk to: KERNEL::GETMODULEUSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMODULEUSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETMODULEFILENAME @ 11f0:0034 ==== 
 * signature: undefined GETMODULEFILENAME(void)
 * body: 11f0:0034-11f0:0037
 * thunk to: KERNEL::GETMODULEFILENAME
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMODULEFILENAME(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETPROCADDRESS @ 11f0:0038 ==== 
 * signature: undefined GETPROCADDRESS(void)
 * body: 11f0:0038-11f0:003b
 * thunk to: KERNEL::GETPROCADDRESS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPROCADDRESS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FINDRESOURCE @ 11f0:003c ==== 
 * signature: undefined FINDRESOURCE(void)
 * body: 11f0:003c-11f0:003f
 * thunk to: KERNEL::FINDRESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void FINDRESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOADRESOURCE @ 11f0:0040 ==== 
 * signature: undefined LOADRESOURCE(void)
 * body: 11f0:0040-11f0:0043
 * thunk to: KERNEL::LOADRESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADRESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOCKRESOURCE @ 11f0:0044 ==== 
 * signature: undefined LOCKRESOURCE(void)
 * body: 11f0:0044-11f0:0047
 * thunk to: KERNEL::LOCKRESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void LOCKRESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FREERESOURCE @ 11f0:0048 ==== 
 * signature: undefined FREERESOURCE(void)
 * body: 11f0:0048-11f0:004b
 * thunk to: KERNEL::FREERESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void FREERESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::SIZEOFRESOURCE @ 11f0:004c ==== 
 * signature: undefined SIZEOFRESOURCE(void)
 * body: 11f0:004c-11f0:004f
 * thunk to: KERNEL::SIZEOFRESOURCE
 */

/* WARNING: Control flow encountered bad instruction data */

void SIZEOFRESOURCE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::OPENFILE @ 11f0:0050 ==== 
 * signature: undefined OPENFILE(void)
 * body: 11f0:0050-11f0:0053
 * thunk to: KERNEL::OPENFILE
 */

/* WARNING: Control flow encountered bad instruction data */

void OPENFILE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LCLOSE @ 11f0:0054 ==== 
 * signature: undefined _LCLOSE(void)
 * body: 11f0:0054-11f0:0057
 * thunk to: KERNEL::_LCLOSE
 */

/* WARNING: Control flow encountered bad instruction data */

void _LCLOSE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LREAD @ 11f0:0058 ==== 
 * signature: undefined _LREAD(void)
 * body: 11f0:0058-11f0:005b
 * thunk to: KERNEL::_LREAD
 */

/* WARNING: Control flow encountered bad instruction data */

void _LREAD(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LCREAT @ 11f0:005c ==== 
 * signature: undefined _LCREAT(void)
 * body: 11f0:005c-11f0:005f
 * thunk to: KERNEL::_LCREAT
 */

/* WARNING: Control flow encountered bad instruction data */

void _LCREAT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LLSEEK @ 11f0:0060 ==== 
 * signature: undefined _LLSEEK(void)
 * body: 11f0:0060-11f0:0063
 * thunk to: KERNEL::_LLSEEK
 */

/* WARNING: Control flow encountered bad instruction data */

void _LLSEEK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LOPEN @ 11f0:0064 ==== 
 * signature: undefined _LOPEN(void)
 * body: 11f0:0064-11f0:0067
 * thunk to: KERNEL::_LOPEN
 */

/* WARNING: Control flow encountered bad instruction data */

void _LOPEN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::_LWRITE @ 11f0:0068 ==== 
 * signature: undefined _LWRITE(void)
 * body: 11f0:0068-11f0:006b
 * thunk to: KERNEL::_LWRITE
 */

/* WARNING: Control flow encountered bad instruction data */

void _LWRITE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LSTRCPY @ 11f0:006c ==== 
 * signature: undefined LSTRCPY(void)
 * body: 11f0:006c-11f0:006f
 * thunk to: KERNEL::LSTRCPY
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRCPY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LSTRCAT @ 11f0:0070 ==== 
 * signature: undefined LSTRCAT(void)
 * body: 11f0:0070-11f0:0073
 * thunk to: KERNEL::LSTRCAT
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRCAT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LSTRLEN @ 11f0:0074 ==== 
 * signature: undefined LSTRLEN(void)
 * body: 11f0:0074-11f0:0077
 * thunk to: KERNEL::LSTRLEN
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRLEN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::INITTASK @ 11f0:0078 ==== 
 * signature: undefined INITTASK(void)
 * body: 11f0:0078-11f0:007b
 * thunk to: KERNEL::INITTASK
 */

/* WARNING: Control flow encountered bad instruction data */

void INITTASK(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETTEMPDRIVE @ 11f0:007c ==== 
 * signature: undefined GETTEMPDRIVE(void)
 * body: 11f0:007c-11f0:007f
 * thunk to: KERNEL::GETTEMPDRIVE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETTEMPDRIVE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LOADLIBRARY @ 11f0:0080 ==== 
 * signature: undefined LOADLIBRARY(void)
 * body: 11f0:0080-11f0:0083
 * thunk to: KERNEL::LOADLIBRARY
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADLIBRARY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FREELIBRARY @ 11f0:0084 ==== 
 * signature: undefined FREELIBRARY(void)
 * body: 11f0:0084-11f0:0087
 * thunk to: KERNEL::FREELIBRARY
 */

/* WARNING: Control flow encountered bad instruction data */

void FREELIBRARY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETTEMPFILENAME @ 11f0:0088 ==== 
 * signature: undefined GETTEMPFILENAME(void)
 * body: 11f0:0088-11f0:008b
 * thunk to: KERNEL::GETTEMPFILENAME
 */

/* WARNING: Control flow encountered bad instruction data */

void GETTEMPFILENAME(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::DOS3CALL @ 11f0:008c ==== 
 * signature: undefined DOS3CALL(void)
 * body: 11f0:008c-11f0:008f
 * thunk to: KERNEL::DOS3CALL
 */

/* WARNING: Control flow encountered bad instruction data */

void DOS3CALL(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::SETERRORMODE @ 11f0:0090 ==== 
 * signature: undefined SETERRORMODE(void)
 * body: 11f0:0090-11f0:0093
 * thunk to: KERNEL::SETERRORMODE
 */

/* WARNING: Control flow encountered bad instruction data */

void SETERRORMODE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__AHINCR @ 11f0:0094 ==== 
 * signature: undefined __AHINCR(void)
 * body: 11f0:0094-11f0:0097
 * thunk to: KERNEL::__AHINCR
 */

/* WARNING: Control flow encountered bad instruction data */

void __AHINCR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETPRIVATEPROFILEINT @ 11f0:0098 ==== 
 * signature: undefined GETPRIVATEPROFILEINT(void)
 * body: 11f0:0098-11f0:009b
 * thunk to: KERNEL::GETPRIVATEPROFILEINT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPRIVATEPROFILEINT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETPRIVATEPROFILESTRING @ 11f0:009c ==== 
 * signature: undefined GETPRIVATEPROFILESTRING(void)
 * body: 11f0:009c-11f0:009f
 * thunk to: KERNEL::GETPRIVATEPROFILESTRING
 */

/* WARNING: Control flow encountered bad instruction data */

void GETPRIVATEPROFILESTRING(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::WRITEPRIVATEPROFILESTRING @ 11f0:00a0 ==== 
 * signature: undefined WRITEPRIVATEPROFILESTRING(void)
 * body: 11f0:00a0-11f0:00a3
 * thunk to: KERNEL::WRITEPRIVATEPROFILESTRING
 */

/* WARNING: Control flow encountered bad instruction data */

void WRITEPRIVATEPROFILESTRING(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETDOSENVIRONMENT @ 11f0:00a4 ==== 
 * signature: undefined GETDOSENVIRONMENT(void)
 * body: 11f0:00a4-11f0:00a7
 * thunk to: KERNEL::GETDOSENVIRONMENT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDOSENVIRONMENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETWINFLAGS @ 11f0:00a8 ==== 
 * signature: undefined GETWINFLAGS(void)
 * body: 11f0:00a8-11f0:00ab
 * thunk to: KERNEL::GETWINFLAGS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINFLAGS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETWINDOWSDIRECTORY @ 11f0:00ac ==== 
 * signature: undefined GETWINDOWSDIRECTORY(void)
 * body: 11f0:00ac-11f0:00af
 * thunk to: KERNEL::GETWINDOWSDIRECTORY
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWSDIRECTORY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETSYSTEMDIRECTORY @ 11f0:00b0 ==== 
 * signature: undefined GETSYSTEMDIRECTORY(void)
 * body: 11f0:00b0-11f0:00b3
 * thunk to: KERNEL::GETSYSTEMDIRECTORY
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSYSTEMDIRECTORY(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::GETDRIVETYPE @ 11f0:00b4 ==== 
 * signature: undefined GETDRIVETYPE(void)
 * body: 11f0:00b4-11f0:00b7
 * thunk to: KERNEL::GETDRIVETYPE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDRIVETYPE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::FATALAPPEXIT @ 11f0:00b8 ==== 
 * signature: undefined FATALAPPEXIT(void)
 * body: 11f0:00b8-11f0:00bb
 * thunk to: KERNEL::FATALAPPEXIT
 */

/* WARNING: Control flow encountered bad instruction data */

void FATALAPPEXIT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::WINEXEC @ 11f0:00bc ==== 
 * signature: undefined WINEXEC(void)
 * body: 11f0:00bc-11f0:00bf
 * thunk to: KERNEL::WINEXEC
 */

/* WARNING: Control flow encountered bad instruction data */

void WINEXEC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::__WINFLAGS @ 11f0:00c0 ==== 
 * signature: undefined __WINFLAGS(void)
 * body: 11f0:00c0-11f0:00c3
 * thunk to: KERNEL::__WINFLAGS
 */

/* WARNING: Control flow encountered bad instruction data */

void __WINFLAGS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KERNEL::LSTRCPYN @ 11f0:00c4 ==== 
 * signature: undefined LSTRCPYN(void)
 * body: 11f0:00c4-11f0:00c7
 * thunk to: KERNEL::LSTRCPYN
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRCPYN(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SETBKCOLOR @ 11f0:00c8 ==== 
 * signature: undefined SETBKCOLOR(void)
 * body: 11f0:00c8-11f0:00cb
 * thunk to: GDI::SETBKCOLOR
 */

/* WARNING: Control flow encountered bad instruction data */

void SETBKCOLOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::PATBLT @ 11f0:00cc ==== 
 * signature: undefined PATBLT(void)
 * body: 11f0:00cc-11f0:00cf
 * thunk to: GDI::PATBLT
 */

/* WARNING: Control flow encountered bad instruction data */

void PATBLT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::BITBLT @ 11f0:00d0 ==== 
 * signature: undefined BITBLT(void)
 * body: 11f0:00d0-11f0:00d3
 * thunk to: GDI::BITBLT
 */

/* WARNING: Control flow encountered bad instruction data */

void BITBLT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::STRETCHBLT @ 11f0:00d4 ==== 
 * signature: undefined STRETCHBLT(void)
 * body: 11f0:00d4-11f0:00d7
 * thunk to: GDI::STRETCHBLT
 */

/* WARNING: Control flow encountered bad instruction data */

void STRETCHBLT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::SELECTOBJECT @ 11f0:00d8 ==== 
 * signature: undefined SELECTOBJECT(void)
 * body: 11f0:00d8-11f0:00db
 * thunk to: GDI::SELECTOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void SELECTOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATECOMPATIBLEBITMAP @ 11f0:00dc ==== 
 * signature: undefined CREATECOMPATIBLEBITMAP(void)
 * body: 11f0:00dc-11f0:00df
 * thunk to: GDI::CREATECOMPATIBLEBITMAP
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATECOMPATIBLEBITMAP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATECOMPATIBLEDC @ 11f0:00e0 ==== 
 * signature: undefined CREATECOMPATIBLEDC(void)
 * body: 11f0:00e0-11f0:00e3
 * thunk to: GDI::CREATECOMPATIBLEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATECOMPATIBLEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEFONT @ 11f0:00e4 ==== 
 * signature: undefined CREATEFONT(void)
 * body: 11f0:00e4-11f0:00e7
 * thunk to: GDI::CREATEFONT
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEFONT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEFONTINDIRECT @ 11f0:00e8 ==== 
 * signature: undefined CREATEFONTINDIRECT(void)
 * body: 11f0:00e8-11f0:00eb
 * thunk to: GDI::CREATEFONTINDIRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEFONTINDIRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATESOLIDBRUSH @ 11f0:00ec ==== 
 * signature: undefined CREATESOLIDBRUSH(void)
 * body: 11f0:00ec-11f0:00ef
 * thunk to: GDI::CREATESOLIDBRUSH
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATESOLIDBRUSH(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::DELETEDC @ 11f0:00f0 ==== 
 * signature: undefined DELETEDC(void)
 * body: 11f0:00f0-11f0:00f3
 * thunk to: GDI::DELETEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void DELETEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::DELETEOBJECT @ 11f0:00f4 ==== 
 * signature: undefined DELETEOBJECT(void)
 * body: 11f0:00f4-11f0:00f7
 * thunk to: GDI::DELETEOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void DELETEOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETDEVICECAPS @ 11f0:00f8 ==== 
 * signature: undefined GETDEVICECAPS(void)
 * body: 11f0:00f8-11f0:00fb
 * thunk to: GDI::GETDEVICECAPS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDEVICECAPS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETOBJECT @ 11f0:00fc ==== 
 * signature: undefined GETOBJECT(void)
 * body: 11f0:00fc-11f0:00ff
 * thunk to: GDI::GETOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETSTOCKOBJECT @ 11f0:0100 ==== 
 * signature: undefined GETSTOCKOBJECT(void)
 * body: 11f0:0100-11f0:0103
 * thunk to: GDI::GETSTOCKOBJECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSTOCKOBJECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::MULDIV @ 11f0:0104 ==== 
 * signature: undefined MULDIV(void)
 * body: 11f0:0104-11f0:0107
 * thunk to: GDI::MULDIV
 */

/* WARNING: Control flow encountered bad instruction data */

void MULDIV(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::EXTTEXTOUT @ 11f0:0108 ==== 
 * signature: undefined EXTTEXTOUT(void)
 * body: 11f0:0108-11f0:010b
 * thunk to: GDI::EXTTEXTOUT
 */

/* WARNING: Control flow encountered bad instruction data */

void EXTTEXTOUT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::CREATEPALETTE @ 11f0:010c ==== 
 * signature: undefined CREATEPALETTE(void)
 * body: 11f0:010c-11f0:010f
 * thunk to: GDI::CREATEPALETTE
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEPALETTE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== GDI::GETTEXTEXTENTPOINT @ 11f0:0110 ==== 
 * signature: undefined GETTEXTEXTENTPOINT(void)
 * body: 11f0:0110-11f0:0113
 * thunk to: GDI::GETTEXTEXTENTPOINT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETTEXTEXTENTPOINT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::MESSAGEBOX @ 11f0:0114 ==== 
 * signature: undefined MESSAGEBOX(void)
 * body: 11f0:0114-11f0:0117
 * thunk to: USER::MESSAGEBOX
 */

/* WARNING: Control flow encountered bad instruction data */

void MESSAGEBOX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::INITAPP @ 11f0:0118 ==== 
 * signature: undefined INITAPP(void)
 * body: 11f0:0118-11f0:011b
 * thunk to: USER::INITAPP
 */

/* WARNING: Control flow encountered bad instruction data */

void INITAPP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::POSTQUITMESSAGE @ 11f0:011c ==== 
 * signature: undefined POSTQUITMESSAGE(void)
 * body: 11f0:011c-11f0:011f
 * thunk to: USER::POSTQUITMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void POSTQUITMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::EXITWINDOWS @ 11f0:0120 ==== 
 * signature: undefined EXITWINDOWS(void)
 * body: 11f0:0120-11f0:0123
 * thunk to: USER::EXITWINDOWS
 */

/* WARNING: Control flow encountered bad instruction data */

void EXITWINDOWS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETTIMER @ 11f0:0124 ==== 
 * signature: undefined SETTIMER(void)
 * body: 11f0:0124-11f0:0127
 * thunk to: USER::SETTIMER
 */

/* WARNING: Control flow encountered bad instruction data */

void SETTIMER(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::KILLTIMER @ 11f0:0128 ==== 
 * signature: undefined KILLTIMER(void)
 * body: 11f0:0128-11f0:012b
 * thunk to: USER::KILLTIMER
 */

/* WARNING: Control flow encountered bad instruction data */

void KILLTIMER(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETFOCUS @ 11f0:012c ==== 
 * signature: undefined SETFOCUS(void)
 * body: 11f0:012c-11f0:012f
 * thunk to: USER::SETFOCUS
 */

/* WARNING: Control flow encountered bad instruction data */

void SETFOCUS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SCREENTOCLIENT @ 11f0:0130 ==== 
 * signature: undefined SCREENTOCLIENT(void)
 * body: 11f0:0130-11f0:0133
 * thunk to: USER::SCREENTOCLIENT
 */

/* WARNING: Control flow encountered bad instruction data */

void SCREENTOCLIENT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETWINDOWRECT @ 11f0:0134 ==== 
 * signature: undefined GETWINDOWRECT(void)
 * body: 11f0:0134-11f0:0137
 * thunk to: USER::GETWINDOWRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETCLIENTRECT @ 11f0:0138 ==== 
 * signature: undefined GETCLIENTRECT(void)
 * body: 11f0:0138-11f0:013b
 * thunk to: USER::GETCLIENTRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETCLIENTRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ENABLEWINDOW @ 11f0:013c ==== 
 * signature: undefined ENABLEWINDOW(void)
 * body: 11f0:013c-11f0:013f
 * thunk to: USER::ENABLEWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void ENABLEWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETWINDOWTEXT @ 11f0:0140 ==== 
 * signature: undefined GETWINDOWTEXT(void)
 * body: 11f0:0140-11f0:0143
 * thunk to: USER::GETWINDOWTEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETWINDOWTEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETWINDOWTEXT @ 11f0:0144 ==== 
 * signature: undefined SETWINDOWTEXT(void)
 * body: 11f0:0144-11f0:0147
 * thunk to: USER::SETWINDOWTEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void SETWINDOWTEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::BEGINPAINT @ 11f0:0148 ==== 
 * signature: undefined BEGINPAINT(void)
 * body: 11f0:0148-11f0:014b
 * thunk to: USER::BEGINPAINT
 */

/* WARNING: Control flow encountered bad instruction data */

void BEGINPAINT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ENDPAINT @ 11f0:014c ==== 
 * signature: undefined ENDPAINT(void)
 * body: 11f0:014c-11f0:014f
 * thunk to: USER::ENDPAINT
 */

/* WARNING: Control flow encountered bad instruction data */

void ENDPAINT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CREATEWINDOW @ 11f0:0150 ==== 
 * signature: undefined CREATEWINDOW(void)
 * body: 11f0:0150-11f0:0153
 * thunk to: USER::CREATEWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SHOWWINDOW @ 11f0:0154 ==== 
 * signature: undefined SHOWWINDOW(void)
 * body: 11f0:0154-11f0:0157
 * thunk to: USER::SHOWWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void SHOWWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ISWINDOWVISIBLE @ 11f0:0158 ==== 
 * signature: undefined ISWINDOWVISIBLE(void)
 * body: 11f0:0158-11f0:015b
 * thunk to: USER::ISWINDOWVISIBLE
 */

/* WARNING: Control flow encountered bad instruction data */

void ISWINDOWVISIBLE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::FINDWINDOW @ 11f0:015c ==== 
 * signature: undefined FINDWINDOW(void)
 * body: 11f0:015c-11f0:015f
 * thunk to: USER::FINDWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void FINDWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DESTROYWINDOW @ 11f0:0160 ==== 
 * signature: undefined DESTROYWINDOW(void)
 * body: 11f0:0160-11f0:0163
 * thunk to: USER::DESTROYWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void DESTROYWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ENUMCHILDWINDOWS @ 11f0:0164 ==== 
 * signature: undefined ENUMCHILDWINDOWS(void)
 * body: 11f0:0164-11f0:0167
 * thunk to: USER::ENUMCHILDWINDOWS
 */

/* WARNING: Control flow encountered bad instruction data */

void ENUMCHILDWINDOWS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::MOVEWINDOW @ 11f0:0168 ==== 
 * signature: undefined MOVEWINDOW(void)
 * body: 11f0:0168-11f0:016b
 * thunk to: USER::MOVEWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void MOVEWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::REGISTERCLASS @ 11f0:016c ==== 
 * signature: undefined REGISTERCLASS(void)
 * body: 11f0:016c-11f0:016f
 * thunk to: USER::REGISTERCLASS
 */

/* WARNING: Control flow encountered bad instruction data */

void REGISTERCLASS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETDC @ 11f0:0170 ==== 
 * signature: undefined GETDC(void)
 * body: 11f0:0170-11f0:0173
 * thunk to: USER::GETDC
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::RELEASEDC @ 11f0:0174 ==== 
 * signature: undefined RELEASEDC(void)
 * body: 11f0:0174-11f0:0177
 * thunk to: USER::RELEASEDC
 */

/* WARNING: Control flow encountered bad instruction data */

void RELEASEDC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETCURSOR @ 11f0:0178 ==== 
 * signature: undefined SETCURSOR(void)
 * body: 11f0:0178-11f0:017b
 * thunk to: USER::SETCURSOR
 */

/* WARNING: Control flow encountered bad instruction data */

void SETCURSOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::FILLRECT @ 11f0:017c ==== 
 * signature: undefined FILLRECT(void)
 * body: 11f0:017c-11f0:017f
 * thunk to: USER::FILLRECT
 */

/* WARNING: Control flow encountered bad instruction data */

void FILLRECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::FRAMERECT @ 11f0:0180 ==== 
 * signature: undefined FRAMERECT(void)
 * body: 11f0:0180-11f0:0183
 * thunk to: USER::FRAMERECT
 */

/* WARNING: Control flow encountered bad instruction data */

void FRAMERECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DRAWICON @ 11f0:0184 ==== 
 * signature: undefined DRAWICON(void)
 * body: 11f0:0184-11f0:0187
 * thunk to: USER::DRAWICON
 */

/* WARNING: Control flow encountered bad instruction data */

void DRAWICON(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DIALOGBOX @ 11f0:0188 ==== 
 * signature: undefined DIALOGBOX(void)
 * body: 11f0:0188-11f0:018b
 * thunk to: USER::DIALOGBOX
 */

/* WARNING: Control flow encountered bad instruction data */

void DIALOGBOX(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ENDDIALOG @ 11f0:018c ==== 
 * signature: undefined ENDDIALOG(void)
 * body: 11f0:018c-11f0:018f
 * thunk to: USER::ENDDIALOG
 */

/* WARNING: Control flow encountered bad instruction data */

void ENDDIALOG(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::CREATEDIALOG @ 11f0:0190 ==== 
 * signature: undefined CREATEDIALOG(void)
 * body: 11f0:0190-11f0:0193
 * thunk to: USER::CREATEDIALOG
 */

/* WARNING: Control flow encountered bad instruction data */

void CREATEDIALOG(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::ISDIALOGMESSAGE @ 11f0:0194 ==== 
 * signature: undefined ISDIALOGMESSAGE(void)
 * body: 11f0:0194-11f0:0197
 * thunk to: USER::ISDIALOGMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void ISDIALOGMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETDLGITEM @ 11f0:0198 ==== 
 * signature: undefined GETDLGITEM(void)
 * body: 11f0:0198-11f0:019b
 * thunk to: USER::GETDLGITEM
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDLGITEM(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SETDLGITEMTEXT @ 11f0:019c ==== 
 * signature: undefined SETDLGITEMTEXT(void)
 * body: 11f0:019c-11f0:019f
 * thunk to: USER::SETDLGITEMTEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void SETDLGITEMTEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETDLGITEMTEXT @ 11f0:01a0 ==== 
 * signature: undefined GETDLGITEMTEXT(void)
 * body: 11f0:01a0-11f0:01a3
 * thunk to: USER::GETDLGITEMTEXT
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDLGITEMTEXT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SENDDLGITEMMESSAGE @ 11f0:01a4 ==== 
 * signature: undefined SENDDLGITEMMESSAGE(void)
 * body: 11f0:01a4-11f0:01a7
 * thunk to: USER::SENDDLGITEMMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void SENDDLGITEMMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DEFWINDOWPROC @ 11f0:01a8 ==== 
 * signature: undefined DEFWINDOWPROC(void)
 * body: 11f0:01a8-11f0:01ab
 * thunk to: USER::DEFWINDOWPROC
 */

/* WARNING: Control flow encountered bad instruction data */

void DEFWINDOWPROC(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETMESSAGE @ 11f0:01ac ==== 
 * signature: undefined GETMESSAGE(void)
 * body: 11f0:01ac-11f0:01af
 * thunk to: USER::GETMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void GETMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::PEEKMESSAGE @ 11f0:01b0 ==== 
 * signature: undefined PEEKMESSAGE(void)
 * body: 11f0:01b0-11f0:01b3
 * thunk to: USER::PEEKMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void PEEKMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::POSTMESSAGE @ 11f0:01b4 ==== 
 * signature: undefined POSTMESSAGE(void)
 * body: 11f0:01b4-11f0:01b7
 * thunk to: USER::POSTMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void POSTMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SENDMESSAGE @ 11f0:01b8 ==== 
 * signature: undefined SENDMESSAGE(void)
 * body: 11f0:01b8-11f0:01bb
 * thunk to: USER::SENDMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void SENDMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::TRANSLATEMESSAGE @ 11f0:01bc ==== 
 * signature: undefined TRANSLATEMESSAGE(void)
 * body: 11f0:01bc-11f0:01bf
 * thunk to: USER::TRANSLATEMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void TRANSLATEMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::DISPATCHMESSAGE @ 11f0:01c0 ==== 
 * signature: undefined DISPATCHMESSAGE(void)
 * body: 11f0:01c0-11f0:01c3
 * thunk to: USER::DISPATCHMESSAGE
 */

/* WARNING: Control flow encountered bad instruction data */

void DISPATCHMESSAGE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::UPDATEWINDOW @ 11f0:01c4 ==== 
 * signature: undefined UPDATEWINDOW(void)
 * body: 11f0:01c4-11f0:01c7
 * thunk to: USER::UPDATEWINDOW
 */

/* WARNING: Control flow encountered bad instruction data */

void UPDATEWINDOW(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::INVALIDATERECT @ 11f0:01c8 ==== 
 * signature: undefined INVALIDATERECT(void)
 * body: 11f0:01c8-11f0:01cb
 * thunk to: USER::INVALIDATERECT
 */

/* WARNING: Control flow encountered bad instruction data */

void INVALIDATERECT(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LOADCURSOR @ 11f0:01cc ==== 
 * signature: undefined LOADCURSOR(void)
 * body: 11f0:01cc-11f0:01cf
 * thunk to: USER::LOADCURSOR
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADCURSOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LOADICON @ 11f0:01d0 ==== 
 * signature: undefined LOADICON(void)
 * body: 11f0:01d0-11f0:01d3
 * thunk to: USER::LOADICON
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADICON(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LOADBITMAP @ 11f0:01d4 ==== 
 * signature: undefined LOADBITMAP(void)
 * body: 11f0:01d4-11f0:01d7
 * thunk to: USER::LOADBITMAP
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADBITMAP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LOADSTRING @ 11f0:01d8 ==== 
 * signature: undefined LOADSTRING(void)
 * body: 11f0:01d8-11f0:01db
 * thunk to: USER::LOADSTRING
 */

/* WARNING: Control flow encountered bad instruction data */

void LOADSTRING(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETSYSCOLOR @ 11f0:01dc ==== 
 * signature: undefined GETSYSCOLOR(void)
 * body: 11f0:01dc-11f0:01df
 * thunk to: USER::GETSYSCOLOR
 */

/* WARNING: Control flow encountered bad instruction data */

void GETSYSCOLOR(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::GETDIALOGBASEUNITS @ 11f0:01e0 ==== 
 * signature: undefined GETDIALOGBASEUNITS(void)
 * body: 11f0:01e0-11f0:01e3
 * thunk to: USER::GETDIALOGBASEUNITS
 */

/* WARNING: Control flow encountered bad instruction data */

void GETDIALOGBASEUNITS(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::SELECTPALETTE @ 11f0:01e4 ==== 
 * signature: undefined SELECTPALETTE(void)
 * body: 11f0:01e4-11f0:01e7
 * thunk to: USER::SELECTPALETTE
 */

/* WARNING: Control flow encountered bad instruction data */

void SELECTPALETTE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::REALIZEPALETTE @ 11f0:01e8 ==== 
 * signature: undefined REALIZEPALETTE(void)
 * body: 11f0:01e8-11f0:01eb
 * thunk to: USER::REALIZEPALETTE
 */

/* WARNING: Control flow encountered bad instruction data */

void REALIZEPALETTE(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::_WSPRINTF @ 11f0:01ec ==== 
 * signature: undefined _WSPRINTF(void)
 * body: 11f0:01ec-11f0:01ef
 * thunk to: USER::_WSPRINTF
 */

/* WARNING: Control flow encountered bad instruction data */

void _WSPRINTF(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LSTRCMP @ 11f0:01f0 ==== 
 * signature: undefined LSTRCMP(void)
 * body: 11f0:01f0-11f0:01f3
 * thunk to: USER::LSTRCMP
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRCMP(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== USER::LSTRCMPI @ 11f0:01f4 ==== 
 * signature: undefined LSTRCMPI(void)
 * body: 11f0:01f4-11f0:01f7
 * thunk to: USER::LSTRCMPI
 */

/* WARNING: Control flow encountered bad instruction data */

void LSTRCMPI(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KEYBOARD::Ordinal_5 @ 11f0:01f8 ==== 
 * signature: undefined Ordinal_5(void)
 * body: 11f0:01f8-11f0:01fb
 * thunk to: KEYBOARD::Ordinal_5
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_5(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== KEYBOARD::Ordinal_6 @ 11f0:01fc ==== 
 * signature: undefined Ordinal_6(void)
 * body: 11f0:01fc-11f0:01ff
 * thunk to: KEYBOARD::Ordinal_6
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_6(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== COMMDLG::GETOPENFILENAME @ 11f0:0200 ==== 
 * signature: undefined GETOPENFILENAME(void)
 * body: 11f0:0200-11f0:0203
 * thunk to: COMMDLG::GETOPENFILENAME
 */

/* WARNING: Control flow encountered bad instruction data */

void GETOPENFILENAME(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== DDEML::Ordinal_2 @ 11f0:0204 ==== 
 * signature: undefined Ordinal_2(void)
 * body: 11f0:0204-11f0:0207
 * thunk to: DDEML::Ordinal_2
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_2(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== DDEML::Ordinal_3 @ 11f0:0208 ==== 
 * signature: undefined Ordinal_3(void)
 * body: 11f0:0208-11f0:020b
 * thunk to: DDEML::Ordinal_3
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_3(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== DDEML::Ordinal_7 @ 11f0:020c ==== 
 * signature: undefined Ordinal_7(void)
 * body: 11f0:020c-11f0:020f
 * thunk to: DDEML::Ordinal_7
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_7(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== DDEML::Ordinal_8 @ 11f0:0210 ==== 
 * signature: undefined Ordinal_8(void)
 * body: 11f0:0210-11f0:0213
 * thunk to: DDEML::Ordinal_8
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_8(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== DDEML::Ordinal_11 @ 11f0:0214 ==== 
 * signature: undefined Ordinal_11(void)
 * body: 11f0:0214-11f0:0217
 * thunk to: DDEML::Ordinal_11
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_11(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== DDEML::Ordinal_14 @ 11f0:0218 ==== 
 * signature: undefined Ordinal_14(void)
 * body: 11f0:0218-11f0:021b
 * thunk to: DDEML::Ordinal_14
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_14(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== DDEML::Ordinal_16 @ 11f0:021c ==== 
 * signature: undefined Ordinal_16(void)
 * body: 11f0:021c-11f0:021f
 * thunk to: DDEML::Ordinal_16
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_16(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== DDEML::Ordinal_19 @ 11f0:0220 ==== 
 * signature: undefined Ordinal_19(void)
 * body: 11f0:0220-11f0:0223
 * thunk to: DDEML::Ordinal_19
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_19(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== DDEML::Ordinal_21 @ 11f0:0224 ==== 
 * signature: undefined Ordinal_21(void)
 * body: 11f0:0224-11f0:0227
 * thunk to: DDEML::Ordinal_21
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_21(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SHELL::Ordinal_1 @ 11f0:0228 ==== 
 * signature: undefined Ordinal_1(void)
 * body: 11f0:0228-11f0:022b
 * thunk to: SHELL::Ordinal_1
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SHELL::Ordinal_4 @ 11f0:022c ==== 
 * signature: undefined Ordinal_4(void)
 * body: 11f0:022c-11f0:022f
 * thunk to: SHELL::Ordinal_4
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_4(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SHELL::Ordinal_5 @ 11f0:0230 ==== 
 * signature: undefined Ordinal_5(void)
 * body: 11f0:0230-11f0:0233
 * thunk to: SHELL::Ordinal_5
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_5(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SHELL::Ordinal_7 @ 11f0:0234 ==== 
 * signature: undefined Ordinal_7(void)
 * body: 11f0:0234-11f0:0237
 * thunk to: SHELL::Ordinal_7
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_7(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ==== SHELL::Ordinal_20 @ 11f0:0238 ==== 
 * signature: undefined Ordinal_20(void)
 * body: 11f0:0238-11f0:023b
 * thunk to: SHELL::Ordinal_20
 */

/* WARNING: Control flow encountered bad instruction data */

void Ordinal_20(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


