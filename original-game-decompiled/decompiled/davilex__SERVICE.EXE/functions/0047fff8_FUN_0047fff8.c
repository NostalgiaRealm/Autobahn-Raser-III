
/* ==== FUN_0047fff8 @ 0047fff8 ==== 
 * signature: undefined4 __register FUN_0047fff8(int param_1)
 * body: 0047fff8-0048001e
 */

undefined4 FUN_0047fff8(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    TSession_set_Active(param_1,'\x01');
  }
  else {
    uVar1 = thunk_FUN_00476c71(param_1);
    FUN_0047edf8(uVar1);
  }
  return *(undefined4 *)(param_1 + 0x24);
}


