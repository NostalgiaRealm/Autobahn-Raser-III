
/* ==== FUN_0050dae0 @ 0050dae0 ==== 
 * signature: undefined __register FUN_0050dae0(int param_1, int * param_2, undefined4 param_3, int * param_4)
 * body: 0050dae0-0050dc05;0050dc4e-0050ddbc
 */

void FUN_0050dae0(int param_1,int *param_2,undefined4 param_3,int *param_4)

{
  byte *pbVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  DWORD DVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_3c;
  undefined4 *local_28;
  int local_24;
  byte *local_20;
  uint local_1c;
  int *local_18;
  int *local_14;
  undefined4 local_10;
  int *local_c;
  undefined4 local_8;
  
  local_28 = &local_10;
  local_24 = param_1;
  local_10 = param_3;
  local_c = param_2;
  FUN_005091ac((int)param_2,0);
  (**(code **)(*local_c + 0x20))(local_c,0);
  uVar4 = FUN_00403334(param_4,(int)&PTR_THandleStream_vmt_000_00411098);
  if ((char)uVar4 == '\0') {
    FUN_0040b010();
    uStackY_3c = 0x50db2e;
    local_8 = FUN_00409f3c();
    (**(code **)(*local_c + 0x28))();
    uVar4 = FUN_004148f8(param_4);
    (**(code **)(*local_c + 0x3c))(local_c,uVar4);
    (**(code **)(*local_c + 0x38))(local_c,CONCAT22(extraout_var,(undefined2)local_8));
    (**(code **)(*local_c + 0x34))(local_c,CONCAT22(extraout_var_00,local_8._2_2_));
  }
  DVar5 = GetVersion();
  if (DVar5 >> 0x10 == 0) {
    FUN_005091ec((int)local_c,0xa14);
  }
  else {
    FUN_005091ec((int)local_c,0x14);
  }
  if (*(int *)(local_24 + 0xa8) != 0) {
    local_1c = 0xffffffff;
    local_20 = (byte *)FUN_004091a8(0x8000);
    uStackY_3c = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStackY_3c;
    while( true ) {
      iVar7 = FUN_004148dc(param_4);
      iVar8 = FUN_004148f8(param_4);
      pbVar1 = local_20;
      if (iVar8 <= iVar7) break;
      uVar6 = (**(code **)(*param_4 + 4))(param_4,local_20,0x8000);
      FUN_0050457c(&local_1c,pbVar1,uVar6);
    }
    *in_FS_OFFSET = uStackY_3c;
    FUN_004027f4((int)local_20);
    return;
  }
  local_18 = (int *)local_c[0xc];
  if (local_18 != (int *)0x0) {
    FUN_0050b398((int)local_18);
  }
  uStackY_3c = 0x50dc7c;
  local_14 = FUN_0050b53c((int *)&PTR_TAbZipHelper_vmt_000_0050b528,'\x01',param_4,(int)local_18,
                          (int *)&local_28);
  uStackY_3c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_3c;
  iVar7 = FUN_004148f8(param_4);
  local_14[6] = iVar7;
  cVar3 = *(char *)(local_24 + 0x98);
  if (cVar3 == '\0') {
    *(undefined1 *)(local_14 + 10) = 0;
  }
  else if (cVar3 == '\x01') {
    *(undefined1 *)(local_14 + 10) = 8;
  }
  else if (cVar3 == '\x02') {
    *(undefined1 *)(local_14 + 10) = 0xb;
  }
  *(undefined1 *)(local_14 + 5) = *(undefined1 *)(local_24 + 0x9c);
  local_14[8] = *(int *)(local_24 + 0x80);
  local_14[9] = *(int *)(local_24 + 0x84);
  FUN_0050d4e0(local_14);
  (**(code **)(*local_c + 0x24))(local_c,local_14[3]);
  (**(code **)(*local_c + 0x3c))(local_c,local_14[6]);
  bVar2 = FUN_0050d5a4((int)local_14);
  FUN_005091b4((int)local_c,(ushort)bVar2);
  FUN_00509058((int)local_c,(ushort)CONCAT31((int3)((uint)extraout_EDX >> 8),(char)local_14[10]));
  cVar3 = FUN_00508c44((int)local_c);
  if (cVar3 == '\b') {
    FUN_005091f4((int)local_c,0x14);
  }
  else {
    FUN_005091f4((int)local_c,10);
  }
  if (local_18 == (int *)0x0) {
    (**(code **)(*local_c + 0x20))(local_c,local_14[7]);
  }
  else {
    (**(code **)(*local_c + 0x20))(local_c,local_14[7] + 0xc);
    uVar4 = FUN_00508c58((int)local_c);
    FUN_005091ac((int)local_c,(ushort)uVar4 | 1);
  }
  *in_FS_OFFSET = uStackY_3c;
  FUN_004031bc(local_14);
  FUN_004031bc(local_18);
  local_c[0xc] = 0;
  return;
}


