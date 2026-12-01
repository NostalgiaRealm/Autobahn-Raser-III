
/* ==== FUN_00402e6c @ 00402e6c ==== 
 * signature: undefined FUN_00402e6c(void)
 * body: 00402e6c-00402ebc
 */

undefined4 FUN_00402e6c(void)

{
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 *in_stack_00000014;
  int in_stack_00000030;
  
  *(undefined4 *)(in_stack_00000030 + 4) = 0x402eb7;
  piVar3 = FUN_004053a8();
  piVar2 = (int *)*piVar3;
  *piVar3 = *piVar2;
  piVar3 = (int *)piVar2[3];
  puVar1 = (uint *)(piVar3 + 1);
  *puVar1 = *puVar1 & 0xfffffffd;
  if (*piVar3 != 0xeedfade) {
    FUN_004029a4((int *)piVar2[2]);
    FUN_00402b14();
  }
  *in_stack_00000014 = *(undefined4 *)*in_FS_OFFSET;
  return 1;
}


