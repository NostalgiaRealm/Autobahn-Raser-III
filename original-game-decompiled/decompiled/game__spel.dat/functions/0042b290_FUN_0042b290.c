
/* ==== FUN_0042b290 @ 0042b290 ==== 
 * signature: bool __thiscall FUN_0042b290(void * this, int param_1)
 * body: 0042b290-0042b2b5;0042b2b9-0042b2ce
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 0042b2b6-0042b2b8
 */

bool __thiscall FUN_0042b290(void *this,int param_1)

{
  int iVar1;
  
  if ((-1 < param_1) && (param_1 < 0x65)) {
    iVar1 = FUN_0042af30((undefined4 *)((int)this + param_1 * 0x24));
    return iVar1 != -1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s___s___d_Illegal_type_entry___d__c_005eccb8);
}


