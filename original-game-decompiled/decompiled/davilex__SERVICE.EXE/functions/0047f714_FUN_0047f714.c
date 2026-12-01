
/* ==== FUN_0047f714 @ 0047f714 ==== 
 * signature: undefined FUN_0047f714(void)
 * body: 0047f714-0047f816;0047f873-0047f8b0;0047f8c2-0047f8e4
 */

void FUN_0047f714(int *param_1,char *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_50;
  code *pcStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  code *pcStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  code *pcStack_34;
  code *pcStack_30;
  uint *puStack_20;
  char *pcStack_1c;
  int *piStack_18;
  int aiStack_14 [3];
  int *piStack_8;
  
  pcStack_30 = (code *)&stack0xfffffffc;
  puStack_3c = &stack0xfffffffc;
  puStack_20 = (uint *)0x0;
  aiStack_14[1] = 0;
  aiStack_14[0] = 0;
  pcStack_34 = thunk_FUN_004038d4;
  uStack_38 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_38;
  aiStack_14[2] = 4;
  pcStack_40 = thunk_FUN_004036cc;
  uStack_44 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_44;
  pcStack_1c = param_2;
  piStack_8 = param_1;
  if (*(int *)(param_2 + 0x4c) == 0) {
    if (*(char *)((int)param_1 + 0x46) != '\0') {
      puStack_48 = (undefined1 *)0x47f7c2;
      puStack_3c = &stack0xfffffffc;
      pcStack_30 = (code *)&stack0xfffffffc;
      piStack_18 = (int *)FUN_004031f0((int *)&PTR_TPersistent_vmt_000_004108b8,'\x01',0);
      pcStack_4c = thunk_FUN_004038d4;
      uStack_50 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_50;
      puStack_48 = &stack0xfffffffc;
      FUN_0040405c((int *)&puStack_20,pcStack_1c,0x20);
      FUN_0047fab8((int)piStack_8,(undefined *)puStack_20,piStack_18);
      FUN_004135a8(piStack_18,"USER NAME",aiStack_14 + 1);
      *in_FS_OFFSET = uStack_50;
      puStack_48 = &DAT_0047f81e;
      pcStack_4c = (code *)0x47f816;
      FUN_00403220(piStack_18);
      return;
    }
    puStack_48 = (undefined1 *)0x47f777;
    puStack_3c = &stack0xfffffffc;
    pcStack_30 = (code *)&stack0xfffffffc;
    FUN_0040405c((int *)&puStack_20,param_2,0x20);
    puStack_48 = (undefined1 *)0x47f782;
    piVar1 = (int *)FUN_004807ec(piStack_8,puStack_20);
    if (*(char *)((int)piVar1 + 0x33) == '\0') {
      *(int *)(pcStack_1c + 0x4c) = piVar1[0xf];
      pcStack_1c[0x48] = -1;
      pcStack_1c[0x49] = -1;
      pcStack_1c[0x4a] = -1;
      pcStack_1c[0x4b] = -1;
    }
    else {
      puStack_48 = (undefined1 *)0x47f7aa;
      FUN_0047f688(piStack_8,piVar1);
      aiStack_14[2] = 2;
    }
  }
  else {
    puStack_48 = (undefined1 *)0x47f883;
    FUN_0040405c((int *)&puStack_20,param_2,0x20);
    puStack_48 = (undefined1 *)0x47f88e;
    piVar1 = (int *)FUN_0047f9a8((int)piStack_8,(undefined *)puStack_20);
    if ((piVar1 != (int *)0x0) && (*(int *)(pcStack_1c + 0x4c) == piVar1[0xf])) {
      puStack_48 = (undefined1 *)0x47f8a7;
      FUN_0047f688(piStack_8,piVar1);
    }
  }
  *in_FS_OFFSET = uStack_44;
  *in_FS_OFFSET = uStack_38;
  pcStack_30 = FUN_0047f8ec;
  pcStack_34 = (code *)0x47f8d7;
  FUN_00403e30((int *)&puStack_20);
  pcStack_34 = (code *)0x47f8e4;
  FUN_00403e54(aiStack_14,2);
  return;
}


