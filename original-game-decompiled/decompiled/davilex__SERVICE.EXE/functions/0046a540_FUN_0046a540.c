
/* ==== FUN_0046a540 @ 0046a540 ==== 
 * signature: undefined4 __register FUN_0046a540(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 0046a540-0046a55c
 */

undefined4 FUN_0046a540(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x7c) == 0) {
    uVar1 = FUN_004031f0((int *)&PTR_TList_vmt_000_0041038c,'\x01',param_3);
    *(undefined4 *)(param_1 + 0x7c) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x7c);
}


