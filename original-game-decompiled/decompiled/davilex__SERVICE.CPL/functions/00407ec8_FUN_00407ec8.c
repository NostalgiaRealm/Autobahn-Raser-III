
/* ==== FUN_00407ec8 @ 00407ec8 ==== 
 * signature: char * __register FUN_00407ec8(byte * param_1, char param_2)
 * body: 00407ec8-00407f07
 */

char * FUN_00407ec8(byte *param_1,char param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = FUN_004067e0((char *)param_1,param_2);
  while( true ) {
    if (pcVar1 == (char *)0x0) {
      return (char *)0x0;
    }
    uVar2 = FUN_00407e88(param_1,(int)pcVar1 - (int)param_1);
    if ((char)uVar2 == '\0') break;
    if ((char)uVar2 == '\x01') {
      pcVar1 = pcVar1 + 1;
    }
    pcVar1 = FUN_004067e0(pcVar1 + 1,param_2);
  }
  return pcVar1;
}


