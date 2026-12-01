
/* ==== FUN_00497308 @ 00497308 ==== 
 * signature: undefined __register FUN_00497308(int * param_1, int * param_2)
 * body: 00497308-0049741f
 */

void FUN_00497308(int *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *local_24;
  int local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined1 local_14;
  int local_10;
  int *local_c;
  int *local_8;
  
  local_10 = 0;
  local_1c = (undefined4 *)0x0;
  local_24 = (undefined4 *)0x0;
  local_20 = 0;
  piVar8 = (int *)*in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xfffffed0;
  local_c = param_2;
  local_8 = param_1;
  if ((*(byte *)(param_1 + 6) & 0x20) != 0) {
    cVar1 = (**(code **)(*param_2 + 0x50))();
    if (cVar1 != '\0') {
      piVar8 = &local_10;
      iVar2 = FUN_00498790((int)local_c);
      local_18 = *(undefined4 *)(iVar2 + 0x24);
      local_14 = 0xb;
      FUN_0040a7a0("field %s must be assigned",&local_18,0,piVar8);
      ppuVar6 = &local_1c;
      iVar2 = local_10;
      iVar3 = FUN_00498790((int)local_c);
      local_18 = *(undefined4 *)(iVar3 + 0x24);
      local_14 = 0xb;
      FUN_004065fc((undefined4 *)FUN_00497300,&local_20);
      FUN_0040a7a0(local_20,&local_18,0,ppuVar6);
      puVar7 = local_1c;
      piVar4 = (int *)FUN_004979e4((int)local_c);
      piVar8 = local_c;
      FUN_00403108(*local_8,&stack0xfffffedc);
      FUN_004040fc((int *)&local_24,&stack0xfffffedc);
      uVar5 = FUN_00493354((int *)&PTR_EDaviValidate_vmt_000_004915b8,'\x01',local_24,(int)piVar8,
                           piVar4,puVar7,iVar2,(undefined4 *)".Validate: ");
      FUN_00403954(uVar5);
    }
  }
  (**(code **)*local_8)(local_8,local_c);
  *in_FS_OFFSET = piVar8;
  FUN_00403efc((int *)&local_24,3);
  FUN_00403ed8(&local_10);
  return;
}


