
/* ==== FUN_004af0f0 @ 004af0f0 ==== 
 * signature: undefined4 __register FUN_004af0f0(void)
 * body: 004af0f0-004af133
 */

undefined4 FUN_004af0f0(void)

{
  int iVar1;
  int in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 *in_stack_0000000c;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *(int *)(*(int *)(in_stack_00000004 + 0xc) + 0x230);
  if (iVar1 != 0) {
    local_10 = 0;
    local_c = 2;
    local_8 = 4;
    FUN_00444c94(iVar1,in_stack_00000008,&local_10,5,in_stack_0000000c,2);
  }
  return 0;
}


