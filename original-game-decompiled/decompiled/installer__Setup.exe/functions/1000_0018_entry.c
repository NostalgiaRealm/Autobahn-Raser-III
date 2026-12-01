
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


