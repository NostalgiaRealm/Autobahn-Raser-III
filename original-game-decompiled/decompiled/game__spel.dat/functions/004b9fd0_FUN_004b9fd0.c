
/* ==== FUN_004b9fd0 @ 004b9fd0 ==== 
 * signature: undefined __thiscall FUN_004b9fd0(void * this, int * param_1)
 * body: 004b9fd0-004b9fff;004ba003-004ba018;004ba01c-004ba052;004ba056-004ba058
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004ba000-004ba002 004ba019-004ba01b 004ba053-004ba055
 */

void __thiscall FUN_004b9fd0(void *this,int *param_1)

{
  uint *puVar1;
  uint uVar2;
  char *pcVar3;
  
  puVar1 = (uint *)((int)this + 4);
  uVar2 = FUN_005a8215((char *)puVar1,4,1,param_1);
  if (uVar2 != 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d___Error_reading_mesh_damag_006068a8);
  }
  if (*puVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d___No_damages_found__0060688c);
  }
  pcVar3 = operator_new(*puVar1 << 4);
  *(char **)((int)this + 8) = pcVar3;
  uVar2 = FUN_005a8215(pcVar3,0x10,*puVar1,param_1);
  if (uVar2 != *puVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d___Error_reading_mesh_damag_006068a8);
  }
  return;
}


