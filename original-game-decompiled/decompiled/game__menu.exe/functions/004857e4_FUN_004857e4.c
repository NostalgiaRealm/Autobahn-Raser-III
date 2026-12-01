
/* ==== FUN_004857e4 @ 004857e4 ==== 
 * signature: undefined __register FUN_004857e4(int param_1)
 * body: 004857e4-00485801
 */

void FUN_004857e4(int param_1)

{
  char cVar1;
  
  if ((*(int *)(param_1 + 500) == 0) || (*(char *)(param_1 + 0x1f8) == '\0')) {
    cVar1 = '\0';
  }
  else {
    cVar1 = '\x01';
  }
  FUN_0048578c(param_1,cVar1);
  return;
}


