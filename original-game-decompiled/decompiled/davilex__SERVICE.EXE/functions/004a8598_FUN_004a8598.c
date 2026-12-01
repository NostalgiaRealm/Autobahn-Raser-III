
/* ==== FUN_004a8598 @ 004a8598 ==== 
 * signature: undefined __register FUN_004a8598(int * param_1, byte * param_2)
 * body: 004a8598-004a86f9
 */

void FUN_004a8598(int *param_1,byte *param_2)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *extraout_EDX;
  byte *pbVar5;
  undefined4 *in_FS_OFFSET;
  bool bVar6;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  byte *local_1c;
  char *local_18;
  char local_11;
  int local_10;
  byte *local_c;
  int *local_8;
  
  local_18 = (char *)0x0;
  local_1c = (byte *)0x0;
  pcStack_24 = (code *)0x4a85b5;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404260((int)param_2);
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_24 = (code *)&stack0xfffffffc;
  iVar2 = (**(code **)(*local_8 + 0x14))();
  if (0 < iVar2) {
    iVar2 = FUN_004040ac((int)local_c);
    uVar3 = iVar2 - 1;
    pbVar5 = local_c;
    if (*(uint *)(local_c + -4) <= uVar3) {
      uVar3 = thunk_FUN_00402890(uVar3);
      pbVar5 = extraout_EDX;
    }
    uVar4 = uVar3 + 1;
    if (pbVar5[uVar3] != 0x3a) {
      uVar4 = FUN_004040b4((int *)&local_c,(undefined4 *)&DAT_004a8710);
    }
    local_10 = -1;
    do {
      bVar6 = SCARRY4(local_10,1);
      local_10 = local_10 + 1;
      if (bVar6) {
        thunk_FUN_00402890(uVar4);
      }
      (**(code **)(*local_8 + 0xc))(local_8,local_10,&local_1c);
      FUN_00408e6c(local_1c,(int *)&local_18);
      pcVar1 = local_18;
      FUN_00408e6c(local_c,(int *)&local_1c);
      iVar2 = FUN_00404394((char *)local_1c,pcVar1);
      local_11 = iVar2 == 1;
      if ((bool)local_11) break;
      iVar2 = (**(code **)(*local_8 + 0x14))();
      uVar4 = iVar2 - 1;
      if (SBORROW4(iVar2,1)) {
        uVar4 = thunk_FUN_00402890(uVar4);
      }
    } while (local_10 < (int)uVar4);
    if (local_11 != '\0') {
      (**(code **)(*local_8 + 0x44))(local_8,local_10);
      iVar2 = (**(code **)(*local_8 + 0x14))();
      if (local_10 < iVar2) {
        do {
          iVar2 = (**(code **)(*local_8 + 0x14))();
          if (local_10 < iVar2) {
            (**(code **)(*local_8 + 0xc))(local_8,local_10,&local_18);
            iVar2 = FUN_00404394(" ",local_18);
            if (iVar2 != 1) goto LAB_004a86b9;
          }
          else {
LAB_004a86b9:
            (**(code **)(*local_8 + 0xc))(local_8,local_10,&local_18);
            iVar2 = FUN_00404394((char *)FUN_004a8728,local_18);
            if (iVar2 != 1) break;
          }
          (**(code **)(*local_8 + 0x44))(local_8,local_10);
        } while( true );
      }
    }
  }
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_004a8701;
  pcStack_28 = (code *)0x4a86f1;
  FUN_00403e54((int *)&local_1c,2);
  pcStack_28 = (code *)0x4a86f9;
  FUN_00403e30((int *)&local_c);
  return;
}


