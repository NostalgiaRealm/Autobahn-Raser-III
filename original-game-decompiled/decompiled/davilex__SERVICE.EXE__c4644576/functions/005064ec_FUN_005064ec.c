
/* ==== FUN_005064ec @ 005064ec ==== 
 * signature: undefined __register FUN_005064ec(int * param_1, int param_2, undefined4 param_3)
 * body: 005064ec-005065ad;005065b5-005065ba
 */

void FUN_005064ec(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *in_FS_OFFSET;
  int iStack_20;
  code *pcStack_1c;
  undefined1 *puStack_18;
  char local_9;
  int *local_8;
  
  puStack_18 = (undefined1 *)0x506501;
  local_8 = param_1;
  FUN_0050579c((int)param_1,param_2,param_3);
  puStack_18 = (undefined1 *)0x50650e;
  iVar1 = FUN_00505020(local_8[9],param_2);
  puStack_18 = (undefined1 *)0x506518;
  FUN_0050664c(local_8,iVar1);
  puStack_18 = (undefined1 *)0x506520;
  FUN_00505fb8((int)local_8);
  pcStack_1c = thunk_FUN_0040391c;
  iStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_20;
  puStack_18 = &stack0xfffffffc;
  piVar2 = (int *)FUN_00505020(local_8[9],param_2);
  FUN_00505d38((int)local_8,piVar2);
  uVar3 = FUN_00505020(local_8[9],param_2);
  (**(code **)(*local_8 + 0x24))(local_8,uVar3,5);
  if (local_9 == '\0') {
    FUN_004039f4();
    return;
  }
  iVar1 = FUN_00505020(local_8[9],param_2);
  *(undefined1 *)(iVar1 + 8) = 6;
  *(undefined1 *)(local_8 + 7) = 1;
  if ((char)local_8[2] != '\0') {
    (**(code **)(*local_8 + 0x54))();
  }
  *in_FS_OFFSET = (int)&local_9;
  pcStack_1c = (code *)0x5065b5;
  iStack_20 = 0x5065ad;
  FUN_005067f8((int)local_8);
  return;
}


