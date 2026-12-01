
/* ==== FUN_0044e64c @ 0044e64c ==== 
 * signature: undefined __register FUN_0044e64c(int param_1)
 * body: 0044e64c-0044e67d
 */

void FUN_0044e64c(int param_1)

{
  tagPOINT tStack_c;
  
  FUN_0044e520(param_1);
  if (*(char *)(param_1 + 0x71) == '\0') {
    GetCursorPos(&tStack_c);
    FUN_0044e89c(param_1,&tStack_c.x);
  }
  else if (*(char *)(param_1 + 0x71) == '\x01') {
    FUN_0044e680(param_1);
  }
  return;
}


