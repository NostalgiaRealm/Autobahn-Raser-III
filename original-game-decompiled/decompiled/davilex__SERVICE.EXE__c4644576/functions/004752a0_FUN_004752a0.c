
/* ==== FUN_004752a0 @ 004752a0 ==== 
 * signature: undefined __register FUN_004752a0(int param_1, int param_2, undefined * param_3)
 * body: 004752a0-0047532d
 */

void FUN_004752a0(int param_1,int param_2,undefined *param_3)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  bool bVar2;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined1 *puStack_14;
  undefined4 *local_c;
  int local_8;
  
  puStack_14 = &stack0xfffffffc;
  local_c = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_0040391c;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcStack_20 = (code *)0x4752c5;
  local_8 = param_1;
  FUN_0047515c(param_1,param_2,param_3);
  pcStack_20 = (code *)0x4752cd;
  FUN_004750e8(local_8);
  bVar2 = true;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  FUN_00402dd0(*(int **)(local_8 + 0xc),(int *)&DAT_00520f04,4);
  if (!bVar2) {
    FUN_00474f54(DAT_005258d0,5,(int *)&local_c);
    piVar1 = FUN_0040cdec((int *)&DAT_00474e38,'\x01',local_c);
    FUN_00403954(piVar1);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00475335;
  pcStack_24 = (code *)0x47532d;
  FUN_00475358(local_8);
  return;
}


