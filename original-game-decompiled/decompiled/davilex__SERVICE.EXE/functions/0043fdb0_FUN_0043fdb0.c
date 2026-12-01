
/* ==== FUN_0043fdb0 @ 0043fdb0 ==== 
 * signature: undefined __register FUN_0043fdb0(int param_1, int param_2, byte param_3)
 * body: 0043fdb0-0043fe4b
 */

void FUN_0043fdb0(int param_1,int param_2,byte param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  undefined4 *local_10;
  byte local_9;
  int local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_9 = param_3;
  local_8 = param_2;
  iVar1 = FUN_00440ae0(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      if (iVar3 < local_8) {
        iVar2 = FUN_00440af0(param_1,iVar3);
        if (local_9 < *(byte *)(iVar2 + 0x31)) {
          FUN_00406310((undefined4 *)PTR_PTR_0050a5ac,(int *)&local_10);
          FUN_0043effc(local_10);
        }
      }
      else {
        iVar2 = FUN_00440af0(param_1,iVar3);
        if (*(byte *)(iVar2 + 0x31) < local_9) {
          iVar2 = FUN_00440af0(param_1,iVar3);
          *(byte *)(iVar2 + 0x31) = local_9;
        }
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0043fe53;
  pcStack_24 = (code *)0x43fe4b;
  FUN_00403e30((int *)&local_10);
  return;
}


