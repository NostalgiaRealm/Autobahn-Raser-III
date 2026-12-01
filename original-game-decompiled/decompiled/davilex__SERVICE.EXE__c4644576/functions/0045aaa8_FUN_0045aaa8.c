
/* ==== FUN_0045aaa8 @ 0045aaa8 ==== 
 * signature: undefined __register FUN_0045aaa8(int param_1, int param_2)
 * body: 0045aaa8-0045ab52
 */

void FUN_0045aaa8(int param_1,int param_2)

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
  pcStack_1c = thunk_FUN_0040391c;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  local_5 = 0;
  if (((*(byte *)(param_1 + 0x54) & 0x40) != 0) &&
     (((*(byte *)(param_1 + 0x56) & 1) != 0 || (*PTR_DAT_005243e0 == '\0')))) {
    local_5 = 0x20;
  }
  local_c = param_1;
  if ((*(byte *)(param_1 + 0x54) & 0x40) == 0) {
    FUN_0045a960(*(byte **)(param_2 + 0x1c),(int *)(param_1 + 0x70),0,(int)&stack0xfffffffc);
    (**(code **)(**(int **)(local_c + 0x74) + 0x34))
              (*(int **)(local_c + 0x74),*(undefined4 *)(local_c + 0x70));
  }
  else {
    pcStack_18 = (code *)&stack0xfffffffc;
    FUN_0045a9a8(*(byte **)(param_2 + 0x1c),param_2,0,(int)&stack0xfffffffc);
    (**(code **)(**(int **)(local_c + 0x74) + 0xc))(*(int **)(local_c + 0x74),0,&local_10);
    FUN_00403f2c((int *)(local_c + 0x70),local_10);
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0045ab5a;
  pcStack_1c = (code *)0x45ab52;
  FUN_00403ed8((int *)&local_10);
  return;
}


