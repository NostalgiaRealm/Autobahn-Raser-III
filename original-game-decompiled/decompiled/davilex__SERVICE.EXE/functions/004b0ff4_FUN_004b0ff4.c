
/* ==== FUN_004b0ff4 @ 004b0ff4 ==== 
 * signature: undefined4 __register FUN_004b0ff4(void)
 * body: 004b0ff4-004b1020
 */

undefined4 FUN_004b0ff4(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int in_stack_00000004;
  
  pcVar1 = (code *)FUN_004b0d5c(in_stack_00000004,"gethostname");
  uVar2 = (*pcVar1)();
  return uVar2;
}


