
/* ==== FUN_0046e420 @ 0046e420 ==== 
 * signature: undefined __register FUN_0046e420(int param_1, int * param_2)
 * body: 0046e420-0046e4aa
 */

void FUN_0046e420(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  short local_14;
  short local_12;
  int local_10;
  int *local_c;
  int *local_8;
  
  pcStack_20 = (code *)0x46e439;
  local_8 = param_2;
  local_c = (int *)(**(code **)(**(int **)(param_1 + 0x28) + 0x210))
                             (*(int **)(param_1 + 0x28),param_1,0);
  pcStack_24 = thunk_FUN_0040391c;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcStack_20 = (code *)&stack0xfffffffc;
  iVar1 = FUN_004148f8(local_c);
  if (7 < iVar1) {
    (**(code **)(*local_c + 4))(local_c,&local_14,8);
    if (((local_14 != 1) || (local_12 != 0x100)) || (iVar1 + -8 != local_10)) {
      FUN_004148ec(local_c,0);
    }
  }
  (**(code **)(*local_8 + 0x50))(local_8,local_c);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_0046e4b2;
  pcStack_24 = (code *)0x46e4aa;
  FUN_004031bc(local_c);
  return;
}


