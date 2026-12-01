
/* ==== FUN_00488d24 @ 00488d24 ==== 
 * signature: undefined __register FUN_00488d24(int param_1)
 * body: 00488d24-00488d48
 */

void FUN_00488d24(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar1 = thunk_FUN_0048158d(param_1);
    FUN_00487318(uVar1);
    return;
  }
  TSession_set_Active(param_1,'\x01');
  return;
}


