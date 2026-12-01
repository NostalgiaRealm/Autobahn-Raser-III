
/* ==== FUN_0059ffdf @ 0059ffdf ==== 
 * signature: undefined4 * __stdcall FUN_0059ffdf(void)
 * body: 0059ffdf-005a011a
 */

undefined4 * FUN_0059ffdf(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char cVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 extraout_ECX;
  int unaff_EBP;
  short *psVar8;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  FUN_005ab01c();
  *(undefined4 *)(unaff_EBP + -0x1c) = extraout_ECX;
  FUN_004f8f90(*(void **)(unaff_EBP + 0x18),(int *)(unaff_EBP + -0x14));
  *(undefined4 *)(unaff_EBP + -4) = 0;
  piVar5 = (int *)FUN_005a2f0a();
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  std::locale::~locale((locale *)(unaff_EBP + -0x14));
  psVar8 = *(short **)(*(int *)(unaff_EBP + 0x20) + 4);
  if (psVar8 == (short *)0x0) {
    psVar8 = &DAT_005cca18;
  }
  *(undefined1 *)(unaff_EBP + -0x10) = 0;
  uVar6 = FUN_0059e0fa(0x2d);
  if (*psVar8 == (short)uVar6) {
    *(undefined1 *)(unaff_EBP + -0x10) = 1;
    psVar8 = psVar8 + 1;
  }
  iVar1 = *piVar5;
  *(undefined4 *)(unaff_EBP + 0x20) = 0;
  cVar4 = (**(code **)(iVar1 + 8))();
  while (cVar4 != '\0') {
    *(int *)(unaff_EBP + 0x20) = *(int *)(unaff_EBP + 0x20) + 1;
    uStack_40 = 0x5a006b;
    cVar4 = (**(code **)(*piVar5 + 8))();
  }
  *(undefined1 *)(unaff_EBP + -0x2c) = *(undefined1 *)(unaff_EBP + 0x1b);
  FUN_005a2b91((void *)(unaff_EBP + -0x2c),'\0');
  uStack_40 = 0x5a008c;
  FUN_005a28fc((void *)(unaff_EBP + -0x2c),psVar8,*(uint *)(unaff_EBP + 0x20));
  *(undefined4 *)(unaff_EBP + -4) = 1;
  if (*(int *)(unaff_EBP + 0x20) == 0) {
    uVar6 = FUN_0059e0fa(0x30);
    uStack_40 = 0x5a00a9;
    FUN_005a248f((void *)(unaff_EBP + -0x2c),1,(short)uVar6);
  }
  auStack_44[0] = *(undefined1 *)(unaff_EBP + -0x2c);
  *(undefined1 **)(unaff_EBP + 0x20) = auStack_44;
  FUN_005a2b91(auStack_44,'\0');
  FUN_005a281e(auStack_44,(void *)(unaff_EBP + -0x2c),0,0xffffffff);
  puVar7 = FUN_005a1eb9();
  puVar2 = *(undefined4 **)(unaff_EBP + 8);
  uVar3 = *puVar7;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *puVar2 = uVar3;
  puVar2[1] = puVar7[1];
  FUN_005a2b91((void *)(unaff_EBP + -0x2c),'\x01');
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return puVar2;
}


