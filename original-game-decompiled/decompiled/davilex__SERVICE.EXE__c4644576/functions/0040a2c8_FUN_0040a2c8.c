
/* ==== FUN_0040a2c8 @ 0040a2c8 ==== 
 * signature: undefined __register FUN_0040a2c8(int param_1, byte * param_2, uint param_3)
 * body: 0040a2c8-0040a31f
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0040a2c8(int param_1,byte *param_2,uint param_3)

{
  undefined4 uVar1;
  undefined1 auStack_35 [33];
  undefined1 *local_14;
  undefined1 local_10;
  
  if (0x1f < param_3) {
    param_3 = 0x1f;
  }
  uVar1 = FUN_0040d858(param_2,param_3 - 1);
  if ((char)uVar1 == '\x01') {
    param_3 = param_3 - 1;
  }
  FUN_0040a014((undefined4 *)((int)auStack_35 + 1),(undefined4 *)param_2,param_3);
  auStack_35[param_3 + 1] = 0;
  local_10 = 6;
  local_14 = (undefined1 *)((int)auStack_35 + 1);
  FUN_00409148((undefined4 *)(&PTR_PTR_005201b8)[param_1],&local_14,0);
  return;
}


