
/* ==== FUN_004ff985 @ 004ff985 ==== 
 * signature: undefined __stdcall FUN_004ff985(void)
 * body: 004ff985-004ff9db
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

void FUN_004ff985(void)

{
  undefined1 *puVar1;
  uint *puVar2;
  int unaff_EBX;
  int unaff_EBP;
  void *unaff_ESI;
  undefined **ppuStack00000028;
  int in_stack_00000030;
  void *in_stack_00000040;
  undefined1 uStack00000048;
  uint3 uStack00000049;
  
  puVar1 = FUN_0047a1b0(&stack0x00000028,&stack0x00000018);
  puVar2 = *(uint **)(puVar1 + 4);
  uStack00000048 = 1;
  if (puVar2 == (uint *)0x0) {
    puVar2 = (uint *)&DAT_005c9368;
  }
  puVar2 = FUN_005b9582(puVar2);
  FUN_004fed00(unaff_ESI,4);
  _uStack00000048 = (uint)uStack00000049 << 8;
  *(uint **)(*(int *)((int)unaff_ESI + 4) + *(int *)((int)unaff_ESI + 8)) = puVar2;
  *(int *)((int)unaff_ESI + 8) = *(int *)((int)unaff_ESI + 8) + 4;
  FUN_00402930(&stack0x00000018,'\x01');
  _uStack00000048 = 0xffffffff;
  ppuStack00000028 = &PTR_FUN_005caa08;
  FUN_004f19f0(&stack0x00000028);
  if (unaff_EBX + 0x18 == *(int *)(*(int *)(unaff_EBP + 8) + 8)) {
    ExceptionList = in_stack_00000040;
    return;
  }
  FUN_004f12c0(&stack0x00000028,unaff_EBX + 0x18);
  ppuStack00000028 = &PTR_FUN_005caa08;
  _uStack00000048 = 0;
                    /* WARNING: Could not recover jumptable at 0x004ff933. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&PTR_FUN_004ffa50)[in_stack_00000030 + -1])();
  return;
}


