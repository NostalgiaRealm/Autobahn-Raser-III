
/* ==== FUN_0048f864 @ 0048f864 ==== 
 * signature: undefined __register FUN_0048f864(int param_1, int * param_2)
 * body: 0048f864-0048f89d;0048f8b2-0048f904
 */

void FUN_0048f864(int param_1,int *param_2)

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
  pcStack_24 = thunk_FUN_004038d4;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  local_c = param_2;
  local_8 = param_1;
  (**(code **)(*param_2 + 0x68))();
  switch(*(undefined1 *)(local_8 + 0x44)) {
  case 0:
    (**(code **)(*local_c + 0x68))();
    break;
  case 1:
    (**(code **)(*local_c + 0x60))();
    break;
  case 2:
    FUN_0040528c((VARIANTARG *)&local_1c.n2,(undefined4 *)0x0);
    FUN_0048e020(local_c,(undefined4 *)&local_1c);
    break;
  case 3:
    FUN_0048d70c(local_c);
    break;
  case 4:
    (**(code **)(*local_c + 100))();
  }
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0048f90c;
  pcStack_24 = (code *)0x48f904;
  FUN_00405624((VARIANTARG *)&local_1c.n2);
  return;
}


