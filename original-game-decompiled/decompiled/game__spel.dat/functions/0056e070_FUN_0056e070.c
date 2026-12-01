
/* ==== FUN_0056e070 @ 0056e070 ==== 
 * signature: undefined __stdcall FUN_0056e070(void)
 * body: 0056e070-0056e277
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0056e070(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 unaff_ESI;
  int *unaff_EDI;
  char *pcVar4;
  
  DAT_007a7404 = 1;
  do {
    iVar2 = __setjmp3((undefined4 *)&DAT_007a732c,0,unaff_EDI,unaff_ESI);
    if (iVar2 != 0) {
      DAT_007a7a68 = DAT_007a7a68 + 1;
      if ((double)CONCAT44(_DAT_007a7a74,_DAT_007a7a70) <
          (double)CONCAT44(DAT_007a741c,DAT_007a7418)) {
        _DAT_007a7a70 = DAT_007a7418;
        _DAT_007a7a74 = DAT_007a741c;
      }
      DAT_007a74bc = 0;
      DAT_007a6d94 = 1;
    }
    if ((DAT_007a6d74 != 0) ||
       (8.988465674311579e+307 <= (double)CONCAT44(DAT_007a741c,DAT_007a7418))) {
      if ((DAT_007a7408 != 0) && (DAT_007a6d74 <= DAT_007a7408)) {
        DAT_007a7404 = 0;
        return;
      }
    }
    else {
      if (100 < DAT_007a7408) {
        FUN_005a8032(DAT_007a739c,(byte *)s_qhull_precision_error___d_attemp_0061ac2c);
        FUN_005654a0(5,(int *)0x0);
      }
      if ((DAT_007a7408 != 0) && (iVar2 == 0)) {
        DAT_007a7404 = 0;
        return;
      }
    }
    DAT_007a6d94 = 0;
    FUN_00561410(1);
    DAT_007a7408 = DAT_007a7408 + 1;
    if (DAT_007a720c == 0) {
      uVar3 = 0xffffffff;
      pcVar4 = &DAT_007a7008;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      DAT_007a720c = ~uVar3 - 1;
    }
    else {
      (&DAT_007a7008)[DAT_007a720c] = 0;
      DAT_007a7208 = 0x50;
    }
    FUN_00564aa0(&DAT_0061ac24,0x7a7408,0);
    if ((DAT_007a7408 == DAT_007a6d74) &&
       (((DAT_007a6c18 = DAT_007a6da4, DAT_007a6da8 != -1 ||
         (_DAT_007a6db0 < 8.988465674311579e+307)) ||
        (DAT_007a7538 = DAT_007a6c18, DAT_007a6db8 != 0)))) {
      DAT_007a6da0 = DAT_007a6da4;
      if (DAT_007a6da4 == 0) {
        DAT_007a6da0 = 3;
      }
      DAT_007a6c18 = 0;
      DAT_007a7538 = DAT_007a6c18;
    }
    if ((double)CONCAT44(DAT_007a741c,DAT_007a7418) < 8.988465674311579e+307) {
      FUN_00573ae0();
    }
    FUN_0055f3c0();
    FUN_0056e280(unaff_EDI);
    if (((double)CONCAT44(DAT_007a741c,DAT_007a7418) < 8.988465674311579e+307) &&
       (DAT_007a6c48 == 0)) {
      FUN_0055d3c0(DAT_007a73b0,0);
    }
  } while( true );
}


