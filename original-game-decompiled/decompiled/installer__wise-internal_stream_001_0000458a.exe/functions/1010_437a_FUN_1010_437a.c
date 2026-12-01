
/* ==== FUN_1010_437a @ 1010:437a ==== 
 * signature: undefined2 __cdecl16far FUN_1010_437a(undefined2 param_1, undefined2 param_2, undefined2 * param_3, undefined2 param_4, char * param_5, undefined2 param_6, undefined2 * param_7, int param_8, undefined2 param_9)
 * body: 1010:437a-1010:456e
 */

undefined2 __cdecl16far
FUN_1010_437a(undefined2 param_1,undefined2 param_2,undefined2 *param_3,undefined2 param_4,
             char *param_5,undefined2 param_6,undefined2 *param_7,int param_8,undefined2 param_9)

{
  char *pcVar1;
  undefined2 uVar2;
  int in_DX;
  int extraout_DX;
  int iVar3;
  int extraout_DX_00;
  int extraout_DX_01;
  int extraout_DX_02;
  int extraout_DX_03;
  undefined2 *puVar4;
  undefined2 uVar5;
  
  *param_5 = '\0';
  pcVar1 = (char *)FUN_1000_02c2((char *)0xb3ba,0x1010);
  if ((((in_DX != 0 || pcVar1 != (char *)0x0) && ((*(byte *)(*pcVar1 + 0x209) & 3) != 0)) &&
      (pcVar1[1] == ':')) && (pcVar1[2] == '\\')) {
    FUN_1000_0254((char *)CONCAT22(param_6,param_5),(char *)CONCAT22(in_DX,pcVar1),3);
    param_5[3] = '\0';
  }
  uVar5 = 0x1000;
  if (*param_5 == '\0') {
    uVar5 = 0x1098;
    LSTRCPY(0x1000,0xbcc6,0x1010,param_5);
  }
  if ((*(byte *)(*param_5 + 0x209) & 2) != 0) {
    *param_5 = *param_5 + -0x20;
  }
  LSTRCAT(uVar5,param_1,param_2,param_5);
  iVar3 = extraout_DX;
  uVar5 = FUN_1010_6674(param_5,param_6,0,0);
  *param_3 = uVar5;
  param_3[1] = iVar3;
  puVar4 = (undefined2 *)param_7;
  uVar5 = (undefined2)((ulong)param_7 >> 0x10);
  if (iVar3 < 0) {
    *param_5 = 'C';
    uVar2 = FUN_1010_6674(param_5,param_6,0,0);
    *param_3 = uVar2;
    param_3[1] = iVar3;
    if (iVar3 < 0) {
      LSTRCPY(0x1010,0xbb4c,0x1010,param_5 + 3);
      iVar3 = extraout_DX_00;
      uVar2 = FUN_1010_6674(param_5,param_6,1,1);
      *param_7 = uVar2;
      puVar4[1] = iVar3;
      if (iVar3 < 0) {
        *param_5 = 'A';
        LSTRCPY(0x1010,param_1,param_2,param_5 + 3);
        iVar3 = extraout_DX_01;
        uVar2 = FUN_1010_6674(param_5,param_6,0,0);
        *param_3 = uVar2;
        param_3[1] = iVar3;
        if (-1 < iVar3) goto LAB_1010_450c;
        LSTRCPY(0x1010,0xbb4c,0x1010,param_5 + 3);
        iVar3 = extraout_DX_02;
        uVar2 = FUN_1010_6674(param_5,param_6,1,1);
        *param_7 = uVar2;
        puVar4[1] = iVar3;
        if (iVar3 < 0) {
          return 1;
        }
      }
      FUN_1010_6982();
    }
  }
LAB_1010_450c:
  LSTRCPY(0x1010,param_5,param_6,param_8);
  LSTRCPY(0x1098,0xbb4c,0x1010,param_8 + 3);
  LSTRCPY(0x1098,param_1,param_2,param_5 + 3);
  iVar3 = extraout_DX_03;
  uVar2 = FUN_1010_6674(param_8,param_9,1,1);
  *param_7 = uVar2;
  puVar4[1] = iVar3;
  if (iVar3 < 0) {
    return 1;
  }
  return 0;
}


