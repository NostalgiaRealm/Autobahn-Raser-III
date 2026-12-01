
/* ==== FUN_00470db8 @ 00470db8 ==== 
 * signature: undefined __register FUN_00470db8(int * param_1, int param_2)
 * body: 00470db8-00470e9a
 */

void FUN_00470db8(int *param_1,int param_2)

{
  code *pcVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_124;
  code *pcStack_120;
  code *pcStack_11c;
  undefined4 *local_118;
  byte local_114 [256];
  undefined4 *local_14;
  int local_10;
  int local_c;
  int *local_8;
  
  pcStack_11c = (code *)&stack0xfffffffc;
  local_14 = (undefined4 *)0x0;
  local_118 = (undefined4 *)0x0;
  pcStack_120 = thunk_FUN_004038d4;
  uStack_124 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_124;
  local_c = param_2;
  local_8 = param_1;
  if ((param_2 < 0) || (pcVar1 = (code *)&stack0xfffffffc, param_1[1] <= param_2)) {
    FUN_00403168(*param_1,local_114);
    FUN_00402d08(local_114,(byte *)"\t.GetPtr: ");
    FUN_00402d08(local_114,(byte *)FUN_00470eb8);
    FUN_00404050((int *)&local_14,local_114);
    FUN_00409254(local_c,(int *)&local_118);
    FUN_004040b4((int *)&local_14,local_118);
    piVar2 = FUN_0040c920((int *)&DAT_00410164,'\x01',local_14);
    FUN_0040390c(piVar2);
    pcVar1 = pcStack_11c;
  }
  pcStack_11c = pcVar1;
  uVar3 = (uint)((longlong)local_c * (longlong)local_8[5]);
  if ((longlong)(int)uVar3 != (longlong)local_c * (longlong)local_8[5]) {
    uVar3 = thunk_FUN_00402890(uVar3);
  }
  local_10 = uVar3 + local_8[4];
  *in_FS_OFFSET = uStack_124;
  pcStack_11c = FUN_00470ea2;
  pcStack_120 = (code *)0x470e92;
  FUN_00403e30((int *)&local_118);
  pcStack_120 = (code *)0x470e9a;
  FUN_00403e30((int *)&local_14);
  return;
}


