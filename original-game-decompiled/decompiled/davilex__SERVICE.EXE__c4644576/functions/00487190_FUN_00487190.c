
/* ==== FUN_00487190 @ 00487190 ==== 
 * signature: undefined __register FUN_00487190(int * param_1, int * param_2)
 * body: 00487190-004872cf
 */

void FUN_00487190(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar4;
  undefined4 uStack_50;
  code *pcStack_4c;
  code *pcStack_48;
  undefined4 *local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined1 local_2c;
  int local_28;
  undefined1 local_24;
  int local_20;
  undefined1 local_1c;
  undefined4 *local_18;
  int local_14;
  char *local_10;
  int *local_c;
  int *local_8;
  
  pcStack_48 = (code *)&stack0xfffffffc;
  local_3c = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  local_34 = 0;
  local_38 = 0;
  local_10 = (char *)0x0;
  pcStack_4c = thunk_FUN_0040391c;
  uStack_50 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_50;
  local_c = param_2;
  local_8 = param_1;
  iVar1 = (**(code **)(*param_1 + 0x14))();
  if (-1 < iVar1 + -1) {
    local_14 = 0;
    do {
      (**(code **)(*local_8 + 0xc))(local_8,local_14,&local_10);
      iVar2 = FUN_00404460("=",local_10);
      if (-1 < iVar2) {
        iVar3 = FUN_00404174((int)local_10);
        if (iVar2 < iVar3) {
          ppuVar4 = &local_18;
          local_30 = *local_c;
          local_2c = 0xb;
          FUN_0040437c((int)local_10,1,iVar2 - 1,&local_34);
          local_28 = local_34;
          local_24 = 0xb;
          FUN_0040437c((int)local_10,iVar2 + 1,0xff,&local_38);
          local_20 = local_38;
          local_1c = 0xb;
          FUN_0040a7a0("%s%s:\"%s\";",&local_30,2,ppuVar4);
          FUN_00403f2c(local_c,local_18);
        }
      }
      local_14 = local_14 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  FUN_00486f78((undefined *)*local_c,(int *)&local_3c);
  FUN_00403f2c(local_c,local_3c);
  iVar1 = FUN_00404174(*local_c);
  FUN_004044a8(local_c,iVar1 - 1);
  *in_FS_OFFSET = uStack_50;
  pcStack_48 = FUN_004872d7;
  pcStack_4c = (code *)0x4872bf;
  FUN_00403efc((int *)&local_3c,3);
  pcStack_4c = (code *)0x4872c7;
  FUN_00403ed8((int *)&local_18);
  pcStack_4c = (code *)0x4872cf;
  FUN_00403ed8((int *)&local_10);
  return;
}


