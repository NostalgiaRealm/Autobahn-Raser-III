
/* ==== FUN_00418748 @ 00418748 ==== 
 * signature: bool __register FUN_00418748(void)
 * body: 00418748-004187d6
 */

bool FUN_00418748(void)

{
  undefined4 uVar1;
  uint uVar2;
  int in_stack_00000004;
  
  uVar2 = 0;
  uVar1 = FUN_004181b4();
  if ((char)uVar1 != '\0') {
    uVar2 = FUN_0040fc14(*(int **)(*(int *)(*(int *)(in_stack_00000004 + 8) + -4) + 0x20),
                         *(undefined4 **)(*(int *)(in_stack_00000004 + 8) + -0xc));
    if ((((uVar2 != 0) &&
         (*(int *)(uVar2 + 4) == *(int *)(*(int *)(*(int *)(in_stack_00000004 + 8) + -4) + 0x28)))
        && (*(int *)(in_stack_00000004 + -4) != 0)) &&
       (*(int *)(*(int *)(in_stack_00000004 + -4) + 4) ==
        *(int *)(*(int *)(*(int *)(in_stack_00000004 + 8) + -4) + 0x18))) {
      uVar1 = FUN_00409348(*(char **)(uVar2 + 8),*(char **)(*(int *)(in_stack_00000004 + -4) + 8));
      if ((char)uVar1 != '\0') {
        uVar2 = *(uint *)(in_stack_00000004 + -4);
      }
    }
  }
  return uVar2 == *(uint *)(in_stack_00000004 + -4);
}


