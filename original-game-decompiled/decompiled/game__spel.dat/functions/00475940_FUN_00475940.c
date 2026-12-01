
/* ==== FUN_00475940 @ 00475940 ==== 
 * signature: undefined __cdecl FUN_00475940(int param_1, int param_2, float param_3, float param_4, float param_5)
 * body: 00475940-00475988;0047598c-00475a45
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00475989-0047598b
 */

void __cdecl FUN_00475940(int param_1,int param_2,float param_3,float param_4,float param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float in_stack_00000024;
  undefined1 local_200 [512];
  
  FUN_004a2e40((int)local_200);
  iVar1 = 0;
  iVar3 = 3;
  iVar2 = param_1 * 0xf0;
  if (*(int *)(iVar2 + 0x18 + DAT_00770c00) != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s___s___d_Can_not_add_constraint_t_005fe5f8);
  }
  if (in_stack_00000024 != 0.0) {
    FUN_004a2f90(local_200,in_stack_00000024);
  }
  if (param_2 == 1) {
    iVar1 = 3;
  }
  if (param_3 != 0.0) {
    iVar3 = 2;
  }
  if (param_4 != 0.0) {
    iVar3 = iVar3 + -1;
  }
  if (param_5 != 0.0) {
    iVar3 = iVar3 + -1;
  }
  FUN_004a2ef0(local_200,*(int *)(iVar2 + 0x10 + DAT_00770c00),(float *)&stack0x00000018,&param_3,
               iVar1,iVar3);
  (**(code **)(**(int **)(iVar2 + 0x10 + DAT_00770c00) + 8))(local_200);
  return;
}


