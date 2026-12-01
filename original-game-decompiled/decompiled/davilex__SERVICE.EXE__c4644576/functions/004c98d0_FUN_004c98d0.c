
/* ==== FUN_004c98d0 @ 004c98d0 ==== 
 * signature: undefined4 __register FUN_004c98d0(void)
 * body: 004c98d0-004c98fd
 */

undefined4 FUN_004c98d0(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int in_stack_00000004;
  
  pcVar1 = (code *)FUN_004c9604(in_stack_00000004,"WSAStartup");
  uVar2 = (*pcVar1)();
  return uVar2;
}


