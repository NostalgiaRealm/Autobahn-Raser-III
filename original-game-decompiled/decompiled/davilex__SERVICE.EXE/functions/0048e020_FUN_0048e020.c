
/* ==== FUN_0048e020 @ 0048e020 ==== 
 * signature: undefined __register FUN_0048e020(int * param_1, undefined4 * param_2)
 * body: 0048e020-0048e06d
 */

void FUN_0048e020(int *param_1,undefined4 *param_2)

{
  int iVar1;
  VARIANT *pVVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  VARIANT local_18;
  int *local_8;
  
  pVVar2 = &local_18;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)&pVVar2->n1 = *param_2;
    param_2 = param_2 + 1;
    pVVar2 = (VARIANT *)((int)&pVVar2->n1 + 4);
  }
  pcStack_24 = (code *)0x48e03f;
  local_8 = param_1;
  FUN_0040562c(&local_18);
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_24 = (code *)&stack0xfffffffc;
  FUN_0048de70(local_8,(undefined4 *)&local_18);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_0048e075;
  pcStack_28 = (code *)0x48e06d;
  FUN_00405624(&local_18);
  return;
}


