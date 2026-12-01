
/* ==== FUN_00409a7c @ 00409a7c ==== 
 * signature: undefined __register FUN_00409a7c(undefined4 param_1)
 * body: 00409a7c-00409ae4
 */

void FUN_00409a7c(uint param_1)

{
  undefined2 local_8;
  undefined2 uStack_6;
  
  uStack_6 = (ushort)(param_1 >> 0x10);
  FUN_0040a980((uint)(ushort)((uStack_6 >> 9) + 0x7bc),uStack_6 >> 5 & 0xf,
               (ushort)((param_1 & 0x1f001f) >> 0x10));
  local_8 = (ushort)param_1;
  FUN_0040a7a8(local_8 >> 0xb,local_8 >> 5 & 0x3f,(short)(param_1 & 0x1f001f) * 2,0);
  return;
}


