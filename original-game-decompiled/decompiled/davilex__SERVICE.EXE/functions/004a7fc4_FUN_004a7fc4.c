
/* ==== FUN_004a7fc4 @ 004a7fc4 ==== 
 * signature: undefined __register FUN_004a7fc4(int * param_1, byte * param_2, int * param_3)
 * body: 004a7fc4-004a81d0
 */

void FUN_004a7fc4(int *param_1,byte *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int extraout_ECX;
  byte *extraout_EDX;
  byte *pbVar4;
  undefined4 *in_FS_OFFSET;
  bool bVar5;
  char *pcVar6;
  char *pcStack_234;
  code *pcStack_230;
  code *pcStack_22c;
  byte local_224 [256];
  byte local_124 [256];
  byte *local_24;
  char *local_20;
  uint local_1c;
  uint local_18;
  char local_11;
  int *local_10;
  byte *local_c;
  int *local_8;
  
  local_20 = (char *)0x0;
  local_24 = (byte *)0x0;
  pcStack_22c = (code *)0x4a7fe7;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260((int)param_2);
  pcStack_230 = thunk_FUN_004038d4;
  pcStack_234 = (char *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_234;
  pcStack_22c = (code *)&stack0xfffffffc;
  FUN_00403e30(local_10);
  iVar1 = (**(code **)(*local_8 + 0x14))();
  if (iVar1 != 0) {
    local_18 = 0xffffffff;
    iVar1 = FUN_004040ac((int)local_c);
    uVar2 = iVar1 - 1;
    pbVar4 = local_c;
    if (*(uint *)(local_c + -4) <= uVar2) {
      uVar2 = thunk_FUN_00402890(uVar2);
      pbVar4 = extraout_EDX;
    }
    uVar3 = uVar2 + 1;
    if (pbVar4[uVar2] != 0x3a) {
      uVar3 = FUN_004040b4((int *)&local_c,(undefined4 *)&DAT_004a81e8);
    }
    do {
      bVar5 = SCARRY4(local_18,1);
      local_18 = local_18 + 1;
      if (bVar5) {
        thunk_FUN_00402890(uVar3);
      }
      (**(code **)(*local_8 + 0xc))(local_8,local_18,&local_24);
      FUN_00408e6c(local_24,(int *)&local_20);
      pcVar6 = local_20;
      FUN_00408e6c(local_c,(int *)&local_24);
      iVar1 = FUN_00404394((char *)local_24,pcVar6);
      local_11 = iVar1 == 1;
      if ((bool)local_11) break;
      iVar1 = (**(code **)(*local_8 + 0x14))();
      uVar3 = iVar1 - 1;
      if (SBORROW4(iVar1,1)) {
        uVar3 = thunk_FUN_00402890(uVar3);
      }
    } while (uVar3 != local_18);
    if (local_11 != '\0') {
      (**(code **)(*local_8 + 0xc))(local_8,local_18,local_10);
      local_1c = FUN_00404394(":",(char *)*local_10);
      iVar1 = local_1c + 1;
      if (SCARRY4(local_1c,1)) {
        thunk_FUN_00402890(local_1c);
        iVar1 = extraout_ECX;
      }
      FUN_004042f0(local_10,1,iVar1);
      FUN_004090a0(*local_10,(int *)&local_20);
      uVar2 = FUN_00403ec8(local_10,(int)local_20);
      bVar5 = SCARRY4(local_18,1);
      local_18 = local_18 + 1;
      if (bVar5) {
        thunk_FUN_00402890(uVar2);
      }
      while( true ) {
        iVar1 = (**(code **)(*local_8 + 0x14))();
        uVar2 = iVar1 - 1;
        if (SBORROW4(iVar1,1)) {
          uVar2 = thunk_FUN_00402890(uVar2);
        }
        if ((int)uVar2 < (int)local_18) break;
        (**(code **)(*local_8 + 0xc))(local_8,local_18,&local_20);
        iVar1 = FUN_00404394(":",local_20);
        if (iVar1 != 0) break;
        (**(code **)(*local_8 + 0xc))(local_8,local_18,&local_24,FUN_004a81f4,*local_10);
        pcStack_234 = (char *)0x4a8129;
        FUN_004090a0((int)local_24,(int *)&local_20);
        pcStack_234 = local_20;
        uVar2 = FUN_0040416c(local_10,3);
        bVar5 = SCARRY4(local_18,1);
        local_18 = local_18 + 1;
        if (bVar5) {
          thunk_FUN_00402890(uVar2);
        }
      }
      FUN_00404088(local_224,(undefined4 *)*local_10,0xff);
      FUN_004a5c64(local_224,local_124);
      FUN_00404050(local_10,local_124);
    }
  }
  *in_FS_OFFSET = pcStack_234;
  pcStack_22c = FUN_004a81d8;
  pcStack_230 = (code *)0x4a81c8;
  FUN_00403e54((int *)&local_24,2);
  pcStack_230 = (code *)0x4a81d0;
  FUN_00403e30((int *)&local_c);
  return;
}


