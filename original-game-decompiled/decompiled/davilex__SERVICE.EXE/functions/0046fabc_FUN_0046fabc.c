
/* ==== FUN_0046fabc @ 0046fabc ==== 
 * signature: int * __register FUN_0046fabc(byte param_1, undefined4 param_2, undefined4 param_3)
 * body: 0046fabc-0046fafd
 */

int * FUN_0046fabc(byte param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  piVar1 = FUN_0046fb00((int *)&PTR_TPersistent_vmt_000_0046f50c,'\x01',param_3);
  FUN_004144bc(piVar1,(param_1 & 1) != 0);
  *(bool *)(piVar1 + 0xb) = (param_1 & 2) != 0;
  *(undefined1 *)((int)piVar1 + 0x19) = 2;
  return piVar1;
}


