
/* ==== F9 @ 1010:07f8 ==== 
 * signature: undefined2 __stdcall16far F9(undefined4 param_1)
 * body: 1010:07f8-1010:08f6
 */

undefined2 __stdcall16far F9(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  char local_34c [256];
  char local_24c [256];
  char local_14c [256];
  char local_4c [32];
  byte local_2c [32];
  char local_c [6];
  int local_6;
  uint local_4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = *(int *)((int)param_1 + 0x1a);
  local_6 = iVar3;
  pcVar1 = FUN_1010_4606((char *)local_2c,unaff_SS,(char *)*(undefined2 *)((int)param_1 + 0x18),
                         iVar3);
  local_6 = iVar3;
  local_4 = thunk_FUN_1000_0f88((byte *)CONCAT22(unaff_SS,local_2c));
  pcVar1 = FUN_1010_4606(local_4c,unaff_SS,pcVar1,local_6);
  local_6 = iVar3;
  pcVar1 = FUN_1010_4606(local_14c,unaff_SS,pcVar1,iVar3);
  local_6 = iVar3;
  pcVar1 = FUN_1010_4606(local_24c,unaff_SS,pcVar1,iVar3);
  local_6 = iVar3;
  FUN_1010_4606(local_34c,unaff_SS,pcVar1,iVar3);
  iVar2 = FUN_1008_4b98((int)local_4 >> 1,local_14c,unaff_SS,(undefined2 *)DAT_1018_0478,
                        DAT_1018_047a,(char *)CONCAT22(unaff_SS,local_34c),
                        (char *)CONCAT22(unaff_SS,local_c),0x7800,0);
  if (iVar3 == 0 && iVar2 == 0) {
    if ((local_4 & 1) != 0) {
      FUN_1010_49a6(DAT_1018_0478,DAT_1018_047a);
    }
  }
  else {
    LSTRCPY();
  }
  FUN_1010_41f6(local_4c,unaff_SS,DAT_1018_0478,DAT_1018_047a);
  return 0;
}


