
/* ==== FUN_0053b571 @ 0053b571 ==== 
 * signature: int __cdecl FUN_0053b571(undefined4 param_1, undefined4 * param_2)
 * body: 0053b571-0053b5c5
 */

int __cdecl FUN_0053b571(undefined4 param_1,undefined4 *param_2)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = FUN_005aa508(&DAT_007a6774,1000,param_2);
  while( true ) {
    if (pcVar1 == (char *)0x0) {
      return 0;
    }
    if ((DAT_007a6774 != '#') &&
       (iVar2 = FUN_0053b6d0((byte *)&DAT_007a6774,(byte *)s____00611f68), iVar2 != 0)) break;
    pcVar1 = FUN_005aa508(&DAT_007a6774,1000,param_2);
  }
  return iVar2;
}


