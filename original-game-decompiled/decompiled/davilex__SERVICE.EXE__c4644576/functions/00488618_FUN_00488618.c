
/* ==== FUN_00488618 @ 00488618 ==== 
 * signature: undefined4 __register FUN_00488618(int param_1)
 * body: 00488618-0048863e
 */

undefined4 FUN_00488618(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    TSession_set_Active(param_1,'\x01');
  }
  else {
    uVar1 = thunk_FUN_0048158d(param_1);
    FUN_00487318(uVar1);
  }
  return *(undefined4 *)(param_1 + 0x24);
}


