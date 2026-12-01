
/* ==== FUN_004cea30 @ 004cea30 ==== 
 * signature: undefined __register FUN_004cea30(int param_1)
 * body: 004cea30-004ceba0
 */

void FUN_004cea30(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_40;
  code *pcStack_3c;
  code *pcStack_38;
  undefined4 *local_30;
  undefined4 local_2c;
  char *local_28;
  undefined1 local_24;
  undefined4 local_20;
  undefined1 local_1c;
  int local_18;
  int local_14;
  undefined4 *local_10;
  int local_c;
  int local_8;
  
  pcStack_38 = (code *)&stack0xfffffffc;
  local_30 = (undefined4 *)0x0;
  local_18 = 0;
  local_2c = 0;
  local_10 = (undefined4 *)0x0;
  pcStack_3c = thunk_FUN_0040391c;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  local_8 = param_1;
  cVar1 = FUN_0045f0f8(*(int *)(param_1 + 0x14),0x4cebb8,'\0');
  if (cVar1 != '\0') {
    FUN_0045f300(*(int *)(local_8 + 0x14),*(int **)(local_8 + 0xc));
    FUN_0045ef14(*(int *)(local_8 + 0x14));
  }
  iVar2 = (**(code **)(**(int **)(local_8 + 0xc) + 0x14))();
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402868(uVar3);
  }
  if (-1 < (int)uVar3) {
    local_14 = uVar3 + 1;
    local_c = 0;
    do {
      piVar4 = &local_18;
      local_28 = "SYSTEM\\CurrentControlSet\\Control\\Class";
      local_24 = 0xb;
      (**(code **)(**(int **)(local_8 + 0xc) + 0xc))(*(int **)(local_8 + 0xc),local_c,&local_2c);
      local_20 = local_2c;
      local_1c = 0xb;
      FUN_0040a7a0("%s\\%s",&local_28,1,piVar4);
      cVar1 = FUN_0045f0f8(*(int *)(local_8 + 0x14),local_18,'\0');
      if (cVar1 != '\0') {
        FUN_0045f5b8(*(int *)(local_8 + 0x14),"Class",(int *)&local_10);
        if (local_10 != (undefined4 *)0x0) {
          (**(code **)(**(int **)(local_8 + 0xc) + 0xc))(*(int **)(local_8 + 0xc),local_c,&local_30)
          ;
          piVar4 = FUN_004ce860((int *)&DAT_004ce838,'\x01',local_10,local_30);
          (**(code **)(**(int **)(local_8 + 0xc) + 0x24))(*(int **)(local_8 + 0xc),local_c,piVar4);
          (**(code **)(**(int **)(local_8 + 0xc) + 0x20))(*(int **)(local_8 + 0xc),local_c,local_10)
          ;
        }
        FUN_0045ef14(*(int *)(local_8 + 0x14));
      }
      local_c = local_c + 1;
      local_14 = local_14 + -1;
    } while (local_14 != 0);
  }
  *in_FS_OFFSET = uStack_40;
  pcStack_38 = FUN_004ceba8;
  pcStack_3c = (code *)0x4ceb90;
  FUN_00403efc((int *)&local_30,2);
  pcStack_3c = (code *)0x4ceb98;
  FUN_00403ed8(&local_18);
  pcStack_3c = (code *)0x4ceba0;
  FUN_00403ed8((int *)&local_10);
  return;
}


