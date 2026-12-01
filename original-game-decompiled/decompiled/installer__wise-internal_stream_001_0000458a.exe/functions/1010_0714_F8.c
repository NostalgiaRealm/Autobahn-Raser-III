
/* ==== F8 @ 1010:0714 ==== 
 * signature: undefined2 __stdcall16far F8(undefined4 param_1)
 * body: 1010:0714-1010:07f6
 */

undefined2 __stdcall16far F8(undefined4 param_1)

{
  char *pcVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  char local_146 [256];
  char local_46 [32];
  char local_26 [34];
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar2 = *(undefined2 *)((int)param_1 + 0x1a);
  local_4 = uVar2;
  pcVar1 = FUN_1010_4606(local_26,unaff_SS,(char *)*(undefined2 *)((int)param_1 + 0x18),uVar2);
  local_4 = uVar2;
  pcVar1 = FUN_1010_4606(local_46,unaff_SS,pcVar1,uVar2);
  local_4 = uVar2;
  pcVar1 = FUN_1010_4606((char *)&DAT_1018_10be,0x1018,pcVar1,uVar2);
  local_4 = uVar2;
  pcVar1 = FUN_1010_4606((char *)&DAT_1018_0fbe,0x1018,pcVar1,uVar2);
  local_4 = uVar2;
  pcVar1 = FUN_1010_4606((char *)0xebe,0x1018,pcVar1,uVar2);
  local_4 = uVar2;
  FUN_1010_4606((char *)&DAT_1018_0dbe,0x1018,pcVar1,uVar2);
  GETPRIVATEPROFILESTRING
            (0x1010,(undefined1 *)&DAT_1018_10be,0x1018,0x100,local_146,unaff_SS,0xb450,0x1010,0xebe
             ,0x1018,0xfbe);
  if (local_146[0] == '\0') {
    LSTRCPY(0x1098,0xdbe,0x1018,local_146);
  }
  else if (local_26[0] != '0') {
    FUN_1010_49a6(local_146,unaff_SS);
  }
  FUN_1010_41f6(local_46,unaff_SS,local_146,unaff_SS);
  return 0;
}


