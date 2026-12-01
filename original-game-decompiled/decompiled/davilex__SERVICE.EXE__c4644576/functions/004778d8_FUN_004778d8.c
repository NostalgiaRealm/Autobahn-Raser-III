
/* ==== FUN_004778d8 @ 004778d8 ==== 
 * signature: int * __register FUN_004778d8(byte param_1, undefined4 param_2, undefined4 param_3)
 * body: 004778d8-00477919
 */

int * FUN_004778d8(byte param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  piVar1 = FUN_0047791c((int *)&PTR_TPersistent_vmt_000_00477318,'\x01',param_3);
  FUN_00414854(piVar1,(param_1 & 1) != 0);
  *(bool *)(piVar1 + 0xc) = (param_1 & 2) != 0;
  *(undefined1 *)((int)piVar1 + 0x19) = 2;
  return piVar1;
}


