
/* ==== FUN_004183f8 @ 004183f8 ==== 
 * signature: bool __register FUN_004183f8(void)
 * body: 004183f8-00418447
 */

bool FUN_004183f8(void)

{
  undefined4 uVar1;
  uint uVar2;
  int in_stack_00000004;
  
  uVar1 = FUN_004181b4();
  if ((char)uVar1 != '\0') {
    uVar2 = FUN_0040fc14(*(int **)(*(int *)(*(int *)(in_stack_00000004 + 8) + -4) + 0x20),
                         *(undefined4 **)(*(int *)(in_stack_00000004 + 8) + -0xc));
    return uVar2 == *(uint *)(in_stack_00000004 + -4);
  }
  return *(int *)(in_stack_00000004 + -4) ==
         *(int *)(*(int *)(*(int *)(in_stack_00000004 + 8) + -0xc) + 0x14);
}


