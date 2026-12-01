
/* ==== FUN_00457b98 @ 00457b98 ==== 
 * signature: undefined __register FUN_00457b98(int param_1, int param_2)
 * body: 00457b98-00457c42
 */

void FUN_00457b98(int param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_10;
  int local_c;
  undefined1 local_5;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_10 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  local_5 = 0;
  if (((*(byte *)(param_1 + 0x50) & 0x40) != 0) &&
     (((*(byte *)(param_1 + 0x52) & 1) != 0 || (*PTR_DAT_0050a74c == '\0')))) {
    local_5 = 0x20;
  }
  local_c = param_1;
  if ((*(byte *)(param_1 + 0x50) & 0x40) == 0) {
    FUN_00457a50(*(byte **)(param_2 + 0x1c),(int *)(param_1 + 0x6c),0,(int)&stack0xfffffffc);
    (**(code **)(**(int **)(local_c + 0x70) + 0x34))
              (*(int **)(local_c + 0x70),*(undefined4 *)(local_c + 0x6c));
  }
  else {
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_00457a98(*(byte **)(param_2 + 0x1c),param_2,0,(int)&stack0xfffffffc);
    (**(code **)(**(int **)(local_c + 0x70) + 0xc))(*(int **)(local_c + 0x70),0,&local_10);
    FUN_00403e84((int *)(local_c + 0x6c),local_10);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00457c4a;
  pcStack_1c = (code *)0x457c42;
  FUN_00403e30((int *)&local_10);
  return;
}


