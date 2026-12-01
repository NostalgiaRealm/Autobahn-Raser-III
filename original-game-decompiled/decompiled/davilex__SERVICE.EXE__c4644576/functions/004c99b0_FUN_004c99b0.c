
/* ==== FUN_004c99b0 @ 004c99b0 ==== 
 * signature: undefined4 __register FUN_004c99b0(void)
 * body: 004c99b0-004c99d4
 */

undefined4 FUN_004c99b0(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int in_stack_00000004;
  
  pcVar1 = (code *)FUN_004c9604(in_stack_00000004,"WSACancelBlockingCall");
  uVar2 = (*pcVar1)();
  return uVar2;
}


