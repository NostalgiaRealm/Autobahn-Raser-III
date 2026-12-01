
/* ==== F22 @ 1010:26ee ==== 
 * signature: undefined2 __stdcall16far F22(int param_1, undefined2 param_2)
 * body: 1010:26ee-1010:27e7
 */

undefined2 __stdcall16far F22(int param_1,undefined2 param_2)

{
  char *pcVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  char local_146 [256];
  char local_46 [32];
  char local_26 [34];
  undefined2 local_4;
  
  uVar2 = *(undefined2 *)(param_1 + 0x1a);
  local_4 = uVar2;
  pcVar1 = FUN_1010_4606(local_26,unaff_SS,(char *)*(undefined2 *)(param_1 + 0x18),uVar2);
  local_4 = uVar2;
  pcVar1 = FUN_1010_4606(local_46,unaff_SS,pcVar1,uVar2);
  local_4 = uVar2;
  pcVar1 = FUN_1010_4606((char *)0xebe,0x1018,pcVar1,uVar2);
  local_4 = uVar2;
  pcVar1 = FUN_1010_4606(local_146,unaff_SS,pcVar1,uVar2);
  local_4 = uVar2;
  pcVar1 = FUN_1010_4606((char *)&DAT_1018_0dbe,0x1018,pcVar1,uVar2);
  local_4 = uVar2;
  FUN_1010_4606((char *)&DAT_1018_10be,0x1018,pcVar1,uVar2);
  DAT_1018_0fbe = '\0';
  if (DAT_1018_10be == '\0') {
    FUN_1010_4da8(0xebe,0x1018,&DAT_1018_0fbe);
  }
  else {
    DAT_1018_098e = 1;
    DIALOGBOX(0x1010,0x464a,0x1010,*(undefined2 *)(param_1 + 2),0x67,0);
  }
  if (DAT_1018_0fbe == '\0') {
    pcVar1 = local_146;
    uVar2 = unaff_SS;
  }
  else {
    if (local_26[0] != '0') {
      FUN_1010_49a6((char *)&DAT_1018_0fbe,0x1018);
    }
    pcVar1 = (char *)&DAT_1018_0fbe;
    uVar2 = 0x1018;
  }
  FUN_1010_41f6(local_46,unaff_SS,pcVar1,uVar2);
  return 0;
}


