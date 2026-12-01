
/* ==== FUN_00402980 @ 00402980 ==== 
 * signature: undefined __register FUN_00402980(int param_1, int * param_2)
 * body: 00402980-004029d5
 */

/* WARNING: Removing unreachable block (ram,0x004029b5) */
/* WARNING: Removing unreachable block (ram,0x004029bb) */
/* WARNING: Removing unreachable block (ram,0x004029c2) */
/* WARNING: Removing unreachable block (ram,0x004029c8) */
/* WARNING: Removing unreachable block (ram,0x004029ce) */

void FUN_00402980(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  
  *param_2 = param_1;
  uVar2 = *(uint *)(param_1 + -0x28);
  uVar1 = uVar2 >> 2;
  while( true ) {
    param_2 = param_2 + 1;
    uVar1 = uVar1 - 1;
    if (uVar1 == 0) break;
    *param_2 = 0;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *(undefined1 *)param_2 = 0;
    param_2 = (int *)((int)param_2 + 1);
  }
  for (; *(int **)(param_1 + -0x24) != (int *)0x0; param_1 = **(int **)(param_1 + -0x24)) {
  }
  return;
}


