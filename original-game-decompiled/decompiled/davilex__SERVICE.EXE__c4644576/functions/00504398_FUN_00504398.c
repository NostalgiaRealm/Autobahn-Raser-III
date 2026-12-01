
/* ==== FUN_00504398 @ 00504398 ==== 
 * signature: undefined __register FUN_00504398(int param_1, int * param_2)
 * body: 00504398-00504452
 */

void FUN_00504398(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int local_10;
  int *local_c;
  int local_8;
  
  local_10 = 0;
  pcStack_20 = (code *)0x5043b4;
  local_c = param_2;
  local_8 = param_1;
  FUN_00404328(param_1);
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  if (local_8 != 0) {
    pcStack_20 = (code *)&stack0xfffffffc;
    iVar1 = FUN_00404174(local_8);
    if (*(char *)(local_8 + -1 + iVar1) == '\\') {
      iVar1 = FUN_00404174(local_8);
      FUN_004043bc(&local_8,iVar1,1);
    }
    iVar1 = 1;
    iVar4 = 1;
    do {
      iVar2 = FUN_00503c34(local_8,iVar4);
      FUN_0040437c(local_8,iVar1,(iVar2 - iVar1) + 1,&local_10);
      iVar1 = iVar2 + 2;
      iVar4 = iVar4 + 1;
      (**(code **)(*local_c + 0x34))(local_c,local_10);
      iVar3 = FUN_00404174(local_8);
    } while (iVar2 != iVar3);
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0050445a;
  pcStack_24 = (code *)0x50444a;
  FUN_00403ed8(&local_10);
  pcStack_24 = (code *)0x504452;
  FUN_00403ed8(&local_8);
  return;
}


