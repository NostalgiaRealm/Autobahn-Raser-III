
/* ==== FUN_0047a474 @ 0047a474 ==== 
 * signature: undefined __register FUN_0047a474(int param_1, int param_2)
 * body: 0047a474-0047a515
 */

void FUN_0047a474(int param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar3;
  undefined4 uStack_11c;
  code *pcStack_118;
  undefined1 *puStack_114;
  undefined4 local_108 [64];
  undefined *local_8;
  
  puStack_114 = &stack0xfffffffc;
  local_8 = (undefined *)0x0;
  pcStack_118 = thunk_FUN_004038d4;
  uStack_11c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_11c;
  iVar1 = FUN_004040ac(param_2);
  if (iVar1 < 0x100) {
    FUN_00403ec8((int *)&local_8,param_2);
  }
  else {
    FUN_004042b0(param_2,1,0xff,(int *)&local_8);
  }
  uVar3 = 1;
  puVar2 = FUN_00404270(local_8);
  (**(code **)(**(int **)(param_1 + 4) + 0x1ec))(*(int **)(param_1 + 4),puVar2,local_108);
  iVar1 = FUN_004040ac((int)local_8);
  FUN_0047a404(param_1,1,local_108,iVar1 + 1);
  *in_FS_OFFSET = uVar3;
  pcStack_118 = FUN_0047a51d;
  uStack_11c = 0x47a515;
  FUN_00403e30((int *)&local_8);
  return;
}


