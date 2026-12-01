
/* ==== FUN_004c1bfc @ 004c1bfc ==== 
 * signature: undefined __register FUN_004c1bfc(byte * param_1)
 * body: 004c1bfc-004c1cc5;004c1cd0-004c1cf2
 */

void FUN_004c1bfc(byte *param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined1 uVar2;
  undefined4 uStack_40;
  code *pcStack_3c;
  uint **ppuVar3;
  undefined4 local_34;
  code *pcStack_30;
  code *pcStack_2c;
  byte *local_1c;
  int local_18;
  int local_14;
  uint *local_10;
  undefined4 uStack_c;
  byte *local_8;
  
  uStack_c = 0;
  local_10 = (uint *)0x0;
  local_14 = 0;
  local_18 = 0;
  local_1c = (byte *)0x0;
  pcStack_2c = (code *)0x4c1c15;
  local_8 = param_1;
  FUN_00404328((int)param_1);
  uVar2 = 1;
  pcStack_30 = thunk_FUN_0040391c;
  local_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &local_34;
  uStack_c = uStack_c & 0xffffff;
  ppuVar3 = &local_10;
  pcStack_3c = (code *)0x4c1c36;
  pcStack_2c = (code *)&stack0xfffffffc;
  FUN_0040922c(local_8,&local_14);
  pcStack_3c = (code *)0x4c1c48;
  FUN_0040437c(local_14,1,5,(int *)ppuVar3);
  FUN_00404284(local_10,(uint *)"BEGIN");
  if ((bool)uVar2) {
    iVar1 = FUN_00404174((int)local_8);
    if (8 < iVar1) {
      FUN_004043bc((int *)&local_8,1,5);
      FUN_004094c0((int)local_8,&local_18);
      FUN_00403f70((int *)&local_8,local_18);
      pcStack_3c = thunk_FUN_00403668;
      uStack_40 = *in_FS_OFFSET;
      *in_FS_OFFSET = &uStack_40;
      FUN_0040437c((int)local_8,1,3,(int *)&local_1c);
      FUN_00409714(local_1c);
      uStack_c = CONCAT13(1,(undefined3)uStack_c);
      *in_FS_OFFSET = uStack_40;
    }
  }
  *in_FS_OFFSET = local_34;
  pcStack_2c = FUN_004c1cfa;
  pcStack_30 = (code *)0x4c1cea;
  FUN_00403efc((int *)&local_1c,4);
  pcStack_30 = (code *)0x4c1cf2;
  FUN_00403ed8((int *)&local_8);
  return;
}


