
/* ==== FUN_004ca300 @ 004ca300 ==== 
 * signature: undefined __fastcall FUN_004ca300(int param_1)
 * body: 004ca300-004ca33a;004ca33e-004ca374;004ca378-004ca3a9;004ca3ad-004ca3e3;004ca3e7-004ca418;004ca41c-004ca452;004ca456-004ca489;004ca48d-004ca4c0;004ca4c4-004ca4f7;004ca4fb-004ca52e;004ca532-004ca57c;004ca580-004ca5b3;004ca5b7-004ca5ea;004ca5ee-004ca621;004ca625-004ca658;004ca65c-004ca68f;004ca693-004ca776
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ca33b-004ca33d 004ca375-004ca377 004ca3aa-004ca3ac 004ca3e4-004ca3e6 004ca419-004ca41b 004ca453-004ca455 004ca48a-004ca48c 004ca4c1-004ca4c3 004ca4f8-004ca4fa 004ca52f-004ca531 004ca57d-004ca57f 004ca5b4-004ca5b6 004ca5eb-004ca5ed 004ca622-004ca624 004ca659-004ca65b 004ca690-004ca692
 */

void __fastcall FUN_004ca300(int param_1)

{
  uint uVar1;
  void *this;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 auStack_4c [19];
  
  iVar5 = *(int *)(param_1 + 0x274);
  puVar2 = (undefined4 *)(param_1 + 0x19c);
  puVar6 = auStack_4c + 3;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
  }
  if (iVar5 != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____device_was_not_initiali_00606e0c);
  }
  puVar2 = auStack_4c + 3;
  puVar6 = (undefined4 *)(param_1 + 0x19c);
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar5 = (**(code **)(*DAT_00796264 + 0x68))();
  if (iVar5 != 0) {
    FUN_004c9c40(iVar5);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_tra_005e7188);
  }
  iVar5 = *(int *)(param_1 + 0x274);
  puVar2 = (undefined4 *)(param_1 + 0x1dc);
  puVar6 = auStack_4c;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
  }
  if (iVar5 != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____device_was_not_initiali_00606e0c);
  }
  puVar2 = auStack_4c;
  puVar6 = (undefined4 *)(param_1 + 0x1dc);
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar5 = (**(code **)(*DAT_00796264 + 0x68))();
  if (iVar5 != 0) {
    FUN_004c9c40(iVar5);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_tra_005e7188);
  }
  iVar5 = *(int *)(param_1 + 0x274);
  puVar2 = (undefined4 *)(param_1 + 0x21c);
  puVar6 = (undefined4 *)&stack0xffffffa8;
  for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
  }
  if (iVar5 != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____device_was_not_initiali_00606e0c);
  }
  puVar2 = (undefined4 *)&stack0xffffffa8;
  puVar6 = (undefined4 *)(param_1 + 0x21c);
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar6 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar6 = puVar6 + 1;
  }
  iVar5 = (**(code **)(*DAT_00796264 + 0x68))();
  if (iVar5 != 0) {
    FUN_004c9c40(iVar5);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_tra_005e7188);
  }
  iVar5 = (**(code **)(**(int **)(param_1 + 0x25c) + 0x5c))();
  if (iVar5 != 0) {
    FUN_004c9c40(iVar5);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____TEXTURE__error_setting_005f1a50);
  }
  iVar5 = (**(code **)(**(int **)(param_1 + 0x25c) + 0x5c))();
  if (iVar5 != 0) {
    FUN_004c9c40(iVar5);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____COLORKEY__error_settin_00607dd8);
  }
  iVar5 = (**(code **)(**(int **)(param_1 + 0x25c) + 0x5c))();
  if (iVar5 != 0) {
    FUN_004c9c40(iVar5);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____ZBUFFER__error_setting_005f1d04);
  }
  iVar5 = (**(code **)(**(int **)(param_1 + 0x25c) + 0x5c))();
  if (iVar5 == 0) {
    iVar5 = *(int *)(param_1 + 0x27c);
    FUN_004ca780(param_1);
    *(int *)(param_1 + 0x27c) = iVar5;
    iVar4 = (**(code **)(**(int **)(param_1 + 0x25c) + 0x5c))();
    if (iVar4 != 0) {
      FUN_004c9c40(iVar4);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_ren_005efda4);
    }
    iVar4 = (**(code **)(**(int **)(param_1 + 0x25c) + 0x5c))();
    if (iVar4 != 0) {
      FUN_004c9c40(iVar4);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_ren_005efda4);
    }
    iVar4 = (**(code **)(**(int **)(param_1 + 0x25c) + 100))();
    if (iVar4 != 0) {
      FUN_004c9c40(iVar4);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_ren_005efda4);
    }
    iVar4 = (**(code **)(**(int **)(param_1 + 0x25c) + 100))();
    if (iVar4 == 0) {
      iVar4 = (**(code **)(**(int **)(param_1 + 0x25c) + 100))(*(int **)(param_1 + 0x25c),6);
      if (iVar4 != 0) {
        FUN_004c9c40(iVar4);
                    /* WARNING: Subroutine does not return */
        FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_ren_005efda4);
      }
      iVar4 = (**(code **)(**(int **)(param_1 + 0x25c) + 100))
                        (*(int **)(param_1 + 0x25c),4,*(undefined4 *)(param_1 + 0x284));
      if (iVar4 == 0) {
        if (iVar5 == 0) {
          iVar5 = DAT_00608824;
          if (DAT_00608824 == -1) {
            return;
          }
        }
        else {
          uVar1 = *(uint *)(param_1 + 0x280);
          FUN_00406710(&stack0xffffff18,(float)((int)uVar1 >> 0x10) * 0.003921569,
                       (float)((int)uVar1 >> 8 & 0xff) * 0.003921569,
                       (float)(uVar1 & 0xff) * 0.003921569);
          puVar2 = (undefined4 *)FUN_004c1cc0(&DAT_00795fc0,DAT_00607814);
          this = (void *)*puVar2;
          FUN_00457c70(this,(undefined4 *)&stack0xffffff18);
          FUN_00457c30(this,(undefined4 *)&stack0xffffff18);
          iVar5 = DAT_00607814;
        }
        piVar3 = (int *)FUN_004c1cc0(&DAT_00795fc0,iVar5);
        FUN_00457bd0(*piVar3);
        return;
      }
      FUN_004c9c40(iVar4);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_ren_005efda4);
    }
    FUN_004c9c40(iVar4);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____FOG__error_setting_ren_005efda4);
  }
  FUN_004c9c40(iVar5);
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d_____BLENDING__error_settin_005f1934);
}


