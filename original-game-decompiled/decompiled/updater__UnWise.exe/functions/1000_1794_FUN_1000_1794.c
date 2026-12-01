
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


