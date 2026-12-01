
/* ==== FUN_00499cdc @ 00499cdc ==== 
 * signature: undefined __register FUN_00499cdc(int param_1, int * param_2)
 * body: 00499cdc-00499d15;00499d2a-00499d7c
 */

void FUN_00499cdc(int param_1,int *param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  _union_2683 local_1c;
  int *local_c;
  int local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_1c._12_4_ = 0;
  local_1c._8_4_ = 0;
  local_1c.decVal.Hi32 = 0;
  local_1c._0_4_ = 0;
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_c = param_2;
  local_8 = param_1;
  (**(code **)(*param_2 + 0x68))();
  switch(*(undefined1 *)(local_8 + 0x4c)) {
  case 0:
    (**(code **)(*local_c + 0x68))();
    break;
  case 1:
    (**(code **)(*local_c + 0x60))();
    break;
  case 2:
    FUN_004053e0((VARIANTARG *)&local_1c.n2,(undefined4 *)0x0);
    FUN_00497fb0(local_c,(undefined4 *)&local_1c);
    break;
  case 3:
    FUN_00497664(local_c);
    break;
  case 4:
    (**(code **)(*local_c + 100))();
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00499d84;
  pcStack_24 = (code *)0x499d7c;
  FUN_0040575c((VARIANTARG *)&local_1c.n2);
  return;
}


