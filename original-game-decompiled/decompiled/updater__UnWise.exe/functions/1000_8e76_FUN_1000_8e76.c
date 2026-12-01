
/* ==== FUN_1000_8e76 @ 1000:8e76 ==== 
 * signature: undefined __cdecl16near FUN_1000_8e76(char * param_1, int param_2)
 * body: 1000:8e76-1000:8f10
 */

void __cdecl16near FUN_1000_8e76(char *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_CS;
  int unaff_SS;
  char local_102 [256];
  
  FUN_1000_9a6a();
  FUN_1000_99a8(param_1,param_2);
  iVar1 = LSTRLEN(unaff_CS,param_1);
  if ((4 < iVar1) && (DAT_1008_03d0 != 0)) {
    iVar2 = LSTRCMPI(0x11f0,0xbbb4,0x1000,param_1 + iVar1 + -4);
    if (iVar2 == 0) {
      LSTRCPY(0x11f0,param_1,param_2,local_102);
      LSTRCPY(0x11f0,0xbbba,0x1000,local_102 + iVar1 + -4);
      FUN_1000_99a8(local_102,unaff_SS);
      LSTRCPY(0x11f0,0xbbc0,0x1000,local_102 + iVar1 + -4);
      FUN_1000_99a8(local_102,unaff_SS);
    }
  }
  return;
}


