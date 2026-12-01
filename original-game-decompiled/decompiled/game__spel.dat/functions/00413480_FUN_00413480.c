
/* ==== FUN_00413480 @ 00413480 ==== 
 * signature: undefined __stdcall FUN_00413480(void)
 * body: 00413480-004135a4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00413480(void)

{
  undefined4 *puVar1;
  int iVar2;
  int local_8;
  int local_4;
  
  iVar2 = 0;
  if (0 < DAT_0062d860) {
    puVar1 = &DAT_00629868;
    do {
      FUN_0040d460(puVar1 + -0x34,0);
      FUN_00417f00(puVar1 + -0x14,iVar2);
      *puVar1 = 0;
      puVar1[-1] = &DAT_00628f98;
      FUN_0040e390(puVar1[-0x34],&local_8,&local_4);
      FUN_00412340(iVar2,local_8);
      iVar2 = iVar2 + 1;
      puVar1 = puVar1 + 0xa5;
    } while (iVar2 < DAT_0062d860);
  }
  FUN_00419b10();
  iVar2 = 6;
  puVar1 = &DAT_0062a710;
  do {
    FUN_0040d460(puVar1,0);
    *puVar1 = 0xffffffff;
    FUN_00417f00(puVar1 + 0x20,iVar2);
    puVar1[0x34] = 1;
    puVar1[0x33] = &DAT_00628b90;
    puVar1 = puVar1 + 0xa5;
    iVar2 = iVar2 + 1;
  } while ((int)puVar1 < 0x62c36d);
  FUN_004079f0();
  FUN_00407860();
  FUN_0040d460(&DAT_0062c600,0x1d);
  DAT_0062c600 = 0xffffffff;
  FUN_00417f00(&DAT_0062c680,0x12);
  DAT_0062c6d0 = 2;
  _DAT_0062c6cc = &DAT_00629398;
  DAT_0062c6d4 = 0xffffffff;
  FUN_0040ec30();
  FUN_0040f050();
  FUN_004130d0();
  FUN_00413320();
  FUN_0041ea10();
  FUN_004226a0();
  return;
}


