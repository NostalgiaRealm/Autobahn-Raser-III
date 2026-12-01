
/* ==== FUN_0040322c @ 0040322c ==== 
 * signature: undefined __register FUN_0040322c(int param_1, int * param_2)
 * body: 0040322c-00403281
 */

/* WARNING: Removing unreachable block (ram,0x00403261) */
/* WARNING: Removing unreachable block (ram,0x00403267) */
/* WARNING: Removing unreachable block (ram,0x0040326e) */
/* WARNING: Removing unreachable block (ram,0x00403274) */
/* WARNING: Removing unreachable block (ram,0x0040327a) */

void FUN_0040322c(int param_1,int *param_2)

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


