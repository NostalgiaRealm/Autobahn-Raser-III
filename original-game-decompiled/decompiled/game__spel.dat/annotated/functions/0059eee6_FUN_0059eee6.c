
/* ==== FUN_0059eee6 @ 0059eee6 ==== 
 * signature: undefined __stdcall FUN_0059eee6(void)
 * body: 0059eee6-0059f08d
 */

void FUN_0059eee6(void)

{
  uint *puVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  uint uVar7;
  void *this;
  int unaff_EBP;
  
  FUN_005ab01c();
  *(undefined4 *)(unaff_EBP + -0x10) = 0xffffffff;
  pvVar3 = *(void **)(unaff_EBP + 0x1c);
  if ((*(uint *)((int)pvVar3 + 0xc) & 0x4000) == 0) {
    DAT_007a8a10 = 0;
    FUN_004f8f90(pvVar3,(int *)(unaff_EBP + -0x14));
    *(undefined4 *)(unaff_EBP + -4) = 4;
    puVar6 = (undefined1 *)FUN_005a0800();
    uVar7 = FUN_005aacec(this,(byte *)(unaff_EBP + -0x48),(int *)(unaff_EBP + -0x18),puVar6);
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    std::locale::~locale((locale *)(unaff_EBP + -0x14));
    if (((*(int *)(unaff_EBP + -0x18) != unaff_EBP + -0x48) && (DAT_007a8a10 == 0)) && (uVar7 < 2))
    {
      *(uint *)(unaff_EBP + -0x10) = uVar7;
    }
  }
  else {
    FUN_004f8f90(pvVar3,(int *)(unaff_EBP + 0x1c));
    *(undefined4 *)(unaff_EBP + -4) = 0;
    pvVar3 = (void *)FUN_005a3163();
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    std::locale::~locale((locale *)(unaff_EBP + 0x1c));
    *(undefined1 *)(unaff_EBP + -0x28) = *(undefined1 *)(unaff_EBP + 0x1f);
    FUN_005a2b91((void *)(unaff_EBP + -0x28),'\0');
    FUN_005a293e((void *)(unaff_EBP + -0x28),1,0);
    *(undefined4 *)(unaff_EBP + -4) = 1;
    iVar4 = FUN_005a1565(pvVar3,unaff_EBP + -0x38);
    *(undefined1 *)(unaff_EBP + -4) = 2;
    FUN_005a2d15((void *)(unaff_EBP + -0x28),iVar4,0,0xffffffff);
    *(undefined1 *)(unaff_EBP + -4) = 1;
    FUN_005a2b91((void *)(unaff_EBP + -0x38),'\x01');
    FUN_005a248f((void *)(unaff_EBP + -0x28),1,0);
    iVar4 = FUN_005a157c(pvVar3,unaff_EBP + -0x38);
    *(undefined1 *)(unaff_EBP + -4) = 3;
    FUN_005a2d15((void *)(unaff_EBP + -0x28),iVar4,0,0xffffffff);
    *(undefined1 *)(unaff_EBP + -4) = 1;
    FUN_005a2b91((void *)(unaff_EBP + -0x38),'\x01');
    uVar5 = FUN_005a3929();
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    *(undefined4 *)(unaff_EBP + -0x10) = uVar5;
    FUN_005a2b91((void *)(unaff_EBP + -0x28),'\x01');
  }
  uVar5 = FUN_005a3c00((void *)(unaff_EBP + 0xc),(int *)(unaff_EBP + 0x14));
  puVar1 = *(uint **)(unaff_EBP + 0x20);
  if ((char)uVar5 != '\0') {
    *puVar1 = *puVar1 | 1;
  }
  if (*(int *)(unaff_EBP + -0x10) < 0) {
    *puVar1 = *puVar1 | 2;
  }
  else {
    *(bool *)*(undefined4 *)(unaff_EBP + 0x24) = *(int *)(unaff_EBP + -0x10) != 0;
  }
  puVar2 = *(undefined4 **)(unaff_EBP + 8);
  *puVar2 = *(undefined4 *)(unaff_EBP + 0xc);
  puVar2[1] = *(undefined4 *)(unaff_EBP + 0x10);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}


