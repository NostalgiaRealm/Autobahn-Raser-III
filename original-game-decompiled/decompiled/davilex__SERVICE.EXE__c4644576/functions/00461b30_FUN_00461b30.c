
/* ==== FUN_00461b30 @ 00461b30 ==== 
 * signature: undefined __register FUN_00461b30(undefined1 * param_1)
 * body: 00461b30-00461b66
 */

/* WARNING: Removing unreachable block (ram,0x00461b39) */

void FUN_00461b30(undefined1 *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  
  iVar2 = cpuid_basic_info(0);
  uVar4 = *(uint *)(iVar2 + 4);
  uVar3 = *(uint *)(iVar2 + 8);
  uVar1 = *(uint *)(iVar2 + 0xc);
  iVar2 = 4;
  do {
    puVar5 = param_1 + 1;
    *param_1 = (char)uVar4;
    uVar4 = uVar4 >> 8;
    iVar2 = iVar2 + -1;
    param_1 = puVar5;
  } while (iVar2 != 0);
  iVar2 = 4;
  do {
    puVar6 = puVar5 + 1;
    *puVar5 = (char)uVar3;
    uVar3 = uVar3 >> 8;
    iVar2 = iVar2 + -1;
    puVar5 = puVar6;
  } while (iVar2 != 0);
  iVar2 = 4;
  do {
    *puVar6 = (char)uVar1;
    uVar1 = uVar1 >> 8;
    iVar2 = iVar2 + -1;
    puVar6 = puVar6 + 1;
  } while (iVar2 != 0);
  return;
}


