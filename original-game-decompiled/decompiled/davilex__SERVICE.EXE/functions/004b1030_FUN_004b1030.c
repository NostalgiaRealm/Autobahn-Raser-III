
/* ==== FUN_004b1030 @ 004b1030 ==== 
 * signature: undefined4 __register FUN_004b1030(void)
 * body: 004b1030-004b105d
 */

undefined4 FUN_004b1030(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int in_stack_00000004;
  
  pcVar1 = (code *)FUN_004b0d5c(in_stack_00000004,"WSAStartup");
  uVar2 = (*pcVar1)();
  return uVar2;
}


