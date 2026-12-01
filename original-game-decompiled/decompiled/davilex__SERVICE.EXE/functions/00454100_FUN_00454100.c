
/* ==== FUN_00454100 @ 00454100 ==== 
 * signature: undefined4 __register FUN_00454100(undefined4 param_1)
 * body: 00454100-0045411f
 */

undefined4 FUN_00454100(undefined4 param_1)

{
  if ((char)param_1 == '/') {
    param_1 = CONCAT31((int3)((uint)PTR_DAT_0050a5f0 >> 8),*PTR_DAT_0050a5f0);
  }
  else if ((char)param_1 == ':') {
    return CONCAT31((int3)((uint)PTR_DAT_0050a4ac >> 8),*PTR_DAT_0050a4ac);
  }
  return param_1;
}


