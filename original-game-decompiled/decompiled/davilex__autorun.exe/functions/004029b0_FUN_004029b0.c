
/* ==== FUN_004029b0 @ 004029b0 ==== 
 * signature: undefined __register FUN_004029b0(int param_1, int * param_2)
 * body: 004029b0-00402a05
 */

/* WARNING: Removing unreachable block (ram,0x004029e5) */
/* WARNING: Removing unreachable block (ram,0x004029eb) */
/* WARNING: Removing unreachable block (ram,0x004029f2) */
/* WARNING: Removing unreachable block (ram,0x004029f8) */
/* WARNING: Removing unreachable block (ram,0x004029fe) */

void FUN_004029b0(int param_1,int *param_2)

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


