
/* ==== FUN_0045f22c @ 0045f22c ==== 
 * signature: undefined FUN_0045f22c(void)
 * body: 0045f22c-0045f25d
 */

/* WARNING: Unable to track spacebase fully for stack */

undefined1 FUN_0045f22c(char *param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined *puVar2;
  LSTATUS LVar3;
  int unaff_EBP;
  int in_stack_00000000;
  
  *param_1 = *param_1 + (char)param_1;
  *(char *)(unaff_EBP + -0x75) = *(char *)(unaff_EBP + -0x75) + (char)param_2;
  uVar1 = in((short)param_2);
  *(undefined4 *)(unaff_EBP + -8) = param_2;
  *(uint *)(unaff_EBP + -4) = CONCAT31((int3)((uint)param_1 >> 8),uVar1);
  puVar2 = *(undefined **)(unaff_EBP + -8);
  *(undefined4 *)(in_stack_00000000 + -0x10) = 0x45f244;
  puVar2 = FUN_00404338(puVar2);
  *(undefined **)(in_stack_00000000 + -0x10) = puVar2;
  *(undefined4 *)(in_stack_00000000 + -0x14) = *(undefined4 *)(*(int *)(unaff_EBP + -4) + 4);
  *(undefined4 *)(in_stack_00000000 + -0x18) = 0x45f251;
  LVar3 = RegDeleteValueA(*(HKEY *)(in_stack_00000000 + -0x14),
                          *(LPCSTR *)(in_stack_00000000 + -0x10));
  *(bool *)(unaff_EBP + -9) = LVar3 == 0;
  return *(undefined1 *)(unaff_EBP + -9);
}


