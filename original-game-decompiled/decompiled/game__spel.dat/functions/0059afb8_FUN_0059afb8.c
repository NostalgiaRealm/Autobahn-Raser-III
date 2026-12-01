
/* ==== FUN_0059afb8 @ 0059afb8 ==== 
 * signature: undefined4 * __stdcall FUN_0059afb8(void)
 * body: 0059afb8-0059b0c4
 */

undefined4 * FUN_0059afb8(void)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined1 *this;
  size_t sVar3;
  uint uVar4;
  undefined4 *extraout_ECX;
  int unaff_EBP;
  
  FUN_005ab01c();
  pvVar1 = operator_new(0x28);
  *(void **)(unaff_EBP + -0x10) = pvVar1;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (pvVar1 == (void *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_0059ad04();
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *extraout_ECX = puVar2;
  FUN_0059ac03();
  FUN_0059b969();
  *(undefined4 *)(unaff_EBP + -4) = 1;
  this = FUN_0059b0c5((void *)(unaff_EBP + -0x7c),(undefined1 *)(unaff_EBP + -0x20));
  *(undefined1 *)(unaff_EBP + -4) = 2;
  sVar3 = _strlen(&DAT_00610440);
  uVar4 = FUN_0040fd00(this,0,*(uint *)(this + 8),&DAT_00610440,sVar3);
  *(undefined1 *)(unaff_EBP + -4) = 1;
  *(bool *)(unaff_EBP + 0xb) = uVar4 == 0;
  FUN_00402930((void *)(unaff_EBP + -0x20),'\x01');
  if (*(char *)(unaff_EBP + 0xb) != '\0') {
    *(undefined1 *)(unaff_EBP + -0x20) = *(undefined1 *)(unaff_EBP + 0xf);
    FUN_00402930((void *)(unaff_EBP + -0x20),'\0');
    sVar3 = _strlen("bad locale name");
    FUN_00402980((void *)(unaff_EBP + -0x20),(undefined4 *)"bad locale name",sVar3);
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_0059a508();
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(unaff_EBP + -0x3c,&DAT_005dfe18);
  }
  FUN_0059b39e();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0059b9e0();
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return extraout_ECX;
}


