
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


