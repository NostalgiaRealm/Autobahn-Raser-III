
/* ==== FUN_00409ed0 @ 00409ed0 ==== 
 * signature: undefined __register FUN_00409ed0(undefined4 param_1)
 * body: 00409ed0-00409f38
 */

void FUN_00409ed0(uint param_1)

{
  undefined2 local_8;
  undefined2 uStack_6;
  
  uStack_6 = (ushort)(param_1 >> 0x10);
  FUN_0040ade4((uint)(ushort)((uStack_6 >> 9) + 0x7bc),uStack_6 >> 5 & 0xf,
               (ushort)((param_1 & 0x1f001f) >> 0x10));
  local_8 = (ushort)param_1;
  FUN_0040ac0c(local_8 >> 0xb,local_8 >> 5 & 0x3f,(short)(param_1 & 0x1f001f) * 2,0);
  return;
}


