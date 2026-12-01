
/* ==== FUN_00424404 @ 00424404 ==== 
 * signature: char * __register FUN_00424404(int * param_1)
 * body: 00424404-00424434
 */

char * FUN_00424404(int *param_1)

{
  char *pcVar1;
  char *pcVar2;
  
  pcVar1 = (char *)*param_1;
  if (*param_1 != 0) {
    for (pcVar1 = (char *)*param_1; pcVar2 = pcVar1, *pcVar1 == ' '; pcVar1 = pcVar1 + 1) {
    }
    for (; (*pcVar2 != '\0' && (*pcVar2 != ',')); pcVar2 = pcVar2 + 1) {
    }
    if (*pcVar2 == ',') {
      *pcVar2 = '\0';
      pcVar2 = pcVar2 + 1;
    }
    *param_1 = (int)pcVar2;
  }
  return pcVar1;
}


