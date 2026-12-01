
/* ==== FUN_004c74b0 @ 004c74b0 ==== 
 * signature: undefined __register FUN_004c74b0(int param_1, int * param_2)
 * body: 004c74b0-004c75cc;004c75d9-004c7639
 */

void FUN_004c74b0(int param_1,int *param_2)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar5;
  undefined4 uStack_50;
  code *pcStack_4c;
  uint *puStack_48;
  uint *puStack_44;
  code *pcStack_40;
  code *pcStack_3c;
  undefined *local_2c;
  uint *local_28;
  uint *local_24;
  int local_20;
  char local_19;
  byte *local_18;
  byte *local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  pcStack_3c = (code *)&stack0xfffffffc;
  local_24 = (uint *)0x0;
  local_28 = (uint *)0x0;
  local_2c = (undefined *)0x0;
  local_14 = (byte *)0x0;
  local_18 = (byte *)0x0;
  pcStack_40 = thunk_FUN_004038d4;
  puStack_44 = (uint *)*in_FS_OFFSET;
  *in_FS_OFFSET = &puStack_44;
  puStack_48 = (uint *)0x4c74e9;
  local_c = param_2;
  local_8 = param_1;
  FUN_004c7250(param_1,param_2);
  local_19 = '\0';
  puStack_48 = (uint *)0x4c74f8;
  iVar3 = (**(code **)(**(int **)(local_8 + 0x2c) + 0x14))();
  uVar4 = iVar3 - 1;
  if (SBORROW4(iVar3,1)) {
    puStack_48 = (uint *)0x4c7502;
    uVar4 = thunk_FUN_00402890(uVar4);
  }
  if (-1 < (int)uVar4) {
    local_20 = uVar4 + 1;
    uVar5 = local_20 == 0;
    local_10 = 0;
    do {
      puStack_48 = (uint *)0x4c7526;
      (**(code **)(**(int **)(local_8 + 0x2c) + 0xc))(*(int **)(local_8 + 0x2c),local_10,&local_14);
      puStack_48 = (uint *)0x4c7534;
      (**(code **)(**(int **)(local_8 + 0x1c) + 0x6c))(*(int **)(local_8 + 0x1c),&local_24);
      puStack_48 = local_24;
      pcStack_4c = FUN_004c7650;
      uStack_50 = 0x4c754d;
      (**(code **)(**(int **)(local_8 + 0x2c) + 0xc))(*(int **)(local_8 + 0x2c),local_10,&local_2c);
      puStack_44 = (uint *)0x4c7558;
      FUN_0040988c(local_2c,(int *)&local_28);
      puStack_44 = local_28;
      puStack_48 = (uint *)0x4c7568;
      FUN_0040416c((int *)&local_18,3);
      puStack_48 = (uint *)0x4c7573;
      FUN_00408e6c(local_14,(int *)&local_24);
      puStack_48 = local_24;
      pcStack_4c = (code *)0x4c7582;
      FUN_00408e6c(local_18,(int *)&local_28);
      puVar1 = puStack_48;
      puStack_48 = (uint *)0x4c758b;
      FUN_004041bc(puVar1,local_28);
      if (!(bool)uVar5) {
        puStack_48 = (uint *)0x4c7595;
        cVar2 = FUN_004c7398(local_14);
        if (cVar2 == '\0') {
          if (local_19 == '\0') {
            puStack_48 = (uint *)0x4c75ec;
            FUN_00406310(&PTR_DAT_004c74a8,(int *)&local_24);
            puStack_48 = (uint *)0x4c75f4;
            FUN_004cad10((undefined *)local_24);
            local_19 = '\x01';
          }
          puStack_48 = (uint *)0x4c7606;
          (**(code **)(**(int **)(local_8 + 0x2c) + 0x44))(*(int **)(local_8 + 0x2c),local_10);
        }
        else {
          pcStack_4c = thunk_FUN_004036cc;
          uStack_50 = *in_FS_OFFSET;
          *in_FS_OFFSET = &uStack_50;
          puStack_48 = (uint *)&stack0xfffffffc;
          FUN_004caf68(local_14,local_18);
          (**(code **)(**(int **)(local_8 + 0x2c) + 0x20))
                    (*(int **)(local_8 + 0x2c),local_10,local_18);
          *in_FS_OFFSET = uStack_50;
        }
      }
      local_10 = local_10 + 1;
      local_20 = local_20 + -1;
      uVar5 = local_20 == 0;
    } while (!(bool)uVar5);
  }
  *in_FS_OFFSET = puStack_44;
  pcStack_3c = FUN_004c7641;
  pcStack_40 = (code *)0x4c762c;
  FUN_00403e54((int *)&local_2c,3);
  pcStack_40 = (code *)0x4c7639;
  FUN_00403e54((int *)&local_18,2);
  return;
}


