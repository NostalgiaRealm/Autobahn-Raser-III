
/* ==== FUN_00450e30 @ 00450e30 ==== 
 * signature: undefined __cdecl FUN_00450e30(char * param_1, uint param_2)
 * body: 00450e30-00450e63;00450e67-00450e80
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00450e64-00450e66
 */

void __cdecl FUN_00450e30(char *param_1,uint param_2)

{
  int iVar1;
  void *this;
  
  iVar1 = FUN_00447940();
  if (iVar1 != 0) {
    iVar1 = FUN_00450de0(param_1);
    if (iVar1 == -1) {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s___d__Static_sample__s_not_fou_005f8180);
    }
    this = (void *)FUN_004a1630(&DAT_0075690c,iVar1);
    FUN_004a0fc0(this,param_2);
  }
  return;
}


