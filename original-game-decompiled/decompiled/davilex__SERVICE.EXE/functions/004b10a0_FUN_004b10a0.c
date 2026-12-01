
/* ==== FUN_004b10a0 @ 004b10a0 ==== 
 * signature: undefined4 __register FUN_004b10a0(void)
 * body: 004b10a0-004b10c4
 */

undefined4 FUN_004b10a0(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int in_stack_00000004;
  
  pcVar1 = (code *)FUN_004b0d5c(in_stack_00000004,"WSAGetLastError");
  uVar2 = (*pcVar1)();
  return uVar2;
}


