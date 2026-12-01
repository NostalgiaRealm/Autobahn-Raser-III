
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


