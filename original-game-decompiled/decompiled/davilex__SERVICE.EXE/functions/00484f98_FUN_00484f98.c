
/* ==== FUN_00484f98 @ 00484f98 ==== 
 * signature: undefined __register FUN_00484f98(void)
 * body: 00484f98-00485020
 */

void FUN_00484f98(void)

{
  int iVar1;
  char *pcVar2;
  int in_stack_00000004;
  
  iVar1 = FUN_00469e9c(*(int *)(*(int *)(in_stack_00000004 + 8) + 0x74),
                       **(ushort **)(in_stack_00000004 + 0x10) - 1);
  pcVar2 = FUN_00484e84(*(undefined1 **)(iVar1 + 0xc));
  FUN_00409b6c((char *)(*(int *)(in_stack_00000004 + 0x10) + 0x167),pcVar2);
  pcVar2 = FUN_00484e84(*(undefined1 **)(iVar1 + 0x10));
  FUN_00409b6c((char *)(*(int *)(in_stack_00000004 + 0x10) + 0x2168),pcVar2);
  pcVar2 = FUN_00484e84(*(undefined1 **)(iVar1 + 0x14));
  FUN_00409b6c((char *)(*(int *)(in_stack_00000004 + 0x10) + 0x41e9),pcVar2);
  pcVar2 = FUN_00484e84(*(undefined1 **)(iVar1 + 0x14));
  FUN_00409b6c((char *)(*(int *)(in_stack_00000004 + 0x10) + 0x4169),pcVar2);
  return;
}


