
/* ==== FUN_1008_d14a @ 1008:d14a ==== 
 * signature: char __cdecl16far FUN_1008_d14a(char * param_1, undefined2 param_2, int param_3, int param_4, int param_5, uint param_6, int param_7, int param_8, undefined2 * param_9, int param_10, uint * param_11)
 * body: 1008:d14a-1008:d4d5
 */

char __cdecl16far
FUN_1008_d14a(char *param_1,undefined2 param_2,int param_3,int param_4,int param_5,uint param_6,
             int param_7,int param_8,undefined2 *param_9,int param_10,uint *param_11)

{
  uint *puVar1;
  undefined2 *puVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int in_DX;
  int extraout_DX;
  int extraout_DX_00;
  int extraout_DX_01;
  int extraout_DX_02;
  undefined2 uVar11;
  undefined2 unaff_SS;
  bool bVar12;
  undefined4 uVar13;
  char local_114 [256];
  undefined2 local_14;
  undefined2 local_12;
  char *local_10;
  int local_6;
  
  if (param_10 != 0 || param_9 != (undefined2 *)0x0) {
    puVar2 = (undefined2 *)((int)DAT_1018_05bc + 0x7a);
    uVar13 = (*(code *)*puVar2)();
    in_DX = (int)((ulong)uVar13 >> 0x10);
    *param_9 = (int)uVar13;
    param_9[1] = in_DX;
  }
  if (param_11 != (uint *)0x0) {
    ((uint *)param_11)[1] = 0;
    *param_11 = 0;
  }
  iVar4 = FUN_1010_6674(param_1,param_2,0,0);
  if ((iVar4 == -1) && (in_DX == -1)) {
    cVar3 = '\x01';
  }
  else {
    if (param_4 == 0 && param_3 == 0) {
      iVar9 = in_DX;
      pcVar5 = FUN_1008_d4d6(param_1,param_2);
      LSTRCPY(0x1008,(uint)DAT_1018_058d * 0x100 + DAT_1018_04ae,DAT_1018_04b0,local_114);
      LSTRCAT(0x1098,0xb33c,0x1010,local_114);
      uVar11 = 0x1098;
      LSTRCAT(0x1098,pcVar5,iVar9,local_114);
      iVar7 = 0;
      iVar9 = extraout_DX;
      do {
        if (iVar7 != 0) {
          iVar9 = LSTRLEN(uVar11,local_114);
          local_10 = local_114 + iVar9;
          for (pcVar5 = local_10; ((local_114 < pcVar5 && (*pcVar5 != '\\')) && (*pcVar5 != '.'));
              pcVar5 = pcVar5 + -1) {
          }
          if (*pcVar5 != '.') {
            pcVar5 = local_10;
          }
          _WSPRINTF(0x1098,pcVar5,unaff_SS,0xba46,0x1010,iVar7);
          iVar9 = extraout_DX_00;
        }
        iVar7 = iVar7 + 1;
        if (999 < iVar7) break;
        uVar11 = 0x1010;
        iVar6 = FUN_1010_6bc0();
      } while (iVar6 == 0);
    }
    else {
      LSTRCPY(0x1010,param_3,param_4,local_114);
      iVar9 = extraout_DX_01;
    }
    FUN_1008_d07a(local_114,unaff_SS);
    if (param_5 != 0) {
      LSTRCPY(0x1008,local_114,unaff_SS,param_1);
      iVar9 = extraout_DX_02;
    }
    FUN_1010_6238();
    local_6 = -1;
    iVar7 = -1;
    if ((param_8 != 0) &&
       ((local_6 = FUN_1010_6674(local_114,unaff_SS,1,0), iVar7 = iVar9, local_6 != -1 ||
        (iVar9 != -1)))) {
      FUN_1010_6806(local_6,iVar9,0,0,2);
    }
    if (((local_6 == -1) && (iVar7 == -1)) &&
       ((iVar7 = FUN_1010_6674(local_114,unaff_SS,1,1), iVar7 == -1 && (iVar9 == -1)))) {
      FUN_1010_6982();
      iVar4 = FUN_1010_6bc0();
      cVar3 = (-(iVar4 == 0) & 1U) + 1;
    }
    else {
      while( true ) {
        uVar10 = FUN_1010_673a(iVar4,in_DX,DAT_1018_0984,DAT_1018_0986,0x7800);
        iVar9 = (int)DAT_1018_05bc;
        uVar11 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
        if ((((int)uVar10 < 1) || (*(int *)(iVar9 + 0x16) != 0)) ||
           (*(char *)(iVar9 + 0x18) != '\0')) break;
        iVar9 = (int)uVar10 >> 0xf;
        if (param_11 != (uint *)0x0) {
          uVar8 = *param_11;
          *param_11 = *param_11 + uVar10;
          ((uint *)param_11)[1] = ((uint *)param_11)[1] + iVar9 + (uint)CARRY2(uVar8,uVar10);
        }
        if (param_10 != 0 || param_9 != (undefined2 *)0x0) {
          puVar2 = (undefined2 *)((int)DAT_1018_05bc + 0x7a);
          uVar13 = (*(code *)*puVar2)(0x1010,uVar10,DAT_1018_0984,DAT_1018_0986);
          *param_9 = (int)uVar13;
          param_9[1] = (int)((ulong)uVar13 >> 0x10);
        }
        iVar7 = (int)DAT_1018_05bc;
        uVar11 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
        if ((param_7 < iVar9) || ((param_7 <= iVar9 && (param_6 < uVar10)))) {
          puVar1 = (uint *)(iVar7 + 0x10);
          uVar8 = *puVar1;
          *puVar1 = *puVar1 + param_6;
          *(int *)(iVar7 + 0x12) = *(int *)(iVar7 + 0x12) + param_7 + (uint)CARRY2(uVar8,param_6);
          param_7 = 0;
          param_6 = 0;
        }
        else {
          puVar1 = (uint *)(iVar7 + 0x10);
          uVar8 = *puVar1;
          *puVar1 = *puVar1 + uVar10;
          *(int *)(iVar7 + 0x12) = *(int *)(iVar7 + 0x12) + iVar9 + (uint)CARRY2(uVar8,uVar10);
          bVar12 = param_6 < uVar10;
          param_6 = param_6 - uVar10;
          param_7 = (param_7 - iVar9) - (uint)bVar12;
        }
        uVar8 = FILEWRITE(uVar10,DAT_1018_0984,DAT_1018_0986);
        if (uVar8 != uVar10) {
          *(undefined1 *)((int)DAT_1018_05bc + 0x18) = 1;
        }
        if ((param_7 < 0) || ((param_7 < 1 && (param_6 == 0)))) {
          iVar9 = 0;
        }
        else {
          iVar9 = 1;
        }
        UPDATESCREEN(iVar9);
      }
      puVar1 = (uint *)(iVar9 + 0x10);
      uVar10 = *puVar1;
      *puVar1 = *puVar1 + param_6;
      *(int *)(iVar9 + 0x12) = *(int *)(iVar9 + 0x12) + param_7 + (uint)CARRY2(uVar10,param_6);
      FUN_1010_68e8(iVar4,in_DX,&local_14,unaff_SS,&local_12,unaff_SS);
      FUN_1010_6856();
      FUN_1010_6982();
      FUN_1010_6982();
      uVar11 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
      if ((*(int *)((int)DAT_1018_05bc + 0x16) != 0) ||
         (*(char *)((int)DAT_1018_05bc + 0x18) != '\0')) {
        FUN_1010_61e4();
      }
      cVar3 = '\0';
    }
  }
  return cVar3;
}


