
/* ==== FUN_0059b2aa @ 0059b2aa ==== 
 * signature: int * __stdcall FUN_0059b2aa(void)
 * body: 0059b2aa-0059b39d
 */

int * FUN_0059b2aa(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  void *pvVar4;
  uint *puVar5;
  undefined4 *puVar6;
  int unaff_EBP;
  int iVar7;
  
  FUN_005ab01c();
  iVar7 = 0;
  *(undefined4 *)(unaff_EBP + -0x10) = 0;
  FUN_004f3250((undefined4 *)(unaff_EBP + -0x10));
  puVar6 = DAT_007a88a8;
  *(undefined4 *)(unaff_EBP + -4) = 1;
  if (puVar6 != (undefined4 *)**(uint **)(unaff_EBP + 0xc)) {
    iVar1 = puVar6[1];
    if ((iVar1 != 0) && (iVar1 != -1)) {
      puVar6[1] = iVar1 + -1;
    }
    puVar6 = (undefined4 *)(~-(uint)(puVar6[1] != 0) & (uint)puVar6);
    if (puVar6 != (undefined4 *)0x0) {
      (**(code **)*puVar6)(1);
    }
    pvVar4 = operator_new(0x28);
    *(void **)(unaff_EBP + 0xc) = pvVar4;
    *(undefined1 *)(unaff_EBP + -4) = 2;
    if (pvVar4 == (void *)0x0) {
      DAT_007a88a8 = (undefined4 *)0x0;
    }
    else {
      DAT_007a88a8 = FUN_0059b708();
    }
    uVar2 = DAT_007a88a8[4];
    if ((uVar2 & 0x3f) == 0x3f) {
      puVar5 = (uint *)DAT_007a88a8[7];
      if (puVar5 == (uint *)0x0) {
        puVar5 = (uint *)&DAT_005c9368;
      }
      FUN_005ab76c(0,puVar5);
    }
    else {
      do {
        if ((uVar2 & 0x3f & (1 << ((byte)iVar7 & 0x1f)) >> 1) != 0) {
          puVar5 = (uint *)DAT_007a88a8[7];
          if (puVar5 == (uint *)0x0) {
            puVar5 = (uint *)&DAT_005c9368;
          }
          FUN_005ab76c(iVar7,puVar5);
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < 6);
    }
  }
  piVar3 = *(int **)(unaff_EBP + 8);
  iVar7 = *(int *)(unaff_EBP + -0x10);
  *piVar3 = iVar7;
  if (*(int *)(iVar7 + 4) != -1) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  std::locale::~locale((locale *)(unaff_EBP + -0x10));
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return piVar3;
}


