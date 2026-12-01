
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


