
/* ==== FUN_004799e4 @ 004799e4 ==== 
 * signature: bool __register FUN_004799e4(int param_1)
 * body: 004799e4-00479a50
 */

bool FUN_004799e4(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint extraout_EDX;
  bool bVar3;
  uint local_18;
  bool local_9;
  
  local_9 = true;
  local_18 = 0;
  while ((local_9 != false && ((int)local_18 < 8))) {
    uVar1 = local_18;
    if (7 < local_18) {
      uVar1 = thunk_FUN_00402868(local_18);
    }
    uVar2 = CONCAT31((int3)(uVar1 >> 8),*(undefined1 *)(param_1 + 8 + uVar1));
    uVar1 = local_18;
    if (7 < local_18) {
      uVar2 = thunk_FUN_00402868(uVar2);
      uVar1 = extraout_EDX;
    }
    local_9 = (char)uVar2 == (&stack0x00000004)[uVar1];
    bVar3 = SCARRY4(local_18,1);
    local_18 = local_18 + 1;
    if (bVar3) {
      thunk_FUN_00402868(uVar2);
    }
  }
  return local_9;
}


