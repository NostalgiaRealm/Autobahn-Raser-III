
/* ==== FUN_0040674c @ 0040674c ==== 
 * signature: int __register FUN_0040674c(char * param_1)
 * body: 0040674c-00406762
 */

int FUN_0040674c(char *param_1)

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


