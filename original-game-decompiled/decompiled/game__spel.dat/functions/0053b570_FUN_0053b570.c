
/* ==== FUN_0053b570 @ 0053b570 ==== 
 * signature: int __stdcall FUN_0053b570(undefined4 * param_1)
 * body: 0053b570-0053b570
 */

int FUN_0053b570(undefined4 *param_1)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = FUN_005aa508(&DAT_007a6774,1000,param_1);
  while( true ) {
    if (pcVar1 == (char *)0x0) {
      return 0;
    }
    if ((DAT_007a6774 != '#') &&
       (iVar2 = FUN_0053b6d0((byte *)&DAT_007a6774,(byte *)s____00611f68), iVar2 != 0)) break;
    pcVar1 = FUN_005aa508(&DAT_007a6774,1000,param_1);
  }
  return iVar2;
}


