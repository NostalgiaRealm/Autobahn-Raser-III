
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


