
/* ==== FUN_00497fb0 @ 00497fb0 ==== 
 * signature: undefined __register FUN_00497fb0(int * param_1, undefined4 * param_2)
 * body: 00497fb0-00497ffd
 */

void FUN_00497fb0(int *param_1,undefined4 *param_2)

{
  int iVar1;
  VARIANT *pVVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_30;
  code *pcStack_2c;
  code *pcStack_28;
  VARIANT local_1c;
  int *local_8;
  
  pVVar2 = &local_1c;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)&pVVar2->n1 = *param_2;
    param_2 = param_2 + 1;
    pVVar2 = (VARIANT *)((int)&pVVar2->n1 + 4);
  }
  pcStack_28 = (code *)0x497fcf;
  local_8 = param_1;
  FUN_00405764(&local_1c);
  pcStack_2c = thunk_FUN_0040391c;
  uStack_30 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_30;
  pcStack_28 = (code *)&stack0xfffffffc;
  FUN_00497e08(local_8,(undefined4 *)&local_1c);
  *in_FS_OFFSET = uStack_30;
  pcStack_28 = FUN_00498005;
  pcStack_2c = (code *)0x497ffd;
  FUN_0040575c(&local_1c);
  return;
}


