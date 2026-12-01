
/* ==== FUN_004c99f0 @ 004c99f0 ==== 
 * signature: undefined4 __register FUN_004c99f0(void)
 * body: 004c99f0-004c9a2c
 */

undefined4 FUN_004c99f0(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int in_stack_00000004;
  
  pcVar1 = (code *)FUN_004c9604(in_stack_00000004,"WSAAsyncGetServByName");
  uVar2 = (*pcVar1)();
  return uVar2;
}


