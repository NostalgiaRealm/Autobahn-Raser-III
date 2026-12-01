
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


