
/* ==== FUN_1000_8128 @ 1000:8128 ==== 
 * signature: undefined __cdecl16near FUN_1000_8128(undefined2 param_1, undefined2 param_2, int param_3)
 * body: 1000:8128-1000:82d0
 */

void __cdecl16near FUN_1000_8128(undefined2 param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  undefined2 unaff_CS;
  int unaff_SS;
  char local_374 [256];
  byte local_274;
  undefined1 local_108 [4];
  char local_104 [256];
  int local_4;
  
  iVar1 = LSTRLEN(unaff_CS,param_1);
  if (3 < iVar1) {
    GETWINDOWSDIRECTORY(0x11f0,0x100,local_104);
    iVar1 = LSTRCMPI(0x11f0,local_104,unaff_SS,param_1);
    if (iVar1 != 0) {
      GETSYSTEMDIRECTORY(0x11f0,0x100,local_104);
      iVar1 = LSTRCMPI(0x11f0,local_104,unaff_SS,param_1);
      if ((iVar1 != 0) &&
         ((DAT_1008_06c4 == 0 && DAT_1008_06c2 == 0 ||
          (iVar1 = LSTRCMPI(0x11f0,DAT_1008_06c2,DAT_1008_06c4,param_1), iVar1 != 0)))) {
        LSTRCPY(0x11f0,param_1,param_2,local_104);
        LSTRCAT(0x11f0,0xba1e,0x1000,local_104);
        local_4 = FUN_1000_9ada();
        while (local_4 == 0) {
          if ((local_274 & 0x10) == 0) {
            if (param_3 != 0) {
              LSTRCPY(0x11f0,param_1,param_2,local_104);
              LSTRCAT(0x11f0,0xb7bc,0x1000,local_104);
              LSTRCAT(0x11f0,local_374,unaff_SS,local_104);
              FUN_1000_9a6a();
              FUN_1000_99a8(local_104,unaff_SS);
            }
          }
          else if (local_374[0] != '.') {
            LSTRCPY(0x11f0,param_1,param_2,local_104);
            LSTRCAT(0x11f0,0xb7bc,0x1000,local_104);
            LSTRCAT(0x11f0,local_374,unaff_SS,local_104);
            FUN_1000_8128(local_104,unaff_SS,param_3);
            iVar1 = LSTRLEN(0x11f0,local_104);
            local_108[iVar1] = 0;
            FUN_1000_98fa();
          }
          local_4 = FUN_1000_9bbc((int)local_374,unaff_SS);
        }
        FUN_1000_9c70((int)local_374,unaff_SS);
        FUN_1000_98fa();
      }
    }
  }
  return;
}


