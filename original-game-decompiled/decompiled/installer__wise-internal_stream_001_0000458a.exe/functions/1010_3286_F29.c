
/* ==== F29 @ 1010:3286 ==== 
 * signature: undefined2 __stdcall16far F29(undefined4 param_1)
 * body: 1010:3286-1010:331d
 */

undefined2 __stdcall16far F29(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined2 uVar4;
  char local_106 [258];
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar4 = *(undefined2 *)((int)param_1 + 0x1a);
  local_4 = uVar4;
  pcVar1 = FUN_1010_4606(local_106,unaff_SS,(char *)*(undefined2 *)((int)param_1 + 0x18),uVar4);
  local_4 = uVar4;
  FUN_1010_4606((char *)&DAT_1018_10be,0x1018,pcVar1,uVar4);
  if (local_106[0] == '1') {
    FUN_1010_af24((undefined1 *)&DAT_1018_10be,0x1018);
  }
  else if (((DAT_1018_10be == '\0') || (*(int *)((int)DAT_1018_05bc + 0x20) != 0)) ||
          (DAT_1018_0b32 == 0)) {
    FUN_1008_6e06();
  }
  else {
    FUN_1008_d732();
    DAT_1018_098e = 2;
    uVar3 = 0;
    uVar4 = 0x67;
    iVar2 = FUN_1010_adf2();
    DIALOGBOX(0x1010,0x464a,0x1010,iVar2,uVar4,uVar3);
  }
  return 0;
}


