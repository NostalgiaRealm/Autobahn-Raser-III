
/* ==== FUN_004b0fb8 @ 004b0fb8 ==== 
 * signature: undefined4 __register FUN_004b0fb8(void)
 * body: 004b0fb8-004b0fd5
 */

undefined4 FUN_004b0fb8(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int in_stack_00000004;
  
  pcVar1 = (code *)FUN_004b0d5c(in_stack_00000004,"socket");
  uVar2 = (*pcVar1)();
  return uVar2;
}


