
/* ==== FUN_004b10d8 @ 004b10d8 ==== 
 * signature: undefined4 __register FUN_004b10d8(void)
 * body: 004b10d8-004b10fc
 */

undefined4 FUN_004b10d8(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int in_stack_00000004;
  
  pcVar1 = (code *)FUN_004b0d5c(in_stack_00000004,"WSAIsBlocking");
  uVar2 = (*pcVar1)();
  return uVar2;
}


