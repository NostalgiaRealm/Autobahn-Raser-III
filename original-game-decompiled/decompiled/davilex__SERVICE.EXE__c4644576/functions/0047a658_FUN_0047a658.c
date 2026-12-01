
/* ==== FUN_0047a658 @ 0047a658 ==== 
 * signature: undefined1 __register FUN_0047a658(int param_1)
 * body: 0047a658-0047a6a4
 */

undefined1 FUN_0047a658(int param_1)

{
  undefined4 uVar1;
  undefined1 local_9;
  
  if (*(int *)(param_1 + 8) == 0) {
    local_9 = true;
  }
  else {
    local_9 = FUN_0047a014(*(int *)(param_1 + 8));
  }
  if ((bool)local_9 != false) {
    uVar1 = FUN_0047a9ac(param_1);
    if ((char)uVar1 != '\0') {
      local_9 = FUN_0047a658(*(int *)(param_1 + 0xc));
    }
  }
  return local_9;
}


