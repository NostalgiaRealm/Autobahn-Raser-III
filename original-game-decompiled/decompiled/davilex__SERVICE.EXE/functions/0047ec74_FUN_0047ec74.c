
/* ==== FUN_0047ec74 @ 0047ec74 ==== 
 * signature: undefined __register FUN_0047ec74(int * param_1, int * param_2)
 * body: 0047ec74-0047edb0
 */

void FUN_0047ec74(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  int *piVar4;
  undefined4 uStack_4c;
  code *pcStack_48;
  code *pcStack_44;
  int local_38;
  int local_34;
  int local_30;
  undefined1 local_2c;
  int local_28;
  undefined1 local_24;
  int local_20;
  undefined1 local_1c;
  int local_18;
  int local_14;
  char *local_10;
  int *local_c;
  int *local_8;
  
  pcStack_44 = (code *)&stack0xfffffffc;
  local_18 = 0;
  local_34 = 0;
  local_38 = 0;
  local_10 = (char *)0x0;
  pcStack_48 = thunk_FUN_004038d4;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  local_c = param_2;
  local_8 = param_1;
  iVar1 = (**(code **)(*param_1 + 0x14))();
  if (-1 < iVar1 + -1) {
    local_14 = 0;
    do {
      (**(code **)(*local_8 + 0xc))(local_8,local_14,&local_10);
      iVar2 = FUN_00404394("=",local_10);
      if (-1 < iVar2) {
        iVar3 = FUN_004040ac((int)local_10);
        if (iVar2 < iVar3) {
          piVar4 = &local_18;
          local_30 = *local_c;
          local_2c = 0xb;
          FUN_004042b0((int)local_10,1,iVar2 - 1,&local_34);
          local_28 = local_34;
          local_24 = 0xb;
          FUN_004042b0((int)local_10,iVar2 + 1,0xff,&local_38);
          local_20 = local_38;
          local_1c = 0xb;
          FUN_0040a2bc((byte *)"%s%s:\"%s\";",&local_30,2,piVar4);
          FUN_00403ec8(local_c,local_18);
        }
      }
      local_14 = local_14 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  FUN_0047eaac((undefined *)*local_c,&local_18);
  FUN_00403ec8(local_c,local_18);
  iVar1 = FUN_004040ac(*local_c);
  FUN_004043dc(local_c,iVar1 - 1);
  *in_FS_OFFSET = uStack_4c;
  pcStack_44 = FUN_0047edb8;
  pcStack_48 = (code *)0x47eda0;
  FUN_00403e54(&local_38,2);
  pcStack_48 = (code *)0x47eda8;
  FUN_00403e30(&local_18);
  pcStack_48 = (code *)0x47edb0;
  FUN_00403e30((int *)&local_10);
  return;
}


