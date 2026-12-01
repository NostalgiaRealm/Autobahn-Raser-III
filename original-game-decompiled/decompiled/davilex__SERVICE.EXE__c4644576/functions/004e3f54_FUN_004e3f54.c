
/* ==== FUN_004e3f54 @ 004e3f54 ==== 
 * signature: undefined __register FUN_004e3f54(int param_1, int * param_2)
 * body: 004e3f54-004e4069;004e4076-004e40d6
 */

void FUN_004e3f54(int param_1,int *param_2)

{
  bool bVar1;
  code *pcVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  byte *unaff_EBX;
  byte *unaff_ESI;
  int *in_FS_OFFSET;
  undefined1 uVar6;
  undefined *local_38;
  uint *local_34;
  code *local_30;
  code *local_2c;
  int local_28;
  code *local_24;
  code *local_20;
  int local_10;
  
  local_20 = (code *)&stack0xfffffffc;
  iVar5 = 6;
  do {
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  local_24 = thunk_FUN_0040391c;
  local_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&local_28;
  local_2c = (code *)0x4e3f86;
  FUN_004e3ce8(param_1,param_2);
  bVar1 = false;
  local_2c = (code *)0x4e3f95;
  iVar5 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x14))();
  uVar4 = iVar5 - 1;
  if (SBORROW4(iVar5,1)) {
    local_2c = (code *)0x4e3f9f;
    uVar4 = thunk_FUN_00402868(uVar4);
  }
  if (-1 < (int)uVar4) {
    local_20 = (code *)(uVar4 + 1);
    uVar6 = local_20 == (code *)0x0;
    local_10 = 0;
    do {
      local_2c = (code *)0x4e3fc3;
      (**(code **)(**(int **)(param_1 + 0x2c) + 0xc))
                (*(int **)(param_1 + 0x2c),local_10,&stack0xffffffec);
      local_2c = (code *)0x4e3fd1;
      (**(code **)(**(int **)(param_1 + 0x1c) + 0x6c))(*(int **)(param_1 + 0x1c),&local_24);
      local_2c = local_24;
      local_30 = FUN_004e40f0;
      local_34 = (uint *)0x4e3fea;
      (**(code **)(**(int **)(param_1 + 0x2c) + 0xc))(*(int **)(param_1 + 0x2c),local_10,&local_2c);
      local_28 = 0x4e3ff5;
      FUN_00409c7c(local_2c,&local_28);
      local_2c = (code *)0x4e4005;
      FUN_00404234((int *)&stack0xffffffe8,3);
      local_2c = (code *)0x4e4010;
      FUN_0040922c(unaff_EBX,(int *)&local_30);
      local_2c = local_30;
      local_30 = (code *)0x4e401f;
      FUN_0040922c(unaff_ESI,(int *)&local_34);
      pcVar2 = local_2c;
      local_2c = (code *)0x4e4028;
      FUN_00404284((uint *)pcVar2,local_34);
      if (!(bool)uVar6) {
        local_2c = (code *)0x4e4032;
        cVar3 = FUN_004e3e3c(unaff_EBX);
        if (cVar3 == '\0') {
          if (!bVar1) {
            local_2c = (code *)0x4e4089;
            FUN_004065fc(&PTR_DAT_004e3f4c,(int *)&local_38);
            local_2c = (code *)0x4e4091;
            FUN_004cc974(local_38);
            bVar1 = true;
          }
          local_2c = (code *)0x4e40a3;
          (**(code **)(**(int **)(param_1 + 0x2c) + 0x44))(*(int **)(param_1 + 0x2c),local_10);
        }
        else {
          local_30 = thunk_FUN_00403668;
          local_34 = (uint *)*in_FS_OFFSET;
          *in_FS_OFFSET = (int)&local_34;
          local_38 = (undefined *)0x4e404f;
          local_2c = (code *)&stack0xfffffffc;
          FUN_004ccbcc(unaff_EBX,unaff_ESI);
          local_38 = (undefined *)0x4e4060;
          (**(code **)(**(int **)(param_1 + 0x2c) + 0x20))
                    (*(int **)(param_1 + 0x2c),local_10,unaff_ESI);
          *in_FS_OFFSET = (int)local_34;
        }
      }
      local_10 = local_10 + 1;
      local_20 = (code *)((int)local_20 + -1);
      uVar6 = local_20 == (code *)0x0;
    } while (!(bool)uVar6);
  }
  *in_FS_OFFSET = local_28;
  local_20 = FUN_004e40de;
  local_24 = (code *)0x4e40c9;
  FUN_00403efc((int *)&local_38,6);
  local_24 = (code *)0x4e40d6;
  FUN_00403efc((int *)&stack0xffffffe8,2);
  return;
}


