
/* ==== FUN_00443b10 @ 00443b10 ==== 
 * signature: undefined __cdecl FUN_00443b10(int param_1)
 * body: 00443b10-00443b6e
 */

void __cdecl FUN_00443b10(int param_1)

{
  int iVar1;
  
  if (DAT_00756680 == 0) {
    FUN_004442f0(param_1);
    return;
  }
  if (param_1 != DAT_00756808) {
    if (param_1 == *(int *)(DAT_00756808 * 0xf0 + 0x44 + DAT_00770c00)) {
      iVar1 = FUN_00431ac0(param_1);
      if (iVar1 != -1) goto LAB_00443b64;
    }
    FUN_004442f0(param_1);
    return;
  }
LAB_00443b64:
  FUN_00443b70(param_1);
  return;
}


