
/* ==== FUN_004b9af0 @ 004b9af0 ==== 
 * signature: undefined __register FUN_004b9af0(int * param_1)
 * body: 004b9af0-004b9b74
 */

void FUN_004b9af0(int *param_1)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  int *piVar2;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_10;
  char local_9;
  int *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_10 = 0;
  pcStack_18 = thunk_FUN_004038d4;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  local_9 = '\0';
  local_8 = param_1;
  do {
    piVar2 = (int *)0x4b9b20;
    FUN_004b9a78(local_9,9,0,&local_10);
    if (local_10 == 0) {
      piVar2 = &local_10;
      FUN_004b9a78(local_9,6,0,piVar2);
    }
    if (local_10 != 0) {
      iVar1 = (**(code **)(*local_8 + 0x50))(local_8,local_10,*local_8,piVar2);
      if (iVar1 < 0) {
        (**(code **)(*local_8 + 0x34))(local_8,local_10);
      }
    }
    local_9 = local_9 + '\x01';
  } while (local_9 != 'I');
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_004b9b7c;
  pcStack_18 = (code *)0x4b9b74;
  FUN_00403e30(&local_10);
  return;
}


