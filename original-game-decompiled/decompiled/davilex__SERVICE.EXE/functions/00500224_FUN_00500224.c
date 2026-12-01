
/* ==== FUN_00500224 @ 00500224 ==== 
 * signature: undefined __register FUN_00500224(int param_1)
 * body: 00500224-005003ac
 */

void FUN_00500224(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 *puVar6;
  undefined *local_28;
  undefined *local_24;
  int local_20;
  int *local_1c;
  undefined4 *local_18;
  int local_14;
  int local_10;
  undefined1 local_9;
  int local_8;
  
  local_24 = (undefined *)0x0;
  local_28 = (undefined *)0x0;
  local_18 = (undefined4 *)0x0;
  puVar6 = (undefined4 *)*in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffcc;
  local_9 = 0;
  local_8 = param_1;
  FUN_004f4f4c(*(int *)(param_1 + 0x3d0));
  iVar2 = FUN_004a1660(*(int *)(*(int *)(local_8 + 0x390) + 0x208));
  uVar3 = iVar2 - 1;
  if (SBORROW4(iVar2,1)) {
    uVar3 = thunk_FUN_00402890(uVar3);
  }
  if (-1 < (int)uVar3) {
    local_20 = uVar3 + 1;
    local_14 = 0;
    do {
      iVar2 = FUN_004a1690(*(int *)(*(int *)(local_8 + 0x390) + 0x208),local_14);
      uVar4 = FUN_004a108c(iVar2);
      if ((char)uVar4 != '\0') {
        iVar2 = FUN_004a1690(*(int *)(*(int *)(local_8 + 0x390) + 0x208),local_14);
        local_10 = *(int *)(iVar2 + 0xc);
        FUN_0044e0c0(*(undefined4 *)PTR_DAT_0050a880,(int *)&local_28);
        FUN_004097c4(local_28,(int *)&local_24);
        piVar5 = *(int **)(*(int *)(local_10 + 4) + 0x20);
        iVar2 = *piVar5;
        (**(code **)(iVar2 + 0x6c))(piVar5,&local_28,iVar2,"Updates\\",local_24);
        FUN_0040416c((int *)&local_18,5);
        puVar6 = local_18;
        cVar1 = FUN_004d71e0((int)&PTR_TWinControl_vmt_000_004fe898,(uint *)0x0,
                             *(undefined4 **)(local_10 + 0x18),local_18);
        if (cVar1 == '\0') {
          FUN_00406310((undefined4 *)FUN_004ff184,(int *)&local_24);
          FUN_004cad94(local_24);
        }
        else {
          puVar6 = local_18;
          local_1c = (int *)FUN_00504d28((int *)&PTR_TLocalUpdateService_vmt_000_005038a8,'\x01',
                                         *(int **)(local_10 + 4),local_18);
          piVar5 = local_1c;
          if (local_1c != (int *)0x0) {
            piVar5 = local_1c + 8;
          }
          FUN_004f55f4(*(int *)(local_8 + 0x3d0),piVar5);
          local_9 = 1;
        }
      }
      local_14 = local_14 + 1;
      local_20 = local_20 + -1;
    } while (local_20 != 0);
  }
  *in_FS_OFFSET = puVar6;
  FUN_00403e54((int *)&local_28,2);
  FUN_00403e30((int *)&local_18);
  return;
}


