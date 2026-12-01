
/* ==== FUN_00471cdc @ 00471cdc ==== 
 * signature: undefined4 __register FUN_00471cdc(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00471cdc-00471cf8
 */

undefined4 FUN_00471cdc(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x7c) == 0) {
    uVar1 = FUN_0040318c((int *)&PTR_TList_vmt_000_00410998,'\x01',param_3);
    *(undefined4 *)(param_1 + 0x7c) = uVar1;
  }
  return *(undefined4 *)(param_1 + 0x7c);
}


