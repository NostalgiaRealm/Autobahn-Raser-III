
/* ==== FUN_00509601 @ 00509601 ==== 
 * signature: undefined __fastcall FUN_00509601(int * param_1, char param_2)
 * body: 00509601-00509603
 */

/* WARNING: This function may have set the stack pointer */

void __fastcall FUN_00509601(int *param_1,char param_2)

{
  char cVar1;
  undefined1 *puVar2;
  uint *puVar3;
  int in_EAX;
  uint uVar4;
  int iVar5;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_EDI;
  char in_SF;
  char in_OF;
  undefined3 unaff_retaddr;
  LPVOID in_stack_00000013;
  int in_stack_00000023;
  void *in_stack_0000002f;
  undefined1 auStack_28 [16];
  void *pvStack_18;
  code *pcStack_14;
  undefined4 uStack_10;
  undefined4 uStack_4;
  undefined1 uStack_1;
  
  if (in_OF != in_SF) {
    *(char *)(unaff_EBP + -0x6b) = *(char *)(unaff_EBP + -0x6b) + (char)((uint)in_EAX >> 8);
    *(char *)((int)param_1 + 0x71005095) = *(char *)((int)param_1 + 0x71005095) + (char)param_1;
    *(char *)(unaff_EBP + -0x6f6f6f70) = *(char *)(unaff_EBP + -0x6f6f6f70) + param_2;
    uStack_10 = 0xffffffff;
    pcStack_14 = FUN_005c2d0f;
    pvStack_18 = ExceptionList;
    uVar4 = 0;
    if (param_1[0xf] != 0) {
      uVar4 = param_1[0x10] - param_1[0xf] >> 4;
    }
    ExceptionList = &pvStack_18;
    FUN_004ff780(*(void **)(in_EAX + 8),auStack_28,uVar4);
    uStack_10 = 1;
    FUN_0050f6d0(param_1 + 0xd,(int)auStack_28);
    cVar1 = (**(code **)(*param_1 + 0x44))();
    iVar5 = param_1[0xb];
    if (cVar1 != '\0') {
      iVar5 = iVar5 + *(int *)(in_EAX + 0xc);
    }
    FUN_004feed0(*(void **)(in_EAX + 8),iVar5);
    FUN_0050f7d0(param_1 + 0xd,(int)auStack_28);
                    /* WARNING: Could not recover jumptable at 0x005096a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&PTR_FUN_0050979c)[param_1[8] + -1])();
    return;
  }
  puVar2 = FUN_0047a1b0(param_1,(undefined1 *)CONCAT31(unaff_retaddr,uStack_1));
  puVar3 = *(uint **)(puVar2 + 4);
  if (puVar3 == (uint *)0x0) {
    puVar3 = (uint *)&DAT_005c9368;
  }
  puVar3 = FUN_005b9582(puVar3);
  *(uint **)(unaff_EDI + unaff_EBX * 4) = puVar3;
  if (in_stack_00000023 != 0) {
    cVar1 = *(char *)(in_stack_00000023 + -1);
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_00599079((char *)(in_stack_00000023 + -1));
    }
    else {
      *(char *)(in_stack_00000023 + -1) = cVar1 + -1;
    }
  }
  FUN_00599079(in_stack_00000013);
  ExceptionList = in_stack_0000002f;
  return;
}


