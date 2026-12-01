
/* ==== FUN_0059ac03 @ 0059ac03 ==== 
 * signature: undefined4 * __stdcall FUN_0059ac03(void)
 * body: 0059ac03-0059acbb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0059ac03(void)

{
  void *pvVar1;
  size_t sVar2;
  undefined4 *puVar3;
  int unaff_EBP;
  
  FUN_005ab01c();
  puVar3 = DAT_007a88a8;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (puVar3 == (undefined4 *)0x0) {
    pvVar1 = operator_new(0x28);
    *(void **)(unaff_EBP + -0x10) = pvVar1;
    *(undefined1 *)(unaff_EBP + -4) = 1;
    if (pvVar1 == (void *)0x0) {
      DAT_007a88a8 = (undefined4 *)0x0;
    }
    else {
      DAT_007a88a8 = FUN_0059ad04();
    }
    *(undefined1 *)(unaff_EBP + -4) = 0;
    FUN_005a7b20(0x59acbc);
    DAT_007a88a8[4] = 0x3f;
    puVar3 = DAT_007a88a8 + 6;
    sVar2 = _strlen(&DAT_0060fbe4);
    FUN_00402980(puVar3,(undefined4 *)&DAT_0060fbe4,sVar2);
    DAT_007a88a4 = DAT_007a88a8;
    if (DAT_007a88a8[1] != -1) {
      DAT_007a88a8[1] = DAT_007a88a8[1] + 1;
    }
    _DAT_007a88a0 = DAT_007a88a4;
    puVar3 = DAT_007a88a8;
  }
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return puVar3;
}


