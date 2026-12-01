
/* ==== FUN_004ce528 @ 004ce528 ==== 
 * signature: undefined __register FUN_004ce528(int param_1, int * param_2)
 * body: 004ce528-004ce5d4
 */

void FUN_004ce528(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *in_FS_OFFSET;
  bool bVar3;
  undefined4 uStack_34;
  code *pcStack_30;
  code *pcStack_2c;
  int local_28;
  undefined1 local_24;
  char *local_20;
  undefined1 local_1c;
  undefined4 *local_18;
  int local_14;
  char *local_10;
  int *local_c;
  int local_8;
  
  pcStack_2c = (code *)&stack0xfffffffc;
  local_18 = (undefined4 *)0x0;
  pcStack_30 = thunk_FUN_0040391c;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  local_c = param_2;
  local_8 = param_1;
  FUN_00403ed8(param_2);
  local_14 = 0;
  while (*(char *)(local_8 + 1 + local_14) != '\0') {
    local_10 = (char *)(local_8 + local_14);
    iVar1 = FUN_00409fe8(local_10);
    uVar2 = iVar1 + 1;
    if (iVar1 == -1) {
      uVar2 = thunk_FUN_00402868(0);
    }
    bVar3 = SCARRY4(local_14,uVar2);
    local_14 = local_14 + uVar2;
    if (bVar3) {
      thunk_FUN_00402868(uVar2);
    }
    local_28 = *local_c;
    local_24 = 0xb;
    local_20 = local_10;
    local_1c = 6;
    FUN_0040a7a0("%s %s",&local_28,1,&local_18);
    FUN_00403f2c(local_c,local_18);
  }
  *in_FS_OFFSET = uStack_34;
  pcStack_2c = FUN_004ce5dc;
  pcStack_30 = (code *)0x4ce5d4;
  FUN_00403ed8((int *)&local_18);
  return;
}


