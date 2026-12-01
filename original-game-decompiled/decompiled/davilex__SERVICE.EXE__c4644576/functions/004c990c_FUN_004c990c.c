
/* ==== FUN_004c990c @ 004c990c ==== 
 * signature: undefined4 __register FUN_004c990c(void)
 * body: 004c990c-004c9930
 */

undefined4 FUN_004c990c(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int in_stack_00000004;
  
  pcVar1 = (code *)FUN_004c9604(in_stack_00000004,"WSACleanup");
  uVar2 = (*pcVar1)();
  return uVar2;
}


