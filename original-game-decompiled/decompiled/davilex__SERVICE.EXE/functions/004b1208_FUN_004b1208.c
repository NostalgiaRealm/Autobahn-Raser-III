
/* ==== FUN_004b1208 @ 004b1208 ==== 
 * signature: undefined4 __register FUN_004b1208(void)
 * body: 004b1208-004b1230
 */

undefined4 FUN_004b1208(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int in_stack_00000004;
  
  pcVar1 = (code *)FUN_004b0d5c(in_stack_00000004,"WSACancelAsyncRequest");
  uVar2 = (*pcVar1)();
  return uVar2;
}


