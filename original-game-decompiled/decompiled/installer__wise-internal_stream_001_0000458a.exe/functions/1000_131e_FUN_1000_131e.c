
/* ==== FUN_1000_131e @ 1000:131e ==== 
 * signature: undefined __stdcall16near FUN_1000_131e(void)
 * body: 1000:131e-1000:135f
 */

void FUN_1000_131e(void)

{
  int *piVar1;
  int in_AX;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *unaff_DI;
  undefined2 unaff_ES;
  undefined2 unaff_CS;
  int iVar6;
  undefined2 uVar7;
  
  FUN_1000_0d50();
  FUN_1000_1093();
  piVar2 = FUN_1000_105c(in_AX);
  puVar4 = (undefined4 *)0x0;
  if (piVar2 != (int *)0x0) {
    iVar3 = 9;
    if ((char)*piVar2 == 'M') {
      iVar3 = 0xf;
    }
    piVar2 = (int *)((int)piVar2 + iVar3);
    unaff_ES = 0x1018;
    iVar3 = 0x22;
    unaff_DI = piVar2;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      piVar1 = unaff_DI;
      unaff_DI = (int *)((int)unaff_DI + 1);
    } while ((char)*piVar1 != '\r');
    *(char *)((int)unaff_DI + -1) = '\0';
  }
  uVar7 = 0;
  FATALAPPEXIT(unaff_CS,piVar2,0x1018);
  FATALEXIT(0x1098,0xff,uVar7);
  iVar3 = (int)((ulong)*puVar4 >> 0x10);
  iVar5 = (int)*puVar4;
  while (iVar3 != 0) {
    iVar6 = *(int *)(iVar5 + 6);
    puVar4 = (undefined4 *)(iVar5 + 0xe);
    iVar5 = iVar6;
    GLOBALUNLOCK(0x1098,iVar6,iVar6,(int)((ulong)*puVar4 >> 0x10),(int)*puVar4,unaff_DI);
    iVar3 = iVar6;
    GLOBALFREE(0x1098);
  }
  return;
}


