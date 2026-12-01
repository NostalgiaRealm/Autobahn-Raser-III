
/* ==== FUN_00456e1c @ 00456e1c ==== 
 * signature: undefined4 __register FUN_00456e1c(undefined4 param_1)
 * body: 00456e1c-00456e3b
 */

undefined4 FUN_00456e1c(undefined4 param_1)

{
  if ((char)param_1 == '/') {
    param_1 = CONCAT31((int3)((uint)PTR_DAT_0052428c >> 8),*PTR_DAT_0052428c);
  }
  else if ((char)param_1 == ':') {
    return CONCAT31((int3)((uint)PTR_DAT_00524148 >> 8),*PTR_DAT_00524148);
  }
  return param_1;
}


