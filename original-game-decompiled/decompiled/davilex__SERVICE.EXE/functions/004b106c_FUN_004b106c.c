
/* ==== FUN_004b106c @ 004b106c ==== 
 * signature: undefined4 __register FUN_004b106c(void)
 * body: 004b106c-004b1090
 */

undefined4 FUN_004b106c(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int in_stack_00000004;
  
  pcVar1 = (code *)FUN_004b0d5c(in_stack_00000004,"WSACleanup");
  uVar2 = (*pcVar1)();
  return uVar2;
}


