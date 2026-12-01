
/* ==== FUN_0041aa30 @ 0041aa30 ==== 
 * signature: undefined __register FUN_0041aa30(HGDIOBJ param_1)
 * body: 0041aa30-0041aa42
 */

void FUN_0041aa30(HGDIOBJ param_1)

{
  if ((param_1 != (HGDIOBJ)0x0) && (param_1 != DAT_0050b634)) {
    DeleteObject(param_1);
  }
  return;
}


