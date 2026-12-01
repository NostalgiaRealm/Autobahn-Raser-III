
/* ==== FUN_004eb424 @ 004eb424 ==== 
 * signature: undefined __register FUN_004eb424(undefined4 param_1, int param_2, int * param_3)
 * body: 004eb424-004eb52c;004eb56d-004eb58a
 */

void FUN_004eb424(undefined4 param_1,int param_2,int *param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  ushort uVar4;
  uint uVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  undefined4 local_38;
  code *pcStack_34;
  code *pcStack_30;
  undefined4 *local_20;
  uint local_1c;
  undefined1 local_18;
  undefined4 *local_14;
  int *local_10;
  int local_c;
  undefined4 local_8;
  
  pcStack_30 = (code *)&stack0xfffffffc;
  local_20 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  pcStack_34 = thunk_FUN_0040391c;
  local_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_38;
  puStack_3c = (undefined1 *)0x4eb454;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  FUN_00403ed8(param_3);
  pcStack_40 = thunk_FUN_00403794;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  puStack_3c = &stack0xfffffffc;
  uVar2 = FUN_00404174(local_c);
  if ((short)uVar2 != 0) {
    uVar5 = 1;
    do {
      bVar1 = *(byte *)(local_c + -1 + (uVar5 & 0xffff));
      uVar3 = (uint)bVar1;
      if (uVar3 < 0x3a) {
        if (0x1f < uVar3) {
          if (uVar3 == 0x20) {
            FUN_0040417c(local_10,(undefined4 *)&DAT_004eb5b4);
            goto LAB_004eb519;
          }
          if (0xe < uVar3 - 0x21) goto LAB_004eb4fb;
        }
LAB_004eb4b5:
        local_1c = (uint)bVar1;
        local_18 = 0;
        FUN_0040a7a0("%%%.2x",&local_1c,0,&local_14);
        FUN_0040417c(local_10,local_14);
      }
      else {
        if (((uVar3 - 0x3a < 7) || (uVar3 - 0x5b < 6)) || (uVar3 - 0x7b < 0x85)) goto LAB_004eb4b5;
LAB_004eb4fb:
        FUN_00404080((int *)&local_20,(uint)bVar1);
        FUN_0040417c(local_10,local_20);
      }
LAB_004eb519:
      uVar5 = uVar5 + 1;
      uVar4 = (short)uVar2 - 1;
      uVar2 = (uint)uVar4;
    } while (uVar4 != 0);
  }
  *in_FS_OFFSET = uStack_44;
  *in_FS_OFFSET = local_38;
  pcStack_30 = FUN_004eb592;
  pcStack_34 = (code *)0x4eb582;
  FUN_00403ed8((int *)&local_20);
  pcStack_34 = (code *)0x4eb58a;
  FUN_00403ed8((int *)&local_14);
  return;
}


