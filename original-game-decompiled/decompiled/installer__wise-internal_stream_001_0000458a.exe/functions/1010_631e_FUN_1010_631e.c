
/* ==== FUN_1010_631e @ 1010:631e ==== 
 * signature: undefined2 __cdecl16far FUN_1010_631e(undefined2 param_1, undefined2 param_2, int param_3, undefined1 * param_4, int param_5)
 * body: 1010:631e-1010:6514
 */

undefined2 __cdecl16far
FUN_1010_631e(undefined2 param_1,undefined2 param_2,int param_3,undefined1 *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int extraout_DX;
  char *pcVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 *puVar5;
  undefined1 local_206 [256];
  char local_106;
  char local_105;
  char local_104 [254];
  char *local_6;
  
  if (DAT_1018_048c == 0) {
    puVar5 = local_206;
    Ordinal_5();
    uVar3 = FUN_1000_07ec();
    *(int *)(param_4 + 0x100) = (int)(char)param_4[0x117];
    Ordinal_6(0x1000,param_4,param_5,param_4 + 0x120,param_5,puVar5);
  }
  else {
    if (param_3 == 8) {
      *(undefined2 *)(param_4 + 0x12e) = 0xffff;
      *(undefined2 *)(param_4 + 0x130) = 0xffff;
      *param_4 = 0;
      LSTRCPY(unaff_CS,param_1,param_2,&local_106);
      pcVar4 = &local_106;
      local_6 = pcVar4;
      if (local_106 != '\\') goto LAB_1010_63a9;
      if (local_105 != '\\') goto LAB_1010_63a9;
      for (pcVar4 = local_104; (*pcVar4 != '\0' && (*pcVar4 != '\\')); pcVar4 = pcVar4 + 1) {
      }
      if (*pcVar4 != '\\') goto LAB_1010_63a9;
      do {
        pcVar4 = pcVar4 + 1;
LAB_1010_63a9:
      } while ((*pcVar4 != '\0') && (*pcVar4 != '\\'));
      if (*pcVar4 == '\\') {
        pcVar4 = pcVar4 + 1;
      }
      *pcVar4 = '\0';
      iVar2 = extraout_DX;
      iVar1 = _WOWCALLPROC32();
      if (iVar2 == 0 && iVar1 == 0) {
        *param_4 = 0;
      }
      iVar2 = LSTRLEN(0x1010,param_4);
      if (8 < iVar2) {
        LSTRCPY(0x1098,param_4 + 8,param_5,&local_106);
        param_4[8] = 0x2e;
        LSTRCPY(0x1098,&local_106,unaff_SS,param_4 + 9);
      }
    }
    else {
      iVar2 = param_5;
      uVar3 = _WOWCALLPROC32();
      *(undefined2 *)(param_4 + 0x12e) = uVar3;
      *(int *)(param_4 + 0x130) = iVar2;
      if ((*(int *)(param_4 + 0x12e) == -1) && (iVar2 == -1)) {
        return 1;
      }
      LSTRCPY(0x1010,param_4 + 0x15e,param_5,param_4);
      *(undefined2 *)(param_4 + 0x100) = *(undefined2 *)(param_4 + 0x132);
    }
    uVar3 = 0;
  }
  return uVar3;
}


