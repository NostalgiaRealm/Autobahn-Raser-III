
/* ==== FUN_0048ae64 @ 0048ae64 ==== 
 * signature: undefined __register FUN_0048ae64(int * param_1)
 * body: 0048ae64-0048af27;0048af6d-0048af82
 */

void FUN_0048ae64(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_134;
  code *pcStack_130;
  undefined1 *puStack_12c;
  undefined4 uStack_128;
  code *pcStack_124;
  code *pcStack_120;
  byte local_110 [256];
  int local_10;
  undefined4 local_c;
  int *local_8;
  
  pcStack_120 = (code *)&stack0xfffffffc;
  puStack_12c = &stack0xfffffffc;
  local_10 = 0;
  pcStack_124 = thunk_FUN_004038d4;
  uStack_128 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_128;
  pcStack_130 = thunk_FUN_004036cc;
  uStack_134 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_134;
  local_8 = param_1;
  iVar1 = (**(code **)(*(int *)param_1[0xe] + 0x14))();
  if (iVar1 < 1) {
    FUN_00403168(*local_8,local_110);
    FUN_00402d08(local_110,&DAT_0048af94);
    FUN_00402d08(local_110,&DAT_0048af98);
    FUN_00402d08(local_110,&DAT_0048afac);
    FUN_00404050(&local_10,local_110);
    FUN_00403e14(local_10);
  }
  piVar2 = (int *)(**(code **)(*(int *)local_8[0xe] + 0x18))((int *)local_8[0xe],0);
  local_c = FUN_004033b0(piVar2,(int)&DAT_004882cc);
  *in_FS_OFFSET = uStack_134;
  *in_FS_OFFSET = uStack_128;
  pcStack_120 = FUN_0048af8a;
  pcStack_124 = (code *)0x48af82;
  FUN_00403e30(&local_10);
  return;
}


