
/* ==== FUN_1010_69b6 @ 1010:69b6 ==== 
 * signature: undefined __cdecl16far FUN_1010_69b6(uint * param_1, uint param_2, int param_3)
 * body: 1010:69b6-1010:6bbe
 */

void __cdecl16far FUN_1010_69b6(uint *param_1,uint param_2,int param_3)

{
  uint uVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  uint in_DX;
  uint extraout_DX;
  uint extraout_DX_00;
  uint *puVar5;
  undefined2 uVar6;
  int unaff_SS;
  undefined4 uVar7;
  char local_37a [610];
  char local_118 [14];
  undefined1 local_10a [256];
  undefined4 local_a;
  char *local_6;
  uint local_4;
  
  if ((((char)*param_1 != '\0') && (*(char *)((int)param_1 + 1) == ':')) &&
     ((char)param_1[1] == '\0')) {
    return;
  }
  pcVar3 = FUN_1010_99a2((char *)param_1,param_2,0x5c);
  in_DX = in_DX | (uint)pcVar3;
  if (in_DX == 0) {
    LSTRCPY(0x1010,param_1,param_2,local_10a);
    FUN_1000_010e(param_1,param_2,0x100);
    Ordinal_6(0x1000,param_1,param_2,param_1,param_2);
    uVar6 = 0x1010;
    cVar2 = FUN_1010_99da((char *)param_1,param_2);
    if (cVar2 != '\\') {
      uVar6 = 0x1098;
      LSTRCAT(0x1010,0xb33c,0x1010,param_1);
    }
    LSTRCAT(uVar6,local_10a,unaff_SS,param_1);
    in_DX = extraout_DX;
  }
  local_a = (char *)CONCAT22(param_2,(char *)local_a);
  if ((((*(byte *)((char)*param_1 + 0x209) & 3) != 0) && (*(char *)((int)param_1 + 1) == ':')) &&
     ((*(byte *)((char)*param_1 + 0x209) & 2) != 0)) {
    *(char *)param_1 = (char)*param_1 + -0x20;
  }
  puVar5 = param_1;
  if (((char)*param_1 == '\\') && (*(char *)((int)param_1 + 1) == '\\')) {
    puVar5 = param_1 + 1;
    local_6 = FUN_1010_99a2((char *)puVar5,param_2,0x5c);
    local_4 = in_DX;
    if (in_DX == 0 && local_6 == (char *)0x0) {
      uVar7 = LSTRLEN(0x1010,puVar5);
      in_DX = (uint)((ulong)uVar7 >> 0x10);
      puVar5 = (uint *)((int)puVar5 + (int)uVar7);
    }
    else {
      puVar5 = (uint *)(local_6 + 1);
      local_a = (char *)CONCAT22(in_DX,(char *)local_a);
    }
  }
  local_6 = FUN_1010_99a2((char *)puVar5,local_a._2_2_,0x5c);
  local_4 = in_DX;
  if (in_DX == 0 && local_6 == (char *)0x0) {
    uVar7 = LSTRLEN(0x1010,puVar5);
    in_DX = (uint)((ulong)uVar7 >> 0x10);
    pcVar3 = (char *)((int)puVar5 + (int)uVar7);
  }
  else {
    pcVar3 = local_6 + 1;
    local_a = (char *)((ulong)in_DX << 0x10);
  }
  do {
    local_a = (char *)CONCAT22(local_a._2_2_,pcVar3);
    do {
      if (*local_a == '\0') {
        return;
      }
      uVar6 = 0x1010;
      pcVar3 = FUN_1010_99a2((char *)local_a,(int)((ulong)local_a >> 0x10),0x5c);
      local_4 = in_DX;
      if (in_DX == 0 && pcVar3 == (char *)0x0) {
        uVar6 = 0x1098;
        iVar4 = LSTRLEN(0x1010,(char *)local_a);
        pcVar3 = (char *)local_a + iVar4;
        local_4 = local_a._2_2_;
      }
      uVar1 = local_4;
      LSTRCPY(uVar6,pcVar3,local_4,local_10a);
      *pcVar3 = '\0';
      iVar4 = FUN_1010_631e(param_1,param_2,0x17,local_37a,unaff_SS);
      if (iVar4 == 0) {
        if (((param_3 == 0) && (DAT_1018_048c != 0)) && (local_118[0] != '\0')) {
          pcVar3 = local_118;
        }
        else {
          pcVar3 = local_37a;
        }
        LSTRCPY(0x1010,pcVar3,unaff_SS,(char *)local_a);
      }
      FUN_1010_65bc((int)local_37a,unaff_SS);
      iVar4 = LSTRLEN(0x1010,param_1);
      pcVar3 = (char *)(iVar4 + (int)param_1);
      local_a._2_2_ = param_2;
      LSTRCAT(0x1098,local_10a,unaff_SS,param_1);
      local_a = (char *)CONCAT22(local_a._2_2_,pcVar3);
      in_DX = extraout_DX_00;
    } while (*pcVar3 != '\\');
    pcVar3 = pcVar3 + 1;
  } while( true );
}


