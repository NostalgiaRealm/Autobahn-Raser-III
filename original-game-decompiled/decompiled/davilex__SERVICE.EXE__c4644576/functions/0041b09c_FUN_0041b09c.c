
/* ==== FUN_0041b09c @ 0041b09c ==== 
 * signature: undefined __register FUN_0041b09c(HGDIOBJ param_1)
 * body: 0041b09c-0041b0ae
 */

void FUN_0041b09c(HGDIOBJ param_1)

{
  if ((param_1 != (HGDIOBJ)0x0) && (param_1 != DAT_00525650)) {
    DeleteObject(param_1);
  }
  return;
}


