
/* ==== FUN_004c0ea8 @ 004c0ea8 ==== 
 * signature: undefined __register FUN_004c0ea8(int * param_1, byte * param_2, int * param_3)
 * body: 004c0ea8-004c10c3
 */

void FUN_004c0ea8(int *param_1,byte *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int extraout_ECX;
  byte *extraout_EDX;
  byte *pbVar4;
  int *in_FS_OFFSET;
  bool bVar5;
  char *pcVar6;
  int iStack_248;
  code *pcStack_244;
  code *pcStack_240;
  byte local_238 [256];
  byte local_138 [256];
  char *local_38;
  int local_34;
  int local_30;
  undefined4 *local_2c;
  char *local_28;
  byte *local_24;
  char *local_20;
  uint local_1c;
  uint local_18;
  char local_11;
  int *local_10;
  byte *local_c;
  int *local_8;
  
  local_38 = (char *)0x0;
  local_30 = 0;
  local_34 = 0;
  local_2c = (undefined4 *)0x0;
  local_20 = (char *)0x0;
  local_28 = (char *)0x0;
  local_24 = (byte *)0x0;
  pcStack_240 = (code *)0x4c0eda;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328((int)param_2);
  pcStack_244 = thunk_FUN_0040391c;
  iStack_248 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_248;
  pcStack_240 = (code *)&stack0xfffffffc;
  FUN_00403ed8(local_10);
  iVar1 = (**(code **)(*local_8 + 0x14))();
  if (iVar1 != 0) {
    local_18 = 0xffffffff;
    iVar1 = FUN_00404174((int)local_c);
    uVar2 = iVar1 - 1;
    pbVar4 = local_c;
    if (*(uint *)(local_c + -4) <= uVar2) {
      uVar2 = thunk_FUN_00402868(uVar2);
      pbVar4 = extraout_EDX;
    }
    uVar3 = uVar2 + 1;
    if (pbVar4[uVar2] != 0x3a) {
      uVar3 = FUN_0040417c((int *)&local_c,(undefined4 *)&DAT_004c10d8);
    }
    do {
      bVar5 = SCARRY4(local_18,1);
      local_18 = local_18 + 1;
      if (bVar5) {
        thunk_FUN_00402868(uVar3);
      }
      (**(code **)(*local_8 + 0xc))(local_8,local_18,&local_24);
      FUN_0040922c(local_24,(int *)&local_20);
      pcVar6 = local_20;
      FUN_0040922c(local_c,(int *)&local_28);
      iVar1 = FUN_00404460(local_28,pcVar6);
      local_11 = iVar1 == 1;
      if ((bool)local_11) break;
      iVar1 = (**(code **)(*local_8 + 0x14))();
      uVar3 = iVar1 - 1;
      if (SBORROW4(iVar1,1)) {
        uVar3 = thunk_FUN_00402868(uVar3);
      }
    } while (uVar3 != local_18);
    if (local_11 != '\0') {
      (**(code **)(*local_8 + 0xc))(local_8,local_18,local_10);
      local_1c = FUN_00404460(":",(char *)*local_10);
      iVar1 = local_1c + 1;
      if (SCARRY4(local_1c,1)) {
        thunk_FUN_00402868(local_1c);
        iVar1 = extraout_ECX;
      }
      FUN_004043bc(local_10,1,iVar1);
      FUN_004094c0(*local_10,(int *)&local_2c);
      uVar2 = FUN_00403f2c(local_10,local_2c);
      bVar5 = SCARRY4(local_18,1);
      local_18 = local_18 + 1;
      if (bVar5) {
        thunk_FUN_00402868(uVar2);
      }
      while( true ) {
        iVar1 = (**(code **)(*local_8 + 0x14))();
        uVar2 = iVar1 - 1;
        if (SBORROW4(iVar1,1)) {
          uVar2 = thunk_FUN_00402868(uVar2);
        }
        if ((int)uVar2 < (int)local_18) break;
        (**(code **)(*local_8 + 0xc))(local_8,local_18,&local_38);
        iVar1 = FUN_00404460(":",local_38);
        if (iVar1 != 0) break;
        (**(code **)(*local_8 + 0xc))(local_8,local_18,&local_34,FUN_004c10e4,*local_10);
        iStack_248 = 0x4c101c;
        FUN_004094c0(local_34,&local_30);
        iStack_248 = local_30;
        uVar2 = FUN_00404234(local_10,3);
        bVar5 = SCARRY4(local_18,1);
        local_18 = local_18 + 1;
        if (bVar5) {
          thunk_FUN_00402868(uVar2);
        }
      }
      FUN_00404150(local_238,(undefined4 *)*local_10,0xff);
      FUN_004bea44(local_238,local_138);
      FUN_004040fc(local_10,local_138);
    }
  }
  *in_FS_OFFSET = iStack_248;
  pcStack_240 = FUN_004c10cb;
  pcStack_244 = (code *)0x4c10bb;
  FUN_00403efc((int *)&local_38,7);
  pcStack_244 = (code *)0x4c10c3;
  FUN_00403ed8((int *)&local_c);
  return;
}


