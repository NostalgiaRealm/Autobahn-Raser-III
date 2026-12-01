
/* ==== FUN_004f58ac @ 004f58ac ==== 
 * signature: undefined __register FUN_004f58ac(int * param_1, int * param_2)
 * body: 004f58ac-004f5a8d
 */

void FUN_004f58ac(int *param_1,int *param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  byte *in_stack_fffffec4;
  byte **ppbVar4;
  undefined4 **ppuVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 uStack_130;
  code *pcStack_12c;
  undefined1 *puStack_128;
  byte *local_120;
  byte local_11c [256];
  byte *local_1c;
  undefined1 local_18;
  byte *local_14;
  undefined4 *local_10;
  int *local_c;
  int *local_8;
  
  puStack_128 = &stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  local_14 = (byte *)0x0;
  local_120 = (byte *)0x0;
  pcStack_12c = thunk_FUN_004038d4;
  uStack_130 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_130;
  puVar1 = &stack0xfffffffc;
  local_c = param_2;
  local_8 = param_1;
  if (param_1[0x7b] == 0) {
    FUN_00403e14("Assertion failure");
    puVar1 = puStack_128;
  }
  puStack_128 = puVar1;
  uVar2 = FUN_00403398(local_c,(int)&PTR_LAB_0048bbdf_1_004c54dc);
  if ((char)uVar2 == '\0') {
    uVar2 = FUN_00403398(local_c,(int)&PTR_LAB_0048bbdf_1_004c5574);
    if ((char)uVar2 == '\0') {
      pcVar7 = ".AddServiceItem: ";
      ppuVar5 = &local_10;
      FUN_00403168(*local_c,local_11c);
      local_1c = local_11c;
      local_18 = 4;
      ppbVar4 = &local_1c;
      FUN_00406310(&PTR_DAT_004f58a4,(int *)&local_14);
      FUN_0040a2bc(local_14,ppbVar4,0,(int *)ppuVar5);
      ppbVar4 = &local_14;
      puVar6 = local_10;
      FUN_00403168(*local_c,local_11c);
      local_1c = local_11c;
      local_18 = 4;
      FUN_00406310(&PTR_DAT_004f58a4,(int *)&local_120);
      FUN_0040a2bc(local_120,&local_1c,0,(int *)ppbVar4);
      in_stack_fffffec4 = local_14;
      FUN_00403168(*local_8,local_11c);
      FUN_00404050((int *)&local_120,local_11c);
      uVar2 = FUN_0046f2b0((int *)&DAT_0046f140,'\x01',(undefined4 *)local_120,
                           (undefined4 *)in_stack_fffffec4,puVar6,(undefined4 *)pcVar7);
      FUN_0040390c(uVar2);
    }
    else {
      (**(code **)(*(int *)local_c[8] + 0x6c))((int *)local_c[8],&local_10);
      (**(code **)(*(int *)local_8[0x7b] + 0x38))((int *)local_8[0x7b],local_10,local_c);
    }
  }
  else {
    (**(code **)(*(int *)local_c[8] + 0x6c))((int *)local_c[8],&local_10);
    if (local_10 != (undefined4 *)0x0) {
      (**(code **)(*local_c + 0x34))(local_c,&local_14);
      iVar3 = (**(code **)(*(int *)local_8[0x7b] + 0x50))((int *)local_8[0x7b],local_14);
      if (iVar3 < 0) {
        (**(code **)(*local_c + 0x34))(local_c,&local_10);
        (**(code **)(*(int *)local_8[0x7b] + 0x38))((int *)local_8[0x7b],local_10,local_c);
      }
    }
  }
  *in_FS_OFFSET = in_stack_fffffec4;
  FUN_00403e30((int *)&local_120);
  FUN_00403e54((int *)&local_14,2);
  return;
}


