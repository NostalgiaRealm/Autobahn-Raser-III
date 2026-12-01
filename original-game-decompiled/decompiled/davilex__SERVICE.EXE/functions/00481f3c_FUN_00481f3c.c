
/* ==== FUN_00481f3c @ 00481f3c ==== 
 * signature: undefined __register FUN_00481f3c(int * param_1)
 * body: 00481f3c-00482170;004821a2-004821bd;004821e5-0048220f
 */

void FUN_00481f3c(int *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  uint uVar5;
  int *in_FS_OFFSET;
  int iStack_9c;
  code *pcStack_98;
  undefined1 *puStack_94;
  int iStack_90;
  code *pcStack_8c;
  undefined1 *puStack_88;
  int iStack_84;
  code *pcStack_80;
  undefined1 *puStack_7c;
  int iStack_78;
  code *pcStack_74;
  code *pcStack_70;
  int local_60;
  int local_5c [2];
  char local_54 [40];
  undefined2 local_2c;
  undefined2 local_2a;
  undefined4 local_18;
  undefined1 local_11;
  undefined *local_10;
  int local_c;
  int *local_8;
  
  pcStack_70 = (code *)&stack0xfffffffc;
  local_60 = 0;
  local_5c[0] = 0;
  local_c = 0;
  local_10 = (undefined *)0x0;
  pcStack_74 = thunk_FUN_004038d4;
  iStack_78 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_78;
  local_8 = param_1;
  if (param_1[0xf] == 0) {
    puStack_7c = (undefined1 *)0x481f79;
    FUN_00481604((int)param_1);
    puStack_7c = (undefined1 *)0x481f83;
    FUN_00481660(local_8,'\x01');
    if (*(char *)((int)local_8 + 0x33) != '\0') {
      puStack_7c = (undefined1 *)0x481f94;
      bVar3 = FUN_00481f18(local_8);
      if (bVar3) goto LAB_004821e5;
    }
    puStack_7c = (undefined1 *)0x481fa7;
    FUN_00480698(local_8[0x11]);
    pcStack_80 = thunk_FUN_004038d4;
    iStack_84 = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&iStack_84;
    puStack_88 = (undefined1 *)0x481fc0;
    puStack_7c = &stack0xfffffffc;
    local_11 = FUN_00480cf0(local_8[0x11]);
    pcStack_8c = thunk_FUN_004038d4;
    iStack_90 = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&iStack_90;
    puStack_94 = (undefined1 *)0x481fdc;
    puStack_88 = &stack0xfffffffc;
    FUN_00481c04((int)local_8,(int *)&local_10);
    pcStack_98 = thunk_FUN_004036cc;
    iStack_9c = *in_FS_OFFSET;
    *in_FS_OFFSET = (int)&iStack_9c;
    puStack_94 = &stack0xfffffffc;
    if ((local_8[0x15] == 0) &&
       (puStack_94 = &stack0xfffffffc, uVar4 = FUN_0047ebd4(local_8[0x14]), (char)uVar4 != '\0')) {
      FUN_00403e30(&local_c);
    }
    else {
      FUN_0047eaac((undefined *)local_8[0x14],&local_c);
    }
    FUN_004818d0(local_8,local_5c);
    if (local_5c[0] == 0) {
      local_18 = 0;
    }
    else {
      local_18 = 1;
      local_2a = 4;
      local_2c = 0;
      FUN_00409b6c(local_54,"MTS CONTEXT OBJECT");
    }
    FUN_0047eaac(local_10,&local_60);
    iVar2 = local_c;
    iVar1 = *(int *)(&DAT_00509514 + (uint)*(byte *)(local_8 + 0xd) * 4);
    uVar5 = thunk_FUN_00476ddc(local_c);
    FUN_0047edf8(uVar5);
    if (local_c == 0) {
      FUN_004822cc((int)local_8,(undefined *)local_8[0x14]);
    }
    FUN_0047ec50(local_8[0xf],0x40005,0xffffffff);
    FUN_0047ec50(local_8[0xf],0x40004,0xffffffff);
    FUN_0047ec50(local_8[0xf],0x4040011,0xffffffff);
    FUN_0048185c((int)local_8);
    FUN_004819a0((int)local_8);
    if ((char)local_8[0xc] != '\0') {
      FUN_004807fc(local_8[0x11],(*(byte *)(local_8 + 8) & 0x10) != 0);
    }
    FUN_00482480((int)local_8);
    FUN_0047f90c(local_8[0x11]);
    *in_FS_OFFSET = iVar2;
    *in_FS_OFFSET = iVar1;
    FUN_00480d48(local_8[0x11],local_11);
    return;
  }
LAB_004821e5:
  *in_FS_OFFSET = iStack_78;
  pcStack_70 = FUN_00482217;
  pcStack_74 = (code *)0x4821fa;
  FUN_00403e30(&local_60);
  pcStack_74 = (code *)0x482202;
  FUN_00406368(local_5c);
  pcStack_74 = (code *)0x48220f;
  FUN_00403e54((int *)&local_10,2);
  return;
}


