
/* ==== FUN_004d7f94 @ 004d7f94 ==== 
 * signature: undefined __register FUN_004d7f94(int param_1)
 * body: 004d7f94-004d8183
 */

void FUN_004d7f94(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *in_FS_OFFSET;
  float10 in_ST0;
  undefined4 in_stack_ffffffc0;
  byte **ppbVar4;
  char *pcVar5;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  int local_28;
  undefined1 local_24;
  byte *local_20;
  byte *local_1c;
  ushort local_16;
  ushort local_14;
  undefined2 local_12;
  double local_10;
  int local_8;
  
  local_1c = (byte *)0x0;
  local_20 = (byte *)0x0;
  puStack_2c = (undefined1 *)0x4d7fad;
  local_8 = param_1;
  FUN_00404260(param_1);
  pcStack_30 = thunk_FUN_004038d4;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  puStack_2c = &stack0xfffffffc;
  iVar1 = FUN_004040ac(local_8);
  if (iVar1 == 8) {
    FUN_004042b0(local_8,1,4,(int *)&local_1c);
    uVar2 = FUN_004092f4(local_1c);
    if (0xffff < uVar2) {
      uVar2 = thunk_FUN_00402890(uVar2);
    }
    local_12 = (undefined2)uVar2;
    FUN_004042b0(local_8,5,2,(int *)&local_1c);
    uVar2 = FUN_004092f4(local_1c);
    if (0xffff < uVar2) {
      uVar2 = thunk_FUN_00402890(uVar2);
    }
    local_14 = (ushort)uVar2;
    FUN_004042b0(local_8,7,2,(int *)&local_1c);
    uVar2 = FUN_004092f4(local_1c);
    if (0xffff < uVar2) {
      uVar2 = thunk_FUN_00402890(uVar2);
    }
    local_16 = (ushort)uVar2;
  }
  else {
    iVar1 = FUN_004040ac(local_8);
    if (iVar1 == 6) {
      FUN_004042b0(local_8,1,2,(int *)&local_1c);
      iVar1 = FUN_004092f4(local_1c);
      uVar2 = iVar1 + 0x76c;
      if (SCARRY4(iVar1,0x76c)) {
        uVar2 = thunk_FUN_00402890(uVar2);
      }
      if (0xffff < uVar2) {
        uVar2 = thunk_FUN_00402890(uVar2);
      }
      local_12 = (undefined2)uVar2;
      FUN_004042b0(local_8,3,2,(int *)&local_1c);
      uVar2 = FUN_004092f4(local_1c);
      if (0xffff < uVar2) {
        uVar2 = thunk_FUN_00402890(uVar2);
      }
      local_14 = (ushort)uVar2;
      FUN_004042b0(local_8,5,2,(int *)&local_1c);
      uVar2 = FUN_004092f4(local_1c);
      if (0xffff < uVar2) {
        uVar2 = thunk_FUN_00402890(uVar2);
      }
      local_16 = (ushort)uVar2;
    }
    else {
      pcVar5 = "RegSateStrToDate: ";
      ppbVar4 = &local_1c;
      FUN_00406310(&PTR_DAT_004d7f8c,(int *)&local_20);
      local_28 = local_8;
      local_24 = 0xb;
      FUN_0040a2bc(local_20,&local_28,0,(int *)ppbVar4);
      in_stack_ffffffc0 = 0;
      uVar3 = FUN_0046f2b0((int *)&DAT_0046f140,'\x01',(undefined4 *)0x0,(undefined4 *)0x0,
                           (undefined4 *)local_1c,(undefined4 *)pcVar5);
      uVar2 = FUN_0040390c(uVar3);
    }
  }
  FUN_0040a980(CONCAT22((short)(uVar2 >> 0x10),local_12),local_14,local_16);
  local_10 = (double)in_ST0;
  *in_FS_OFFSET = in_stack_ffffffc0;
  FUN_00403e54((int *)&local_20,2);
  FUN_00403e30(&local_8);
  return;
}


