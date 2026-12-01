
/* ==== FUN_004d6f3c @ 004d6f3c ==== 
 * signature: undefined __register FUN_004d6f3c(int param_1, undefined4 * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 004d6f3c-004d6fec
 */

void FUN_004d6f3c(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int *piVar1;
  int iVar2;
  VARIANT *pVVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 *puStack_44;
  VARIANT local_34;
  VARIANT local_24;
  VARIANT local_14;
  
  pVVar3 = &local_34;
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)&pVVar3->n1 = *param_4;
    param_4 = param_4 + 1;
    pVVar3 = (VARIANT *)((int)&pVVar3->n1 + 4);
  }
  pVVar3 = &local_24;
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)&pVVar3->n1 = *param_3;
    param_3 = param_3 + 1;
    pVVar3 = (VARIANT *)((int)&pVVar3->n1 + 4);
  }
  pVVar3 = &local_14;
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)&pVVar3->n1 = *param_2;
    param_2 = param_2 + 1;
    pVVar3 = (VARIANT *)((int)&pVVar3->n1 + 4);
  }
  puStack_44 = (undefined1 *)0x4d6f76;
  FUN_0040562c(&local_14);
  puStack_44 = (undefined1 *)0x4d6f7e;
  FUN_0040562c(&local_24);
  puStack_44 = (undefined1 *)0x4d6f86;
  FUN_0040562c(&local_34);
  pcStack_48 = thunk_FUN_004038d4;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  piVar1 = *(int **)(param_1 + 0x298);
  puStack_44 = &stack0xfffffffc;
  iVar2 = (**(code **)(*piVar1 + 0xb8))();
  FUN_00406448(iVar2);
  *in_FS_OFFSET = piVar1;
  FUN_004047c8(&local_34,&DAT_00401154,3);
  return;
}


