
/* ==== FUN_00404d10 @ 00404d10 ==== 
 * signature: undefined __register FUN_00404d10(undefined4 param_1, undefined4 * param_2, undefined4 param_3)
 * body: 00404d10-00404d6b
 */

void FUN_00404d10(VARIANTARG *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  VARIANT *pVVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_2c;
  code *pcStack_28;
  code *pcStack_24;
  VARIANT local_14;
  
  pVVar2 = &local_14;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)&pVVar2->n1 = *param_2;
    param_2 = param_2 + 1;
    pVVar2 = (VARIANT *)((int)&pVVar2->n1 + 4);
  }
  pcStack_24 = (code *)0x404d33;
  FUN_0040562c(&local_14);
  pcStack_28 = thunk_FUN_004038d4;
  uStack_2c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_2c;
  pcStack_24 = (code *)&stack0xfffffffc;
  (*DAT_0050b3ec)(&local_14);
  FUN_00404d94(param_1,&local_14,param_3);
  *in_FS_OFFSET = uStack_2c;
  pcStack_24 = FUN_00404d73;
  pcStack_28 = (code *)0x404d6b;
  FUN_00405624(&local_14);
  return;
}


