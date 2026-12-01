
/* ==== FUN_004c9aec @ 004c9aec ==== 
 * signature: undefined4 __register FUN_004c9aec(void)
 * body: 004c9aec-004c9b20
 */

undefined4 FUN_004c9aec(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int in_stack_00000004;
  
  pcVar1 = (code *)FUN_004c9604(in_stack_00000004,"WSAAsyncSelect");
  uVar2 = (*pcVar1)();
  return uVar2;
}


