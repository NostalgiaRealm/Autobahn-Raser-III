
/* ==== FUN_00402d4c @ 00402d4c ==== 
 * signature: undefined FUN_00402d4c(void)
 * body: 00402d4c-00402d9c
 */

undefined4 FUN_00402d4c(void)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 *in_stack_00000014;
  int in_stack_00000030;
  
  *(undefined4 *)(in_stack_00000030 + 4) = 0x402d97;
  piVar3 = FUN_00405478();
  piVar2 = (int *)*piVar3;
  *piVar3 = *piVar2;
  piVar3 = (int *)piVar2[3];
  puVar1 = (uint *)(piVar3 + 1);
  *puVar1 = *puVar1 & 0xfffffffd;
  if (*piVar3 != 0xeedfade) {
    FUN_00402974((int *)piVar2[2]);
    FUN_00402ae4();
  }
  *in_stack_00000014 = *(undefined4 *)*in_FS_OFFSET;
  return 1;
}


