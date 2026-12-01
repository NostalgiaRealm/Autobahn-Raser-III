
/* ==== FUN_004c9978 @ 004c9978 ==== 
 * signature: undefined4 __register FUN_004c9978(void)
 * body: 004c9978-004c999c
 */

undefined4 FUN_004c9978(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int in_stack_00000004;
  
  pcVar1 = (code *)FUN_004c9604(in_stack_00000004,"WSAIsBlocking");
  uVar2 = (*pcVar1)();
  return uVar2;
}


