
/* ==== FUN_0048c220 @ 0048c220 ==== 
 * signature: byte __register FUN_0048c220(int * param_1, int * param_2)
 * body: 0048c220-0048c352
 */

byte FUN_0048c220(int *param_1,int *param_2)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
  byte local_44 [28];
  int *local_28;
  int *local_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int *local_14;
  byte local_d;
  int *local_c;
  int *local_8;
  
  local_d = 0;
  local_18 = param_1;
  local_14 = param_2;
  local_c = param_2;
  local_8 = param_1;
  bVar1 = FUN_0048c1a8(param_2,local_44);
  if (bVar1) {
    do {
      local_1c = (int *)FUN_0048c8b8(local_14,local_44);
      local_20 = (int *)FUN_0048c8b8(local_18,local_44);
      iVar4 = FUN_0048e788((int)local_20);
      if ((*(byte *)(iVar4 + 0x19) & 0x20) == 0) {
        cVar2 = (**(code **)(*local_1c + 0x4c))();
        if (cVar2 == '\0') {
          cVar2 = (**(code **)(*local_20 + 0x4c))();
          if (cVar2 != '\0') {
            (**(code **)(*local_20 + 0x68))();
          }
        }
        else {
          bVar3 = FUN_0048db08(local_20,local_1c);
          local_d = bVar3 | local_d;
        }
      }
      uVar5 = FUN_00403398(local_1c,(int)&PTR_TAppObjBase_vmt_000_00487b08);
      if ((char)uVar5 != '\0') {
        local_24 = (int *)FUN_004033b0(local_1c,(int)&PTR_TAppObjBase_vmt_000_00487b08);
        local_28 = (int *)FUN_004033b0(local_20,(int)&PTR_TAppObjBase_vmt_000_00487b08);
        bVar1 = FUN_004745ac((int)local_24);
        if (bVar1) {
          piVar6 = (int *)FUN_004745f0(local_24);
          piVar7 = (int *)FUN_004745f0(local_28);
          bVar3 = FUN_0048ba08(piVar7,piVar6);
          local_d = bVar3 | local_d;
        }
        else {
          bVar1 = FUN_004745ac((int)local_28);
          if (bVar1) {
            piVar6 = (int *)FUN_004745f0(local_28);
            FUN_0048c454(piVar6);
            local_d = 1;
          }
        }
      }
      cVar2 = FUN_0048c1d0(local_14,local_44);
    } while (cVar2 != '\0');
  }
  bVar3 = (**(code **)(*local_8 + 0x14))(local_8,local_14);
  return bVar3 & local_d;
}


