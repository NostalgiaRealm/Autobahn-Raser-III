
/* ==== FUN_0049c898 @ 0049c898 ==== 
 * signature: undefined __register FUN_0049c898(int param_1)
 * body: 0049c898-0049c8bb
 */

void FUN_0049c898(int param_1)

{
  char cVar1;
  
  if ((*(int *)(param_1 + 0x1f0) == 0) ||
     ((*(char *)(param_1 + 500) == '\0' && ((*(byte *)(param_1 + 0x20) & 0x10) == 0)))) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01';
  }
  FUN_0049c840(param_1,cVar1);
  return;
}


