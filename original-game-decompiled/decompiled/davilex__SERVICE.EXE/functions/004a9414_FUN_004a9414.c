
/* ==== FUN_004a9414 @ 004a9414 ==== 
 * signature: undefined __register FUN_004a9414(byte * param_1)
 * body: 004a9414-004a94e0;004a94eb-004a950d
 */

void FUN_004a9414(byte *param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar2;
  undefined4 uStack_38;
  code *pcStack_34;
  uint **ppuVar3;
  undefined4 local_2c;
  code *pcStack_28;
  code *pcStack_24;
  int local_14;
  uint *local_10;
  undefined1 local_9;
  byte *local_8;
  
  local_10 = (uint *)0x0;
  local_14 = 0;
  pcStack_24 = (code *)0x4a9430;
  local_8 = param_1;
  FUN_00404260((int)param_1);
  uVar2 = 1;
  pcStack_28 = thunk_FUN_004038d4;
  local_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_2c;
  local_9 = 0;
  ppuVar3 = &local_10;
  pcStack_34 = (code *)0x4a9451;
  pcStack_24 = (code *)&stack0xfffffffc;
  FUN_00408e6c(local_8,&local_14);
  pcStack_34 = (code *)0x4a9463;
  FUN_004042b0(local_14,1,5,(int *)ppuVar3);
  FUN_004041bc(local_10,(uint *)"BEGIN");
  if ((bool)uVar2) {
    iVar1 = FUN_004040ac((int)local_8);
    if (8 < iVar1) {
      FUN_004042f0((int *)&local_8,1,5);
      FUN_004090a0((int)local_8,(int *)&local_10);
      FUN_00403ec8((int *)&local_8,(int)local_10);
      pcStack_34 = thunk_FUN_004036cc;
      uStack_38 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_38;
      FUN_004042b0((int)local_8,1,3,(int *)&local_10);
      FUN_004092f4((byte *)local_10);
      local_9 = 1;
      *in_FS_OFFSET = uStack_38;
    }
  }
  *in_FS_OFFSET = local_2c;
  pcStack_24 = FUN_004a9515;
  pcStack_28 = (code *)0x4a9505;
  FUN_00403e54(&local_14,2);
  pcStack_28 = (code *)0x4a950d;
  FUN_00403e30((int *)&local_8);
  return;
}


