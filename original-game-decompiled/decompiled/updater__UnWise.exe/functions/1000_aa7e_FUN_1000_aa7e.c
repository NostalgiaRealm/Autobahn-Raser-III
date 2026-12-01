
/* ==== FUN_1000_aa7e @ 1000:aa7e ==== 
 * signature: undefined __cdecl16near FUN_1000_aa7e(char * param_1, int param_2, char * param_3, int param_4)
 * body: 1000:aa7e-1000:ac64
 */

void __cdecl16near FUN_1000_aa7e(char *param_1,int param_2,char *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined1 *puVar4;
  char *pcVar5;
  undefined1 local_502 [511];
  char acStack_303 [257];
  char local_202 [256];
  char local_102 [256];
  
  iVar1 = FUN_1000_9ec8((uint)param_1,param_2,param_3,param_4);
  pcVar5 = param_1;
  iVar2 = param_2;
  if (iVar1 == 0) {
    FUN_1000_ac66(local_102,unaff_SS,param_3,param_4);
    iVar1 = FUN_1000_9ec8((uint)param_1,param_2,local_102,unaff_SS);
    pcVar5 = param_3;
    iVar2 = param_4;
    if (iVar1 != 0) {
      DAT_1008_071e = 1;
      FUN_1000_8e76(param_1,param_2);
      LSTRCPY(unaff_CS,local_102,unaff_SS,local_202);
      LSTRCPY(0x11f0,param_3,param_4,acStack_303 + 1);
      FUN_1000_9cba(local_202,unaff_SS,0);
      FUN_1000_9cba(acStack_303 + 1,unaff_SS,0);
      if (DAT_1008_03d0 == 2) {
        WRITEPRIVATEPROFILESTRING
                  (0x11f0,0xc3e8,0x1000,local_202,unaff_SS,acStack_303 + 1,unaff_SS,0xc3f4);
        return;
      }
      if (DAT_1008_03d0 == 1) {
        FUN_1000_b4a8();
        FUN_1000_b4a8();
        return;
      }
      FUN_1000_acb2(acStack_303 + 1,unaff_SS);
      _WSPRINTF(0x11f0,local_502);
      GETWINDOWSDIRECTORY(0x11f0,0x100,acStack_303 + 1);
      iVar2 = LSTRLEN(0x11f0,acStack_303 + 1);
      if (acStack_303[iVar2] != '\\') {
        LSTRCAT(0x11f0,0xb7bc,0x1000,acStack_303 + 1);
      }
      LSTRCAT(0x11f0,0xc414,0x1000,acStack_303 + 1);
      iVar2 = _LOPEN(0x11f0,1,acStack_303 + 1);
      if (iVar2 == -1) {
        iVar2 = _LCREAT(0x11f0,0,acStack_303 + 1);
      }
      else {
        _LLSEEK(0x11f0,2,0,0);
      }
      if (iVar2 == -1) {
        return;
      }
      puVar4 = local_502;
      uVar3 = LSTRLEN(0x11f0,puVar4);
      _LWRITE(0x11f0,uVar3,unaff_SS,puVar4);
      _LCLOSE(0x11f0,iVar2);
      return;
    }
  }
  FUN_1000_8e76(pcVar5,iVar2);
  return;
}


