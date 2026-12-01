
/* ==== FUN_00412be4 @ 00412be4 ==== 
 * signature: undefined __register FUN_00412be4(int * param_1, int * param_2)
 * body: 00412be4-00412c99
 */

void FUN_00412be4(int *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  code *pcStack_12c;
  code *pcStack_128;
  undefined1 *puStack_124;
  int local_118;
  undefined1 local_114;
  byte *local_110;
  undefined1 local_10c;
  byte local_108 [256];
  int local_8;
  
  puStack_124 = &stack0xfffffffc;
  local_8 = 0;
  pcStack_128 = thunk_FUN_0040391c;
  pcStack_12c = (code *)*in_FS_OFFSET;
  *in_FS_OFFSET = &pcStack_12c;
  if (param_2 == (int *)0x0) {
    FUN_00403f70(&local_8,0x412cb0);
  }
  else {
    puStack_124 = &stack0xfffffffc;
    FUN_00403108(*param_2,local_108);
    FUN_004040fc(&local_8,local_108);
  }
  local_118 = local_8;
  local_114 = 0xb;
  FUN_00403108(*param_1,local_108);
  local_110 = local_108;
  local_10c = 4;
  uVar2 = 1;
  uVar1 = FUN_0040cff0((int)&DAT_00408cb8,'\x01',(undefined4 *)PTR_PTR_005243e8,1,&local_118);
  FUN_00403954(uVar1);
  *in_FS_OFFSET = uVar2;
  pcStack_12c = FUN_00412ca1;
  FUN_00403ed8(&local_8);
  return;
}


