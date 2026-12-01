
/* ==== FUN_00409b04 @ 00409b04 ==== 
 * signature: int __register FUN_00409b04(char * param_1)
 * body: 00409b04-00409b1a
 */

int FUN_00409b04(char *param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = -1;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return -2 - iVar2;
}


