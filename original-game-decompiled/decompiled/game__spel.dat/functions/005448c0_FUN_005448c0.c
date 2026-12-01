
/* ==== FUN_005448c0 @ 005448c0 ==== 
 * signature: undefined __fastcall FUN_005448c0(int param_1)
 * body: 005448c0-00544954
 */

void __fastcall FUN_005448c0(int param_1)

{
  int iVar1;
  double local_80 [16];
  
  iVar1 = *(int *)(param_1 + 0xf0);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x178);
  }
  FUN_00526290(iVar1);
  FUN_00531c50((void *)(*(int *)(*(int *)(param_1 + 0x178) + 0xa4) + 0x128),
               (double *)(*(int *)(*(int *)(param_1 + 0xf0) + 0xa4) + 0x128),local_80);
  FUN_00531b00((void *)(param_1 + 0xf8),local_80,(double *)(param_1 + 0x70));
  if (*(void **)(param_1 + 0x17c) != (void *)0x0) {
    FUN_00531d80(*(void **)(param_1 + 0x17c),local_80,*(double **)(param_1 + 0xf4));
    return;
  }
  *(undefined4 *)(param_1 + 0xf4) = 0;
  return;
}


