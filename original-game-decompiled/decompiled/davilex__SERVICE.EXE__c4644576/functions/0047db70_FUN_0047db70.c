
/* ==== FUN_0047db70 @ 0047db70 ==== 
 * signature: undefined __register FUN_0047db70(int param_1, int param_2)
 * body: 0047db70-0047dc0e
 */

void FUN_0047db70(int param_1,int param_2)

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
  pcStack_118 = thunk_FUN_0040391c;
  uStack_11c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_11c;
  iVar1 = FUN_00404174(param_2);
  if (iVar1 < 0x100) {
    FUN_00403f70((int *)&local_8,param_2);
  }
  else {
    FUN_0040437c(param_2,1,0xff,(int *)&local_8);
  }
  uVar3 = 1;
  puVar2 = FUN_00404338(local_8);
  (**(code **)(**(int **)(param_1 + 4) + 0x248))(*(int **)(param_1 + 4),puVar2,local_108);
  iVar1 = FUN_00404174((int)local_8);
  FUN_0047db00(param_1,1,local_108,iVar1 + 1);
  *in_FS_OFFSET = uVar3;
  pcStack_118 = FUN_0047dc16;
  uStack_11c = 0x47dc0e;
  FUN_00403ed8((int *)&local_8);
  return;
}


