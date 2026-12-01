
/* ==== FUN_004806d0 @ 004806d0 ==== 
 * signature: undefined __register FUN_004806d0(int param_1)
 * body: 004806d0-004806f4
 */

void FUN_004806d0(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar1 = thunk_FUN_00476c71(param_1);
    FUN_0047edf8(uVar1);
    return;
  }
  TSession_set_Active(param_1,'\x01');
  return;
}


