
/* ==== FUN_0040bc88 @ 0040bc88 ==== 
 * signature: undefined __register FUN_0040bc88(int * param_1, int * param_2)
 * body: 0040bc88-0040bd5e
 */

void FUN_0040bc88(int *param_1,int *param_2)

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
  pcStack_12c = thunk_FUN_00402e18;
  pcStack_130 = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_130;
  if (param_2 == (int *)0x0) {
    FUN_004033f0(&local_8,0x40bd74);
  }
  else {
    puStack_128 = &stack0xfffffffc;
    FUN_00402924(*param_2,local_108);
    FUN_00403578(&local_8,local_108);
  }
  local_118 = local_8;
  local_114 = 0xb;
  FUN_00402924(*param_1,local_108);
  local_110 = local_108;
  local_10c = 4;
  piVar3 = &local_118;
  uVar2 = 1;
  FUN_00404738((undefined4 *)PTR_PTR_004103c0,(int *)&local_11c);
  uVar1 = FUN_00408f48((int)&DAT_00405f6c,'\x01',local_11c,uVar2,piVar3);
  FUN_00402e50(uVar1);
  *in_FS_OFFSET = uVar2;
  pcStack_130 = FUN_0040bd66;
  FUN_00403358((int *)&local_11c);
  FUN_00403358(&local_8);
  return;
}


