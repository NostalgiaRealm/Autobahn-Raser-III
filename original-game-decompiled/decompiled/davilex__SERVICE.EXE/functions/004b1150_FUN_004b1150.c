
/* ==== FUN_004b1150 @ 004b1150 ==== 
 * signature: undefined4 __register FUN_004b1150(void)
 * body: 004b1150-004b118c
 */

undefined4 FUN_004b1150(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int in_stack_00000004;
  
  pcVar1 = (code *)FUN_004b0d5c(in_stack_00000004,"WSAAsyncGetServByName");
  uVar2 = (*pcVar1)();
  return uVar2;
}


