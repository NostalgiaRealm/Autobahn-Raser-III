
/* ==== FUN_004dad60 @ 004dad60 ==== 
 * signature: undefined __cdecl FUN_004dad60(int * param_1)
 * body: 004dad60-004dadba;004daddc-004dadf3
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 004dadbb-004daddb
 */

void __cdecl FUN_004dad60(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *unaff_retaddr;
  int local_6c [27];
  
  piVar2 = local_6c;
  for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  local_6c[0] = 0x6c;
  local_6c[1] = 6;
  FUN_004da500(param_1);
  iVar1 = (**(code **)(*param_1 + 0x58))(param_1,local_6c);
  if (iVar1 != 0) {
    FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____could_not_get_desc_of_s_0060a29c);
  }
  *unaff_retaddr = local_6c[1];
  *param_1 = local_6c[0];
  return;
}


