
/* ==== FUN_00491ab0 @ 00491ab0 ==== 
 * signature: int __cdecl FUN_00491ab0(char * param_1)
 * body: 00491ab0-00491ac2
 */

int __cdecl FUN_00491ab0(char *param_1)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = 0xffffffff;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return ~uVar2 - 1;
}


