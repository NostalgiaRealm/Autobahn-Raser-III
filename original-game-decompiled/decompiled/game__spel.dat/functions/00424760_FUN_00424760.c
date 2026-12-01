
/* ==== FUN_00424760 @ 00424760 ==== 
 * signature: int __thiscall FUN_00424760(void * this, int param_1)
 * body: 00424760-00424796;0042479a-004247ad
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00424797-00424799
 */

int __thiscall FUN_00424760(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = FUN_004246f0(this,param_1);
  if (iVar1 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s___d__Cannot_find_vehicle_name_005eb8c8);
  }
  return *(int *)(*(int *)((int)this + 4) + 4) + iVar1 * 0x60;
}


