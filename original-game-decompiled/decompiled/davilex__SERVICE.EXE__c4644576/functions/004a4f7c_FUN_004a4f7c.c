
/* ==== FUN_004a4f7c @ 004a4f7c ==== 
 * signature: undefined __register FUN_004a4f7c(int param_1)
 * body: 004a4f7c-004a4f99
 */

void FUN_004a4f7c(int param_1)

{
  char cVar1;
  
  if ((*(int *)(param_1 + 500) == 0) || (*(char *)(param_1 + 0x1f8) == '\0')) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01';
  }
  FUN_004a4f24(param_1,cVar1);
  return;
}


