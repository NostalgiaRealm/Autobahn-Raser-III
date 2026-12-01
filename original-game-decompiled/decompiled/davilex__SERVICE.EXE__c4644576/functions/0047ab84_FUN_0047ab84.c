
/* ==== FUN_0047ab84 @ 0047ab84 ==== 
 * signature: undefined __register FUN_0047ab84(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 0047ab84-0047ac7d
 */

void FUN_0047ab84(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffb8;
  code *pcStack_3c;
  code *pcStack_38;
  undefined1 *puStack_34;
  int local_30;
  int local_2c;
  undefined1 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18;
  int local_14;
  undefined1 local_10;
  int local_c;
  int *local_8;
  
  puStack_34 = &stack0xfffffffc;
  local_30 = 0;
  local_20 = 0;
  local_24 = 0;
  local_c = 0;
  pcStack_38 = thunk_FUN_0040391c;
  pcStack_3c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_3c;
  local_8 = param_1;
  if (param_1[1] == 0) {
    uVar2 = FUN_0047a9ac((int)param_1);
    if ((char)uVar2 == '\0') {
      param_4 = 0x47ac28;
      (**(code **)(*local_8 + 8))(local_8,&local_30,*local_8,&local_c);
      local_2c = local_30;
      local_28 = 0xb;
      FUN_0040a7a0("Kon OnChangedHandler voor %s niet verwijderen",&local_2c,0,in_stack_ffffffb8);
    }
    else {
      iVar1 = *(int *)local_8[3];
      (**(code **)(iVar1 + 8))((int *)local_8[3],&local_20,iVar1,&local_c);
      local_1c = local_20;
      local_18 = 0xb;
      param_4 = 0x47abfb;
      (**(code **)(*local_8 + 8))(local_8,&local_24);
      local_14 = local_24;
      local_10 = 0xb;
      FUN_0040a7a0("Kon OnChangedHandler voor %s.%s niet verwijderen",&local_1c,1,in_stack_ffffffb8)
      ;
    }
    FUN_00403ebc(local_c);
  }
  else {
    puStack_34 = &stack0xfffffffc;
    FUN_00479d34((int *)param_1[1],0,param_3,param_4,param_5);
  }
  *in_FS_OFFSET = param_4;
  pcStack_3c = FUN_0047ac85;
  FUN_00403ed8(&local_30);
  FUN_00403efc(&local_24,2);
  FUN_00403ed8(&local_c);
  return;
}


