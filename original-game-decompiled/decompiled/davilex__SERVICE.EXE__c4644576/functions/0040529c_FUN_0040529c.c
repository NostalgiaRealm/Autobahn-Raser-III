
/* ==== FUN_0040529c @ 0040529c ==== 
 * signature: undefined __register FUN_0040529c(int * param_1, undefined4 * param_2)
 * body: 0040529c-004052fd
 */

void FUN_0040529c(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  _union_2683 *p_Var3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  _union_2683 local_14;
  
  p_Var3 = &local_14;
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)p_Var3 = *param_2;
    param_2 = param_2 + 1;
    p_Var3 = (_union_2683 *)((int)p_Var3 + 4);
  }
  pcStack_24 = (code *)0x4052bb;
  FUN_00405764((VARIANT *)&local_14.n2);
  pcStack_28 = thunk_FUN_0040391c;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_24 = (code *)&stack0xfffffffc;
  uVar1 = (*DAT_005253ec)(&local_14);
  if (local_14.n2.vt != 0xd) {
    thunk_FUN_00402868(uVar1);
  }
  FUN_0040666c(param_1,(int *)local_14._8_4_);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00405305;
  pcStack_28 = (code *)0x4052fd;
  FUN_0040575c((VARIANTARG *)&local_14.n2);
  return;
}


