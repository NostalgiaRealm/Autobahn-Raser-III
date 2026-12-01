
/* ==== FUN_004c14b4 @ 004c14b4 ==== 
 * signature: undefined __register FUN_004c14b4(int * param_1, byte * param_2)
 * body: 004c14b4-004c1617
 */

void FUN_004c14b4(int *param_1,byte *param_2)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte *extraout_EDX;
  byte *pbVar6;
  undefined4 *in_FS_OFFSET;
  bool bVar7;
  char *local_28;
  code *local_24;
  char *local_20;
  code *local_1c;
  code *local_18;
  int local_10;
  byte *local_c;
  int *local_8;
  
  iVar5 = 4;
  do {
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  local_18 = (code *)0x4c14d3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328((int)param_2);
  local_1c = thunk_FUN_0040391c;
  local_20 = (char *)*in_FS_OFFSET;
  *in_FS_OFFSET = &local_20;
  local_24 = (code *)0x4c14e9;
  local_18 = (code *)&stack0xfffffffc;
  iVar5 = (**(code **)(*local_8 + 0x14))();
  if (0 < iVar5) {
    local_24 = (code *)0x4c14f9;
    iVar5 = FUN_00404174((int)local_c);
    uVar2 = iVar5 - 1;
    pbVar6 = local_c;
    if (*(uint *)(local_c + -4) <= uVar2) {
      local_24 = (code *)0x4c1507;
      uVar2 = thunk_FUN_00402868(uVar2);
      pbVar6 = extraout_EDX;
    }
    uVar3 = uVar2 + 1;
    if (pbVar6[uVar2] != 0x3a) {
      local_24 = (code *)0x4c151c;
      uVar3 = FUN_0040417c((int *)&local_c,(undefined4 *)&DAT_004c162c);
    }
    local_10 = -1;
    do {
      bVar7 = SCARRY4(local_10,1);
      local_10 = local_10 + 1;
      if (bVar7) {
        local_24 = (code *)0x4c152e;
        thunk_FUN_00402868(uVar3);
      }
      local_24 = (code *)0x4c153c;
      (**(code **)(*local_8 + 0xc))(local_8,local_10,&local_1c);
      local_24 = (code *)0x4c1547;
      FUN_0040922c((byte *)local_1c,(int *)&local_18);
      local_24 = local_18;
      local_28 = (char *)0x4c1556;
      FUN_0040922c(local_c,(int *)&local_20);
      pcVar1 = local_24;
      local_24 = (code *)0x4c155f;
      iVar5 = FUN_00404460(local_20,(char *)pcVar1);
      if (iVar5 == 1) break;
      local_24 = (code *)0x4c1572;
      iVar4 = (**(code **)(*local_8 + 0x14))();
      uVar3 = iVar4 - 1;
      if (SBORROW4(iVar4,1)) {
        local_24 = (code *)0x4c157c;
        uVar3 = thunk_FUN_00402868(uVar3);
      }
    } while (local_10 < (int)uVar3);
    if (iVar5 == 1) {
      local_24 = (code *)0x4c1592;
      (**(code **)(*local_8 + 0x44))(local_8,local_10);
      local_24 = (code *)0x4c159a;
      iVar5 = (**(code **)(*local_8 + 0x14))();
      if (local_10 < iVar5) {
        do {
          local_24 = (code *)0x4c15b4;
          iVar5 = (**(code **)(*local_8 + 0x14))();
          if (local_10 < iVar5) {
            local_24 = (code *)0x4c15c7;
            (**(code **)(*local_8 + 0xc))(local_8,local_10,&local_24);
            pcVar1 = local_24;
            local_24 = (code *)0x4c15d4;
            iVar5 = FUN_00404460(" ",(char *)pcVar1);
            if (iVar5 != 1) goto LAB_004c15d7;
          }
          else {
LAB_004c15d7:
            local_24 = (code *)0x4c15e5;
            (**(code **)(*local_8 + 0xc))(local_8,local_10,&local_28);
            local_24 = (code *)0x4c15f2;
            iVar5 = FUN_00404460((char *)FUN_004c1644,local_28);
            if (iVar5 != 1) break;
          }
          local_24 = (code *)0x4c15ac;
          (**(code **)(*local_8 + 0x44))(local_8,local_10);
        } while( true );
      }
    }
  }
  *in_FS_OFFSET = local_20;
  local_18 = FUN_004c161f;
  local_1c = (code *)0x4c160f;
  FUN_00403efc((int *)&local_28,5);
  local_1c = (code *)0x4c1617;
  FUN_00403ed8((int *)&local_c);
  return;
}


