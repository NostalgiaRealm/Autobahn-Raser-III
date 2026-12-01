
/* ==== FUN_00451308 @ 00451308 ==== 
 * signature: undefined __register FUN_00451308(int param_1)
 * body: 00451308-00451339
 */

void FUN_00451308(int param_1)

{
  tagPOINT tStack_c;
  
  FUN_004511dc(param_1);
  if (*(char *)(param_1 + 0x79) == '\0') {
    GetCursorPos(&tStack_c);
    FUN_00451558(param_1,&tStack_c.x);
  }
  else if (*(char *)(param_1 + 0x79) == '\x01') {
    FUN_0045133c(param_1);
  }
  return;
}


