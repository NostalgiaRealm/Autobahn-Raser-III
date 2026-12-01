
/* ==== FUN_0045c284 @ 0045c284 ==== 
 * signature: undefined FUN_0045c284(void)
 * body: 0045c284-0045c2a6
 */

/* WARNING: Unable to track spacebase fully for stack */

bool FUN_0045c284(char *param_1,undefined *param_2)

{
  undefined *puVar1;
  LSTATUS LVar2;
  int unaff_EBX;
  int in_stack_00000000;
  
  *param_1 = *param_1 + (char)param_1;
  *(char *)(unaff_EBX + 0x56) = *(char *)(unaff_EBX + 0x56) + (char)param_2;
  *(undefined4 *)(in_stack_00000000 + -4) = 0x45c295;
  puVar1 = FUN_00404270(param_2);
  *(undefined **)(in_stack_00000000 + -4) = puVar1;
  *(undefined4 *)(in_stack_00000000 + -8) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(in_stack_00000000 + -0xc) = 0x45c29f;
  LVar2 = RegDeleteValueA(*(HKEY *)(in_stack_00000000 + -8),*(LPCSTR *)(in_stack_00000000 + -4));
  return LVar2 == 0;
}


