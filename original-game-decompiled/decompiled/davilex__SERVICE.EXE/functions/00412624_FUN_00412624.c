
/* ==== FUN_00412624 @ 00412624 ==== 
 * signature: undefined __register FUN_00412624(int * param_1, int * param_2)
 * body: 00412624-004126fa
 */

void FUN_00412624(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  int *piVar3;
  code *pcStack_130;
  code *pcStack_12c;
  undefined1 *puStack_128;
  byte *local_11c;
  int local_118;
  undefined1 local_114;
  byte *local_110;
  undefined1 local_10c;
  byte local_108 [256];
  int local_8;
  
  puStack_128 = &stack0xfffffffc;
  local_11c = (byte *)0x0;
  local_8 = 0;
  pcStack_12c = thunk_FUN_004038d4;
  pcStack_130 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_130;
  if (param_2 == (int *)0x0) {
    FUN_00403ec8(&local_8,0x412710);
  }
  else {
    puStack_128 = &stack0xfffffffc;
    FUN_00403168(*param_2,local_108);
    FUN_00404050(&local_8,local_108);
  }
  local_118 = local_8;
  local_114 = 0xb;
  FUN_00403168(*param_1,local_108);
  local_110 = local_108;
  local_10c = 4;
  piVar3 = &local_118;
  uVar2 = 1;
  FUN_00406310((undefined4 *)PTR_PTR_0050a754,(int *)&local_11c);
  uVar1 = FUN_0040c95c((int)&DAT_00408994,'\x01',local_11c,uVar2,piVar3);
  FUN_0040390c(uVar1);
  *in_FS_OFFSET = uVar2;
  pcStack_130 = FUN_00412702;
  FUN_00403e30((int *)&local_11c);
  FUN_00403e30(&local_8);
  return;
}


