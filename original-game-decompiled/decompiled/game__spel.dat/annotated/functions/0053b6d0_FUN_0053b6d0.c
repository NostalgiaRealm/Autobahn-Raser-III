
/* ==== FUN_0053b6d0 @ 0053b6d0 ==== 
 * signature: undefined __cdecl FUN_0053b6d0(byte * param_1, byte * param_2)
 * body: 0053b6d0-0053b6fe
 */

void __cdecl FUN_0053b6d0(byte *param_1,byte *param_2)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  
  pcVar3 = (char *)FUN_005aa55f(param_1,param_2);
  if (pcVar3 == (char *)0x0) {
    return;
  }
  cVar2 = *pcVar3;
  while (cVar2 != '\0') {
    if (*pcVar3 == '\r') {
      *pcVar3 = '\0';
    }
    pcVar1 = pcVar3 + 1;
    pcVar3 = pcVar3 + 1;
    cVar2 = *pcVar1;
  }
  return;
}


