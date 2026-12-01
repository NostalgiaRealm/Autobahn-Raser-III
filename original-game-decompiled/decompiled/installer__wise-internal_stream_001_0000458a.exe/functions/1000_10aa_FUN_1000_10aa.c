
/* ==== FUN_1000_10aa @ 1000:10aa ==== 
 * signature: undefined __cdecl16near FUN_1000_10aa(void)
 * body: 1000:10aa-1000:112a
 */

/* WARNING: Removing unreachable block (ram,0x100010c7) */

void __cdecl16near FUN_1000_10aa(void)

{
  int iVar1;
  int in_CX;
  int iVar2;
  uint uVar3;
  int unaff_DI;
  undefined4 uVar4;
  long lVar5;
  uint uVar6;
  undefined2 uVar7;
  
  uVar3 = in_CX + 0x1019U & 0xf000;
  if (uVar3 != 0) {
    iVar2 = 0;
    uVar7 = 0xb4;
    uVar6 = 0;
    iVar1 = GLOBALALLOC(0x1000,uVar3,0);
    if (iVar1 == 0) {
      return;
    }
    if ((uVar6 & 1) != 0) {
      iVar2 = iVar1;
      uVar4 = GLOBALLOCK(0x1098,iVar1,iVar1,uVar7);
      iVar1 = (int)((ulong)uVar4 >> 0x10);
      if (((int)uVar4 != 0) || (iVar1 == 0)) goto LAB_1000_1121;
    }
    lVar5 = GLOBALSIZE(0x1098,iVar1);
    if (lVar5 == 0) {
LAB_1000_1121:
      FUN_1000_131e();
      return;
    }
    *(int *)0x6 = iVar2;
    *(undefined2 *)0x2 = *(undefined2 *)(unaff_DI + 0xc);
    FUN_1000_139e();
    FUN_1000_13d2();
  }
  return;
}


