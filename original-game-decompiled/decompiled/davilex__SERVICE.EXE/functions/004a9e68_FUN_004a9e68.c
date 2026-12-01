
/* ==== FUN_004a9e68 @ 004a9e68 ==== 
 * signature: undefined __register FUN_004a9e68(int param_1, int * param_2)
 * body: 004a9e68-004a9f1a
 */

void FUN_004a9e68(int param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  bool bVar1;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  uint *local_14;
  char local_d;
  int *local_c;
  int local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_14 = (uint *)0x0;
  pcStack_1c = thunk_FUN_004038d4;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  local_c = param_2;
  local_8 = param_1;
  (**(code **)(*param_2 + 0x40))();
  do {
    FUN_004a92f4(*(int **)(local_8 + 4),(int *)&local_14);
    bVar1 = local_14 == (uint *)0x0;
    if (bVar1) {
LAB_004a9ec2:
      local_d = '\x01';
    }
    else {
      FUN_004041bc(local_14,(uint *)&DAT_004a9f30);
      if ((bVar1) || (*(char *)(*(int *)(local_8 + 4) + 0x1e) != '\0')) goto LAB_004a9ec2;
      local_d = '\0';
    }
    if (local_d == '\0') {
      (**(code **)(*local_c + 0x34))(local_c,local_14);
    }
    bVar1 = local_d == '\0';
    if (!bVar1) {
      FUN_004041bc(local_14,(uint *)&DAT_004a9f30);
      if ((bVar1) && (*(char *)(*(int *)(local_8 + 4) + 0x1e) == '\0')) {
        FUN_004a9f38(local_8,0xdf13);
      }
      *in_FS_OFFSET = uStack_20;
      pcStack_18 = FUN_004a9f22;
      pcStack_1c = (code *)0x4a9f1a;
      FUN_00403e30((int *)&local_14);
      return;
    }
  } while( true );
}


