
/* ==== FUN_004891d8 @ 004891d8 ==== 
 * signature: undefined FUN_004891d8(void)
 * body: 004891d8-004893e0
 */

void FUN_004891d8(int param_1,int *param_2,undefined2 param_3,char param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint extraout_EDX;
  uint extraout_EDX_00;
  uint extraout_EDX_01;
  uint extraout_EDX_02;
  uint extraout_EDX_03;
  short sStack_78;
  undefined2 auStack_76 [10];
  undefined2 auStack_62 [21];
  int *piStack_38;
  undefined1 uStack_34;
  int iStack_30;
  int iStack_2c;
  undefined1 auStack_28 [4];
  int *piStack_24;
  int *piStack_20;
  int iStack_1c;
  uint uStack_18;
  short *psStack_14;
  undefined2 uStack_e;
  int *piStack_c;
  int iStack_8;
  
  uStack_e = param_3;
  piStack_c = param_2;
  iStack_8 = param_1;
  piStack_20 = (int *)FUN_004745f0(param_2);
  iVar1 = FUN_0048c568(piStack_20);
  iVar1 = FUN_0048a000(iVar1);
  uVar2 = iVar1 - 1;
  if (SBORROW4(iVar1,1)) {
    uVar2 = thunk_FUN_00402890(uVar2);
  }
  if (-1 < (int)uVar2) {
    iStack_2c = uVar2 + 1;
    iStack_1c = 0;
    do {
      FUN_0048c7c4(piStack_20,iStack_1c,&piStack_24,&psStack_14,auStack_28);
      if (1 < *psStack_14) {
        return;
      }
      FUN_004891ac(&sStack_78);
      uVar2 = *(int *)(param_5 + 4) - 1;
      if (SBORROW4(*(int *)(param_5 + 4),1)) {
        uVar2 = thunk_FUN_00402890(uVar2);
      }
      if (-1 < (int)uVar2) {
        iStack_30 = uVar2 + 1;
        uStack_18 = 0;
        do {
          uVar3 = FUN_00473fd8(param_5,uStack_18);
          uVar2 = uStack_18;
          if (9 < uStack_18) {
            uVar3 = thunk_FUN_00402890(uVar3);
            uVar2 = extraout_EDX;
          }
          auStack_76[uVar2] = (short)uVar3;
          uVar3 = FUN_004740e8(param_5,uStack_18);
          uVar2 = uStack_18;
          if (9 < uStack_18) {
            uVar3 = thunk_FUN_00402890(uVar3);
            uVar2 = extraout_EDX_00;
          }
          auStack_62[uVar2] = (short)uVar3;
          uStack_18 = uStack_18 + 1;
          iStack_30 = iStack_30 + -1;
        } while (iStack_30 != 0);
      }
      uVar2 = *(uint *)(param_5 + 4);
      if (9 < uVar2) {
        uVar2 = thunk_FUN_00402890(uVar2);
      }
      auStack_76[uVar2] = uStack_e;
      iVar1 = FUN_0048da9c(piStack_c);
      uVar2 = iVar1 + 0x8000;
      if (0xffff < uVar2) {
        uVar2 = thunk_FUN_00402890(uVar2);
      }
      uVar2 = uVar2 - 0x8000;
      uVar3 = *(uint *)(param_5 + 4);
      if (9 < uVar3) {
        uVar2 = thunk_FUN_00402890(uVar2);
        uVar3 = extraout_EDX_01;
      }
      auStack_62[uVar3] = (short)uVar2;
      uVar3 = CONCAT22((short)((uint)psStack_14 >> 0x10),psStack_14[1]);
      uVar2 = *(int *)(param_5 + 4) + 1;
      if (SCARRY4(*(int *)(param_5 + 4),1)) {
        uVar3 = thunk_FUN_00402890(uVar3);
        uVar2 = extraout_EDX_02;
      }
      if (9 < uVar2) {
        uVar3 = thunk_FUN_00402890(uVar3);
        uVar2 = extraout_EDX_03;
      }
      auStack_76[uVar2] = (short)uVar3;
      uVar2 = *(int *)(param_5 + 4) + 1;
      if (SCARRY4(*(int *)(param_5 + 4),1)) {
        uVar2 = thunk_FUN_00402890(uVar2);
      }
      if (9 < uVar2) {
        uVar2 = thunk_FUN_00402890(uVar2);
      }
      auStack_62[uVar2] = 0xffff;
      uVar2 = *(int *)(param_5 + 4) + 2;
      if (SCARRY4(*(int *)(param_5 + 4),2)) {
        uVar2 = thunk_FUN_00402890(uVar2);
      }
      uVar2 = uVar2 + 0x8000;
      if (0xffff < uVar2) {
        uVar2 = thunk_FUN_00402890(uVar2);
      }
      sStack_78 = (short)uVar2 + -0x8000;
      if (param_4 == '\0') {
        uStack_34 = 1;
        piStack_38 = (int *)(**(code **)(*piStack_24 + 8))();
        if ((*(byte *)(piStack_38 + 6) & 8) != 0) {
          *(ushort *)(piStack_38 + 6) = *(ushort *)(piStack_38 + 6) & 0xfff7;
          *(ushort *)(piStack_38 + 6) = *(ushort *)(piStack_38 + 6) | 0x40;
        }
        if ((*(byte *)(piStack_38 + 6) & 4) != 0) {
          *(ushort *)(piStack_38 + 6) = *(ushort *)(piStack_38 + 6) & 0xfffb;
          *(ushort *)(piStack_38 + 6) = *(ushort *)(piStack_38 + 6) | 0x40;
        }
      }
      else {
        uStack_34 = 3;
        piStack_38 = piStack_24;
      }
      FUN_0048e824(*(int **)(iStack_8 + 0x2c),(undefined4 *)&sStack_78);
      iStack_1c = iStack_1c + 1;
      iStack_2c = iStack_2c + -1;
    } while (iStack_2c != 0);
  }
  return;
}


