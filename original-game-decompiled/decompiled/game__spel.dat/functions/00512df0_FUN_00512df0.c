
/* ==== FUN_00512df0 @ 00512df0 ==== 
 * signature: uint __thiscall FUN_00512df0(void * this, uint param_1)
 * body: 00512df0-00512e09
 */

uint __thiscall FUN_00512df0(void *this,uint param_1)

{
  uint uVar1;
  
  if (*(int *)((int)this + 8) != *(int *)(param_1 + 8)) {
    return param_1 & 0xffffff00;
  }
                    /* WARNING: Could not recover jumptable at 0x00512e03. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*(code *)(&PTR_FUN_00512eb4)[*(int *)((int)this + 8)])();
  return uVar1;
}


