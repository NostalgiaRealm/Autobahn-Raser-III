
/* ==== FUN_0059aafd @ 0059aafd ==== 
 * signature: undefined4 __stdcall FUN_0059aafd(void)
 * body: 0059aafd-0059abcb
 */

undefined4 FUN_0059aafd(void)

{
  bool bVar1;
  undefined1 *puVar2;
  size_t sVar3;
  uint uVar4;
  undefined1 *this;
  undefined4 uVar5;
  int *this_00;
  int unaff_EBP;
  
  FUN_005ab01c();
  if (*this_00 != **(int **)(unaff_EBP + 8)) {
    puVar2 = FUN_0059abcc(this_00,(undefined1 *)(unaff_EBP + -0x3c));
    *(undefined4 *)(unaff_EBP + -4) = 0;
    sVar3 = _strlen(&DAT_00610440);
    uVar4 = FUN_0040fd00(puVar2,0,*(uint *)(puVar2 + 8),&DAT_00610440,sVar3);
    if (uVar4 == 0) {
LAB_0059aba0:
      bVar1 = false;
    }
    else {
      puVar2 = FUN_0059abcc(*(void **)(unaff_EBP + 8),(undefined1 *)(unaff_EBP + -0x2c));
      *(undefined1 *)(unaff_EBP + -4) = 1;
      this = FUN_0059abcc(this_00,(undefined1 *)(unaff_EBP + -0x1c));
      *(undefined1 *)(unaff_EBP + -4) = 2;
      uVar4 = FUN_0047f130(this,(int)puVar2);
      *(undefined1 *)(unaff_EBP + -4) = 1;
      FUN_00402930((void *)(unaff_EBP + -0x1c),'\x01');
      *(undefined1 *)(unaff_EBP + -4) = 0;
      FUN_00402930((void *)(unaff_EBP + -0x2c),'\x01');
      if (uVar4 != 0) goto LAB_0059aba0;
      bVar1 = true;
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    FUN_00402930((void *)(unaff_EBP + -0x3c),'\x01');
    if (!bVar1) {
      uVar5 = 0;
      goto LAB_0059abbd;
    }
  }
  uVar5 = 1;
LAB_0059abbd:
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return uVar5;
}


