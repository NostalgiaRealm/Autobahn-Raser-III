
/* ==== FUN_00407ea0 @ 00407ea0 ==== 
 * signature: char * __register FUN_00407ea0(byte * param_1, char param_2)
 * body: 00407ea0-00407ec7
 */

char * FUN_00407ea0(byte *param_1,char param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = FUN_00407ec8(param_1,param_2);
  pcVar3 = pcVar2;
  if (param_2 != '\0') {
    while (pcVar1 = pcVar3, pcVar1 != (char *)0x0) {
      pcVar3 = FUN_00407ec8((byte *)(pcVar1 + 1),param_2);
      pcVar2 = pcVar1;
    }
  }
  return pcVar2;
}


