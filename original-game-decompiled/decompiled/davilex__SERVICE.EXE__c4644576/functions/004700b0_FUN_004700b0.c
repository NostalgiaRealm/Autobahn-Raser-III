
/* ==== FUN_004700b0 @ 004700b0 ==== 
 * signature: undefined __register FUN_004700b0(int * param_1, undefined4 * param_2, char param_3, int * param_4)
 * body: 004700b0-00470268
 */

void FUN_004700b0(int *param_1,undefined4 *param_2,char param_3,int *param_4)

{
  bool bVar1;
  undefined *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_3c;
  code *pcStack_38;
  code *pcStack_34;
  int local_24;
  undefined4 *local_20;
  char local_19;
  byte *local_18;
  char local_11;
  undefined4 *local_10;
  int *local_c;
  byte local_5;
  
  local_24 = 0;
  local_20 = (undefined4 *)0x0;
  pcStack_34 = (code *)0x4700d5;
  local_11 = param_3;
  local_10 = param_2;
  local_c = param_1;
  FUN_00404328((int)param_2);
  puVar2 = PTR_DAT_005246f8;
  pcStack_38 = thunk_FUN_0040391c;
  uStack_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_3c;
  pcStack_34 = (code *)&stack0xfffffffc;
  FUN_00403f2c(param_4,local_10);
  pbVar4 = FUN_00404338((undefined *)*param_4);
  if (local_11 != '\0') {
    FUN_00413094(local_c);
  }
  bVar1 = false;
  local_19 = '\0';
  do {
    while (((byte)puVar2[(int)(uint)*pbVar4 >> 3] >> (*pbVar4 & 7) & 1) != 0) {
      pbVar4 = pbVar4 + 2;
    }
    local_5 = *pbVar4;
    if (((local_5 != 0x3a) || (bVar1)) || (pbVar3 = pbVar4, pbVar4[1] == 0x3a)) {
      if (((local_5 != 0x3a) || (bVar1)) || (pbVar4[1] != 0x3a)) {
        uVar5 = FUN_0046ffa8();
        if ((char)uVar5 != '\0') {
          bVar1 = (bool)(bVar1 ^ 1);
        }
      }
      else {
        iVar6 = FUN_00409fe8((char *)pbVar4);
        FUN_0040a014((undefined4 *)pbVar4,(undefined4 *)(pbVar4 + 1),iVar6 + 1);
      }
    }
    else {
      while ((local_18 = pbVar3, local_5 != 0 &&
             ((bVar1 || (uVar5 = FUN_0046ff80(), (char)uVar5 == '\0'))))) {
        pbVar4 = pbVar4 + 1;
        while (((byte)puVar2[(int)(uint)*pbVar4 >> 3] >> (*pbVar4 & 7) & 1) != 0) {
          pbVar4 = pbVar4 + 2;
        }
        local_5 = *pbVar4;
        uVar5 = FUN_0046ffa8();
        pbVar3 = local_18;
        if (((char)uVar5 != '\0') && (bVar1 = (bool)(bVar1 ^ 1), pbVar4 == local_18 + 1)) {
          local_19 = '\x01';
        }
      }
      *pbVar4 = 0;
      if (local_19 == '\0') {
        FUN_0040a258((char *)(local_18 + 1),(int *)&local_20);
      }
      else {
        FUN_00470034((char *)(local_18 + 1),&local_24);
        FUN_00403f70((int *)&local_20,local_24);
        local_19 = '\0';
      }
      if (local_11 != '\0') {
        iVar6 = FUN_00412fdc((int)local_c);
        FUN_00403f2c((int *)(iVar6 + 0x2c),local_20);
      }
      *pbVar4 = local_5;
      *local_18 = 0x3f;
      local_18 = local_18 + 1;
      iVar6 = FUN_00409fe8((char *)pbVar4);
      FUN_0040a014((undefined4 *)local_18,(undefined4 *)pbVar4,iVar6 + 1);
      pbVar4 = local_18;
    }
    pbVar4 = pbVar4 + 1;
  } while (local_5 != 0);
  *in_FS_OFFSET = uStack_3c;
  pcStack_34 = FUN_00470270;
  pcStack_38 = (code *)0x470260;
  FUN_00403efc(&local_24,2);
  pcStack_38 = (code *)0x470268;
  FUN_00403ed8((int *)&local_10);
  return;
}


