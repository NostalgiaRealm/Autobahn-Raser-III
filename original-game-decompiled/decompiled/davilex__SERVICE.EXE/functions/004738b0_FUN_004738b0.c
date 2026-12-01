
/* ==== FUN_004738b0 @ 004738b0 ==== 
 * signature: undefined __register FUN_004738b0(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4, undefined4 param_5)
 * body: 004738b0-004739ec
 */

void FUN_004738b0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 **ppuVar3;
  char *pcVar4;
  int *piVar5;
  char *pcVar6;
  byte local_130 [256];
  undefined4 *local_30;
  undefined1 local_2c;
  byte *local_28;
  byte *local_24;
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined1 local_18;
  byte *local_14;
  undefined1 local_10;
  undefined4 *local_c;
  int *local_8;
  
  local_20 = (undefined4 *)0x0;
  local_24 = (byte *)0x0;
  local_28 = (byte *)0x0;
  local_c = (undefined4 *)0x0;
  piVar5 = (int *)*in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xfffffec4;
  local_8 = param_1;
  if (param_1[1] == 0) {
    uVar2 = FUN_004736c8((int)param_1);
    if ((char)uVar2 == '\0') {
      (**(code **)(*local_8 + 8))(local_8,&local_20,*local_8,&local_c);
      local_30 = local_20;
      local_2c = 0xb;
      ppuVar3 = &local_30;
      FUN_00406310(&PTR_DAT_004738a8,(int *)&local_24);
      FUN_0040a2bc(local_24,ppuVar3,0,piVar5);
    }
    else {
      iVar1 = *(int *)local_8[3];
      (**(code **)(iVar1 + 8))((int *)local_8[3],&local_20,iVar1,&local_c);
      local_1c = local_20;
      local_18 = 0xb;
      (**(code **)(*local_8 + 8))(local_8,&local_24);
      local_14 = local_24;
      local_10 = 0xb;
      ppuVar3 = &local_1c;
      FUN_00406310(&PTR_DAT_004738a0,(int *)&local_28);
      FUN_0040a2bc(local_28,ppuVar3,1,piVar5);
    }
    pcVar6 = ".RemoveOnChangedHandler: ";
    pcVar4 = "Event handler was not added";
    param_4 = local_c;
    FUN_00403168(*local_8,local_130);
    FUN_00404050((int *)&local_20,local_130);
    uVar2 = FUN_0046f2b0((int *)&DAT_0046f140,'\x01',local_20,param_4,(undefined4 *)pcVar4,
                         (undefined4 *)pcVar6);
    FUN_0040390c(uVar2);
  }
  else {
    FUN_00471a7c((int *)param_1[1],0,param_3,param_4,param_5);
  }
  *in_FS_OFFSET = param_4;
  FUN_00403e54((int *)&local_28,3);
  FUN_00403e30((int *)&local_c);
  return;
}


