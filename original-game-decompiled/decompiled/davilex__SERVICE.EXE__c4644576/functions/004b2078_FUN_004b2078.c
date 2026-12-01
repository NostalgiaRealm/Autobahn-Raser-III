
/* ==== FUN_004b2078 @ 004b2078 ==== 
 * signature: uint __register FUN_004b2078(int * param_1)
 * body: 004b2078-004b20da
 */

uint FUN_004b2078(int *param_1)

{
  int iVar1;
  int extraout_EDX;
  uint local_c;
  
  local_c = FUN_00412b2c(param_1[0x1e]);
  if (*(int *)(param_1[0x1e] + 4) <= (int)local_c) {
    local_c = FUN_0043e394(param_1,(int *)0x0,(int *)0x0);
    iVar1 = local_c + 1;
    if (SCARRY4(local_c,1)) {
      thunk_FUN_00402868(local_c);
      iVar1 = extraout_EDX;
    }
    FUN_00412a44(param_1[0x1e],iVar1);
  }
  FUN_00412ae8(param_1[0x1e],local_c,'\x01');
  return local_c;
}


