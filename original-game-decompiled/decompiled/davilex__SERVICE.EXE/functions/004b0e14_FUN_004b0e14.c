
/* ==== FUN_004b0e14 @ 004b0e14 ==== 
 * signature: undefined4 __register FUN_004b0e14(void)
 * body: 004b0e14-004b0e3c
 */

undefined4 FUN_004b0e14(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int in_stack_00000004;
  
  pcVar1 = (code *)FUN_004b0d5c(in_stack_00000004,"closesocket");
  uVar2 = (*pcVar1)();
  return uVar2;
}


