
/* ==== FUN_004af8a0 @ 004af8a0 ==== 
 * signature: undefined __register FUN_004af8a0(int * param_1, LONG * param_2, int param_3, byte param_4)
 * body: 004af8a0-004afa19
 */

/* WARNING: Removing unreachable block (ram,0x004af9a2) */
/* WARNING: Removing unreachable block (ram,0x004af912) */
/* WARNING: Removing unreachable block (ram,0x004af8ca) */
/* WARNING: Removing unreachable block (ram,0x004af95a) */
/* WARNING: Removing unreachable block (ram,0x004af9ea) */

void FUN_004af8a0(int *param_1,LONG *param_2,int param_3,byte param_4)

{
  uint uVar1;
  int iVar2;
  RECT *pRVar3;
  bool bVar4;
  RECT local_20;
  int local_10;
  LONG *local_c;
  int *local_8;
  
  pRVar3 = &local_20;
  local_10 = param_3;
  local_c = param_2;
  local_8 = param_1;
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    pRVar3->left = *param_2;
    param_2 = param_2 + 1;
    pRVar3 = (RECT *)&pRVar3->top;
  }
  TBrush_set_Color((int *)local_8[5],
                   *(undefined4 *)(local_10 + (uint)(byte)(&DAT_005227c4)[(uint)param_4 * 5] * 4));
  uVar1 = FUN_0041cc4c(local_8,&local_20);
  bVar4 = SBORROW4(local_20.right,1);
  local_20.right = local_20.right + -1;
  if (bVar4) {
    uVar1 = thunk_FUN_00402868(uVar1);
  }
  bVar4 = SBORROW4(local_20.bottom,1);
  local_20.bottom = local_20.bottom + -1;
  if (bVar4) {
    thunk_FUN_00402868(uVar1);
  }
  TBrush_set_Color((int *)local_8[5],
                   *(undefined4 *)(local_10 + (uint)(byte)(&DAT_005227c5)[(uint)param_4 * 5] * 4));
  uVar1 = FUN_0041cc4c(local_8,&local_20);
  bVar4 = SCARRY4(local_20.left,1);
  local_20.left = local_20.left + 1;
  if (bVar4) {
    uVar1 = thunk_FUN_00402868(uVar1);
  }
  bVar4 = SCARRY4(local_20.top,1);
  local_20.top = local_20.top + 1;
  if (bVar4) {
    thunk_FUN_00402868(uVar1);
  }
  TBrush_set_Color((int *)local_8[5],
                   *(undefined4 *)(local_10 + (uint)(byte)(&DAT_005227c6)[(uint)param_4 * 5] * 4));
  uVar1 = FUN_0041cc4c(local_8,&local_20);
  bVar4 = SBORROW4(local_20.right,1);
  local_20.right = local_20.right + -1;
  if (bVar4) {
    uVar1 = thunk_FUN_00402868(uVar1);
  }
  bVar4 = SBORROW4(local_20.bottom,1);
  local_20.bottom = local_20.bottom + -1;
  if (bVar4) {
    thunk_FUN_00402868(uVar1);
  }
  TBrush_set_Color((int *)local_8[5],
                   *(undefined4 *)(local_10 + (uint)(byte)(&DAT_005227c7)[(uint)param_4 * 5] * 4));
  uVar1 = FUN_0041cc4c(local_8,&local_20);
  bVar4 = SCARRY4(local_20.left,1);
  local_20.left = local_20.left + 1;
  if (bVar4) {
    uVar1 = thunk_FUN_00402868(uVar1);
  }
  bVar4 = SCARRY4(local_20.top,1);
  local_20.top = local_20.top + 1;
  if (bVar4) {
    thunk_FUN_00402868(uVar1);
  }
  TBrush_set_Color((int *)local_8[5],
                   *(undefined4 *)(local_10 + (uint)(byte)(&DAT_005227c8)[(uint)param_4 * 5] * 4));
  FUN_0041cbc0(local_8,&local_20);
  return;
}


