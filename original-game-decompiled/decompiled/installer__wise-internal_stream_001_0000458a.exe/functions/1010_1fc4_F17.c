
/* ==== F17 @ 1010:1fc4 ==== 
 * signature: undefined2 __stdcall16far F17(undefined4 param_1)
 * body: 1010:1fc4-1010:2087
 */

undefined2 __stdcall16far F17(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  int unaff_SS;
  char local_246 [256];
  char local_146 [256];
  char local_46 [32];
  char local_26 [34];
  int local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = *(int *)((int)param_1 + 0x1a);
  local_4 = iVar3;
  pcVar1 = FUN_1010_4606(local_26,unaff_SS,(char *)*(undefined2 *)((int)param_1 + 0x18),iVar3);
  local_4 = iVar3;
  pcVar1 = FUN_1010_4606(local_46,unaff_SS,pcVar1,iVar3);
  local_4 = iVar3;
  pcVar1 = FUN_1010_4606(local_146,unaff_SS,pcVar1,iVar3);
  local_4 = iVar3;
  FUN_1010_4606(local_246,unaff_SS,pcVar1,iVar3);
  iVar2 = FUN_1000_02c2(local_146,unaff_SS);
  local_4 = iVar3;
  if (iVar3 == 0 && iVar2 == 0) {
    LSTRCPY(0x1000,local_246,unaff_SS,(undefined1 *)&DAT_1018_10be);
  }
  else {
    LSTRCPYN(0x1000,0xff,iVar2,iVar3,(undefined1 *)&DAT_1018_10be);
    DAT_1018_11bd = 0;
    if (local_26[0] != '0') {
      FUN_1010_49a6((char *)&DAT_1018_10be,0x1018);
    }
  }
  FUN_1010_41f6(local_46,unaff_SS,(undefined1 *)&DAT_1018_10be,0x1018);
  return 0;
}


