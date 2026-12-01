
/* ==== FUN_004b124c @ 004b124c ==== 
 * signature: undefined4 __register FUN_004b124c(void)
 * body: 004b124c-004b1280
 */

undefined4 FUN_004b124c(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int in_stack_00000004;
  
  pcVar1 = (code *)FUN_004b0d5c(in_stack_00000004,"WSAAsyncSelect");
  uVar2 = (*pcVar1)();
  return uVar2;
}


