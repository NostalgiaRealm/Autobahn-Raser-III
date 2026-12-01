
/* ==== TmsCustomMessage.get_ContentType @ 004c7680 ==== 
 * signature: undefined __register TmsCustomMessage.get_ContentType(int param_1, byte * param_2)
 * body: 004c7680-004c788a
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TmsCustomMessage_get_ContentType(int param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar5;
  byte bVar6;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  uint *local_28;
  byte *local_24;
  undefined *local_20;
  int local_1c;
  int local_18;
  char local_11;
  int local_10;
  byte *local_c;
  int local_8;
  
  bVar6 = 0;
  pcStack_34 = (code *)&stack0xfffffffc;
  local_28 = (uint *)0x0;
  local_20 = (undefined *)0x0;
  local_24 = (byte *)0x0;
  local_18 = 0;
  pcStack_38 = thunk_FUN_0040391c;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  local_c = param_2;
  local_8 = param_1;
  if (*(char *)(param_1 + 0x128) == '\x01') {
    *(undefined1 *)(param_1 + 0x138) = 0;
    *param_2 = 0;
  }
  else {
    iVar1 = FUN_004c0aec(*(int *)(param_1 + 0x134));
    local_11 = 0 < iVar1;
    iVar1 = FUN_004c0aec(*(int *)(local_8 + 0x134));
    uVar2 = iVar1 - 1;
    if (SBORROW4(iVar1,1)) {
      uVar2 = thunk_FUN_00402868(uVar2);
    }
    if (-1 < (int)uVar2) {
      local_1c = uVar2 + 1;
      local_10 = 0;
      do {
        iVar1 = FUN_004c0ac8(*(int *)(local_8 + 0x134),local_10);
        FUN_004040fc((int *)&local_24,(byte *)(iVar1 + 8));
        FUN_00409268(local_24,(int *)&local_20);
        FUN_00409c7c(local_20,&local_18);
        uVar5 = local_11 == '\0';
        if ((bool)uVar5) {
LAB_004c7763:
          local_11 = '\0';
        }
        else {
          FUN_0040437c(local_18,1,5,(int *)&local_28);
          FUN_00404284(local_28,(uint *)"_alt.");
          if (!(bool)uVar5) goto LAB_004c7763;
          local_11 = '\x01';
        }
        local_10 = local_10 + 1;
        local_1c = local_1c + -1;
      } while (local_1c != 0);
    }
    if (local_11 == '\0') {
      iVar1 = (**(code **)(**(int **)(local_8 + 0x130) + 0x14))();
      if (iVar1 == 0) {
        iVar1 = FUN_004c0aec(*(int *)(local_8 + 0x134));
        if (iVar1 == 1) {
          iVar1 = FUN_004c0ac8(*(int *)(local_8 + 0x134),0);
          FUN_00402d00((byte *)(local_8 + 0x138),(byte *)(iVar1 + 0x108));
        }
        else {
          iVar1 = FUN_004c0aec(*(int *)(local_8 + 0x134));
          if (iVar1 < 2) {
            puVar4 = (undefined4 *)(local_8 + 0x13c + (uint)bVar6 * -8);
            builtin_strncpy((char *)(local_8 + 0x138),"\ntex",4);
            puVar3 = puVar4 + (uint)bVar6 * -2 + 1;
            *puVar4 = *(undefined4 *)("multipart/mixed\ntext/plain" + (uint)bVar6 * -8 + 0x13);
            *(undefined2 *)puVar3 =
                 *(undefined2 *)
                  ("multipart/mixed\ntext/plain" + (uint)bVar6 * -8 + (uint)bVar6 * -8 + 0x17);
            *(char *)((int)puVar3 + (uint)bVar6 * -4 + 2) =
                 ("multipart/mixed\ntext/plain" + (uint)bVar6 * -8 + (uint)bVar6 * -8 + 0x17)
                 [((uint)bVar6 * -2 + 1) * 2];
          }
          else {
            puVar4 = (undefined4 *)&DAT_004c78c0;
            puVar3 = (undefined4 *)(local_8 + 0x138);
            for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
              *puVar3 = *puVar4;
              puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
              puVar3 = puVar3 + (uint)bVar6 * -2 + 1;
            }
          }
        }
      }
      else {
        iVar1 = FUN_004c0aec(*(int *)(local_8 + 0x134));
        if (iVar1 < 1) {
          puVar4 = (undefined4 *)(local_8 + 0x13c + (uint)bVar6 * -8);
          builtin_strncpy((char *)(local_8 + 0x138),"\ntex",4);
          puVar3 = puVar4 + (uint)bVar6 * -2 + 1;
          *puVar4 = *(undefined4 *)("multipart/mixed\ntext/plain" + (uint)bVar6 * -8 + 0x13);
          *(undefined2 *)puVar3 =
               *(undefined2 *)
                ("multipart/mixed\ntext/plain" + (uint)bVar6 * -8 + (uint)bVar6 * -8 + 0x17);
          *(char *)((int)puVar3 + (uint)bVar6 * -4 + 2) =
               ("multipart/mixed\ntext/plain" + (uint)bVar6 * -8 + (uint)bVar6 * -8 + 0x17)
               [((uint)bVar6 * -2 + 1) * 2];
        }
        else {
          puVar4 = (undefined4 *)&DAT_004c78c0;
          puVar3 = (undefined4 *)(local_8 + 0x138);
          for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar3 = *puVar4;
            puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
            puVar3 = puVar3 + (uint)bVar6 * -2 + 1;
          }
        }
      }
    }
    else {
      puVar4 = (undefined4 *)&DAT_004c78a8;
      puVar3 = (undefined4 *)(local_8 + 0x138);
      for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar4;
        puVar4 = puVar4 + (uint)bVar6 * -2 + 1;
        puVar3 = puVar3 + (uint)bVar6 * -2 + 1;
      }
      *(undefined2 *)puVar3 = *(undefined2 *)puVar4;
    }
    FUN_00402d00(local_c,(byte *)(local_8 + 0x138));
  }
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_004c7892;
  pcStack_38 = (code *)0x4c7882;
  FUN_00403efc((int *)&local_28,3);
  pcStack_38 = (code *)0x4c788a;
  FUN_00403ed8(&local_18);
  return;
}


