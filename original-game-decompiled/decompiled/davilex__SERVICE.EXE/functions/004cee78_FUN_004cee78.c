
/* ==== FUN_004cee78 @ 004cee78 ==== 
 * signature: undefined4 * __register FUN_004cee78(int * param_1)
 * body: 004cee78-004ceeda
 */

undefined4 * FUN_004cee78(int *param_1)

{
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar1;
  int iVar2;
  int extraout_EDX;
  undefined4 *local_c;
  
  local_c = (undefined4 *)FUN_0041256c(param_1[0x1c]);
  uVar1 = extraout_ECX;
  if (*(int *)(param_1[0x1c] + 4) <= (int)local_c) {
    local_c = (undefined4 *)FUN_0043d0b4(param_1,(int *)0x0,(int *)0x0);
    iVar2 = (int)local_c + 1;
    if (SCARRY4((int)local_c,1)) {
      thunk_FUN_00402890((uint)local_c);
      iVar2 = extraout_EDX;
    }
    FUN_00412484(param_1[0x1c],iVar2);
    uVar1 = extraout_ECX_00;
  }
  FUN_00412528(param_1[0x1c],local_c,(undefined1 *)CONCAT31((int3)((uint)uVar1 >> 8),1));
  return local_c;
}


