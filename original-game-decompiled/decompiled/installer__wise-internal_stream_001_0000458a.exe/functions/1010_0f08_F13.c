
/* ==== F13 @ 1010:0f08 ==== 
 * signature: undefined2 __stdcall16far F13(int param_1, undefined2 param_2)
 * body: 1010:0f08-1010:1070
 */

undefined2 __stdcall16far F13(int param_1,undefined2 param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  char local_162 [256];
  char local_62 [32];
  byte local_42 [32];
  undefined1 local_22 [30];
  undefined2 local_4;
  
  uVar4 = *(undefined2 *)(param_1 + 0x1a);
  local_4 = uVar4;
  pcVar1 = FUN_1010_4606((char *)local_42,unaff_SS,(char *)*(undefined2 *)(param_1 + 0x18),uVar4);
  local_4 = uVar4;
  iVar2 = thunk_FUN_1000_0f88((byte *)CONCAT22(unaff_SS,local_42));
  DAT_1018_0afc = (byte)iVar2;
  pcVar1 = FUN_1010_4606(local_62,unaff_SS,pcVar1,local_4);
  local_4 = uVar4;
  pcVar1 = FUN_1010_4606((char *)0xebe,0x1018,pcVar1,uVar4);
  local_4 = uVar4;
  pcVar1 = FUN_1010_4606(local_162,unaff_SS,pcVar1,uVar4);
  local_4 = uVar4;
  FUN_1010_4606((char *)&DAT_1018_10be,0x1018,pcVar1,uVar4);
  DAT_1018_0fbe = '\0';
  DAT_1018_0598 = DAT_1018_0afc >> 3;
  if ((DAT_1018_10be == '\0') || (*(int *)((int)DAT_1018_05bc + 0x20) != 0)) {
    iVar2 = 0x41;
    while ((iVar2 < 0x5b && (DAT_1018_0fbe == '\0'))) {
      iVar3 = FUN_1010_5dfa(iVar2 - 0x41);
      if ((iVar3 == 3) && ((DAT_1018_0afc & 2) == 0)) {
LAB_1010_1018:
        _WSPRINTF(0x1010,local_22);
        FUN_1010_4890(local_22,unaff_SS,0xebe,0x1018,1,'\0');
      }
      else {
        iVar3 = FUN_1010_5dfa(iVar2 - 0x41);
        if ((iVar3 == 4) && ((DAT_1018_0afc & 6) != 0)) goto LAB_1010_1018;
      }
      iVar2 = iVar2 + 1;
    }
  }
  else {
    DAT_1018_098e = 0;
    DIALOGBOX(0x1010,0x464a,0x1010,*(undefined2 *)(param_1 + 2),0x67,0);
  }
  if (DAT_1018_0fbe == '\0') {
    pcVar1 = local_162;
    uVar4 = unaff_SS;
  }
  else {
    if ((DAT_1018_0afc & 1) != 0) {
      FUN_1010_49a6((char *)&DAT_1018_0fbe,0x1018);
    }
    uVar4 = 0x1018;
    pcVar1 = (char *)&DAT_1018_0fbe;
  }
  FUN_1010_41f6(local_62,unaff_SS,pcVar1,uVar4);
  return 0;
}


