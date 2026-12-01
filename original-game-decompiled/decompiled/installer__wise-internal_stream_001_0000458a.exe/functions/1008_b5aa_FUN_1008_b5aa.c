
/* ==== FUN_1008_b5aa @ 1008:b5aa ==== 
 * signature: undefined __cdecl16far FUN_1008_b5aa(byte * param_1, byte * param_2, int param_3, int param_4)
 * body: 1008:b5aa-1008:b77b
 */

void __cdecl16far FUN_1008_b5aa(byte *param_1,byte *param_2,int param_3,int param_4)

{
  byte *pbVar1;
  undefined2 uVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  int in_DX;
  uint uVar9;
  byte *pbVar10;
  undefined2 uVar11;
  byte *pbVar12;
  undefined4 uVar13;
  byte *local_e;
  undefined2 local_c;
  uint local_a;
  
  pbVar12 = param_1;
  if (param_1 != (byte *)CONCAT22(param_3,param_2)) {
    FUN_1000_0254((char *)param_1,(char *)CONCAT22(param_3,param_2),param_4);
    ((byte *)param_1)[param_4 + -1] = 0;
  }
LAB_1008_b5e9:
  do {
    local_c = (undefined2)((ulong)pbVar12 >> 0x10);
    local_e = (byte *)pbVar12;
    uVar11 = 0x1010;
    pbVar3 = (byte *)FUN_1010_99a2((char *)local_e,local_c,0x25);
    if (in_DX == 0 && pbVar3 == (byte *)0x0) {
      return;
    }
    for (uVar9 = 0; uVar2 = DAT_1018_0656, uVar9 < DAT_1018_049c; uVar9 = uVar9 + 1) {
      pbVar10 = (byte *)(uVar9 * 0x11 + DAT_1018_0654);
      iVar4 = LSTRLEN(uVar11,pbVar10);
      uVar11 = 0x1000;
      uVar7 = FUN_1000_03b0((byte *)CONCAT22(in_DX,pbVar3),(byte *)CONCAT22(uVar2,pbVar10),iVar4);
      if ((uVar7 == 0) && (*(char *)(uVar9 * 0x11 + DAT_1018_0654) != '\0')) break;
    }
    pbVar10 = pbVar3;
    if (DAT_1018_049c <= uVar9) {
      do {
        pbVar1 = pbVar10;
        pbVar10 = pbVar1 + 1;
        if (*pbVar10 == 0) break;
      } while (*pbVar10 != 0x25);
      if (*pbVar10 == 0x25) {
        pbVar10 = pbVar1 + 2;
      }
      uVar13 = LSTRLEN(uVar11,pbVar10);
      iVar4 = (int)((ulong)uVar13 >> 0x10);
      FUN_1000_0474((undefined2 *)CONCAT22(in_DX,pbVar3),(undefined2 *)CONCAT22(in_DX,pbVar10),
                    (int)uVar13 + 1);
      in_DX = iVar4;
      goto LAB_1008_b5e9;
    }
    iVar4 = LSTRLEN(uVar11,uVar9 * 0x11 + DAT_1018_0654);
    iVar5 = LSTRLEN(0x1098,pbVar3 + iVar4);
    uVar11 = 0x1098;
    iVar6 = LSTRLEN(0x1098,uVar9 * 0x100 + DAT_1018_04ae);
    uVar7 = param_4 - ((int)(pbVar3 + iVar6) - (int)(byte *)param_1);
    local_a = iVar5 + 1U;
    if ((int)uVar7 < (int)(iVar5 + 1U)) {
      local_a = uVar7;
    }
    if (0 < (int)local_a) {
      uVar11 = 0x1000;
      FUN_1000_0474((undefined2 *)CONCAT22(in_DX,pbVar3 + iVar6),
                    (undefined2 *)CONCAT22(in_DX,pbVar3 + iVar4),local_a);
    }
    uVar2 = DAT_1018_04b0;
    pcVar8 = (char *)(uVar9 * 0x100 + DAT_1018_04ae);
    pbVar12 = (byte *)LSTRLEN(uVar11,pcVar8);
    iVar4 = (int)((ulong)pbVar12 >> 0x10);
    pbVar10 = (byte *)pbVar12;
    if ((int)((byte *)param_1 + (param_4 - (int)pbVar3) + -1) < (int)pbVar10) {
      ((byte *)param_1)[param_4 + -1] = 0;
      pbVar10 = (byte *)param_1 + (param_4 - (int)pbVar3) + -1;
    }
    if (0 < (int)pbVar10) {
      FUN_1000_0254((char *)CONCAT22(in_DX,pbVar3),(char *)CONCAT22(uVar2,pcVar8),(int)pbVar10);
    }
    pbVar12 = (byte *)CONCAT22(in_DX,pbVar3 + (int)pbVar10);
    in_DX = iVar4;
  } while( true );
}


