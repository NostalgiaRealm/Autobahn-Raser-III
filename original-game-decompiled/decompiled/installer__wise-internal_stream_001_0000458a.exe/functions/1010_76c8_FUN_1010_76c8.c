
/* ==== FUN_1010_76c8 @ 1010:76c8 ==== 
 * signature: undefined __cdecl16far FUN_1010_76c8(undefined2 param_1, int * param_2)
 * body: 1010:76c8-1010:77e0
 */

void __cdecl16far FUN_1010_76c8(undefined2 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined2 uVar5;
  int local_3c [4];
  undefined2 local_34;
  char local_2f;
  undefined1 local_2a [34];
  undefined2 local_8;
  int local_6;
  int local_4;
  
  uVar4 = 0x1010;
  FUN_1010_76a0();
  if (DAT_1018_0592 != 0) {
    piVar1 = param_2;
    if (param_2 == (int *)0x0) {
      piVar1 = &DAT_1018_05da;
    }
    local_8 = (undefined2)((ulong)piVar1 >> 0x10);
    if (*piVar1 == 0) {
      *piVar1 = 0;
      uVar4 = 0x1098;
      uVar5 = param_1;
      iVar2 = SENDMESSAGE(0x1010,0,0,0,0x31);
      local_4 = iVar2;
      if (iVar2 != 0) {
        uVar4 = 0x1098;
        iVar3 = GETOBJECT(0x1098,local_3c,unaff_SS,0x32);
        if (iVar3 != 0) {
          local_34 = 300;
          local_2f = DAT_1018_05c6;
          if (DAT_1018_05c6 != '\0') {
            local_4 = GETDC(0x1098,param_1,iVar2,uVar5);
            uVar4 = GETDEVICECAPS(0x1098,0x5a);
            local_6 = MULDIV(0x1098,0x48,uVar4);
            local_6 = -local_6;
            RELEASEDC(0x1098,local_4);
            local_3c[0] = local_6;
            LSTRCPY(0x1098,DAT_1018_0ba4,DAT_1018_0ba6,local_2a);
          }
          uVar4 = 0x1098;
          iVar2 = CREATEFONTINDIRECT(0x1098,local_3c);
          *(int *)piVar1 = iVar2;
        }
      }
    }
    if (param_2 == (int *)0x0) {
      if (DAT_1018_05da != 0) {
        ENUMCHILDWINDOWS(uVar4,param_1,0,0x77e2,0x1010);
      }
    }
    else if (*param_2 != 0) {
      local_4 = DAT_1018_05da;
      DAT_1018_05da = *param_2;
      ENUMCHILDWINDOWS(uVar4,param_1,0,0x77e2,0x1010);
      DAT_1018_05da = local_4;
    }
  }
  return;
}


