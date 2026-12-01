
/* ==== FUN_0047332c @ 0047332c ==== 
 * signature: undefined1 __register FUN_0047332c(int param_1)
 * body: 0047332c-00473378
 */

undefined1 FUN_0047332c(int param_1)

{
  undefined4 uVar1;
  undefined1 local_9;
  
  if (*(int *)(param_1 + 4) == 0) {
    local_9 = true;
  }
  else {
    local_9 = FUN_00471d20(*(int *)(param_1 + 4));
  }
  if ((bool)local_9 != false) {
    uVar1 = FUN_004736c8(param_1);
    if ((char)uVar1 != '\0') {
      local_9 = FUN_0047332c(*(int *)(param_1 + 0xc));
    }
  }
  return local_9;
}


