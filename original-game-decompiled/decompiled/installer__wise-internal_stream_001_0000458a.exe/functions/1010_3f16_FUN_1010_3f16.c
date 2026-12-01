
/* ==== FUN_1010_3f16 @ 1010:3f16 ==== 
 * signature: undefined __cdecl16far FUN_1010_3f16(char * param_1, undefined2 param_2, uint param_3, int param_4)
 * body: 1010:3f16-1010:4168
 */

void __cdecl16far FUN_1010_3f16(char *param_1,undefined2 param_2,uint param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  uint extraout_DX;
  uint extraout_DX_00;
  uint uVar3;
  uint extraout_DX_01;
  int unaff_SS;
  char local_47a [256];
  byte local_37a;
  char local_20d [259];
  char local_10a [256];
  char *local_a;
  uint uStack_8;
  char *local_6;
  uint local_4;
  
  iVar1 = FUN_1010_631e(param_1,param_2,7,local_47a,unaff_SS);
  while (iVar1 == 0) {
    LSTRCPY(0x1010,param_1,param_2,local_10a);
    uVar3 = extraout_DX;
    local_6 = FUN_1010_9a12(local_10a,unaff_SS,0x5c);
    if (*local_6 == '\\') {
      local_6 = local_6 + 1;
    }
    local_4 = uVar3;
    LSTRCPY(0x1010,local_47a,unaff_SS,local_6);
    if (param_4 == 0) {
      if (local_47a[0] != '.') {
        local_4 = 0x20;
        if ((param_3 & 1) != 0) {
          local_4 = 0x21;
        }
        if ((param_3 & 2) != 0) {
          local_4 = local_4 | 2;
        }
        if ((param_3 & 4) != 0) {
          local_4 = local_4 | 4;
        }
        if ((param_3 & 0x10) != 0) {
          local_4 = local_4 & 0xffdf;
        }
        FUN_1010_6238();
      }
    }
    else if ((local_37a & 0x10) == 0) {
      FUN_1010_6238();
      if (DAT_1018_058d != '\0') {
        FUN_1008_d14a(local_10a,unaff_SS,0,0,0,0,0,0,(undefined2 *)0x0,0,(uint *)0x0);
      }
      FUN_1010_61e4();
    }
    iVar1 = FUN_1010_6516((int)local_47a,unaff_SS);
  }
  FUN_1010_65bc((int)local_47a,unaff_SS);
  if ((param_3 & 8) != 0) {
    LSTRCPY(0x1010,param_1,param_2,local_10a);
    pcVar2 = FUN_1010_9a12(local_10a,unaff_SS,0x5c);
    LSTRCPY(0x1010,0xb5e0,0x1010,pcVar2);
    uVar3 = extraout_DX_00;
    iVar1 = FUN_1010_631e(local_10a,unaff_SS,0x10,local_47a,unaff_SS);
    while (iVar1 == 0) {
      if (((local_37a & 0x10) != 0) && (local_47a[0] != '.')) {
        pcVar2 = FUN_1010_9a12(param_1,param_2,0x5c);
        local_4 = uVar3;
        LSTRCPY(0x1010,local_10a,unaff_SS,local_20d + 3);
        iVar1 = LSTRLEN(0x1098,local_20d + 3);
        LSTRCPY(0x1098,local_47a,unaff_SS,local_20d + iVar1);
        LSTRCAT(0x1098,pcVar2,local_4,local_20d + 3);
        uVar3 = extraout_DX_01;
        pcVar2 = FUN_1008_d4d6(local_20d + 3,unaff_SS);
        _local_a = (char *)CONCAT22(uVar3,pcVar2);
        FUN_1010_3f16(local_20d + 3,unaff_SS,param_3,param_4);
        if ((param_4 != 0) && ((param_3 & 4) != 0)) {
          ((char *)_local_a)[-1] = '\0';
          FUN_1010_6146();
        }
      }
      iVar1 = FUN_1010_6516((int)local_47a,unaff_SS);
    }
    FUN_1010_65bc((int)local_47a,unaff_SS);
  }
  return;
}


