
/* ==== FUN_004dad5d @ 004dad5d ==== 
 * signature: undefined __stdcall FUN_004dad5d(int * param_1)
 * body: 004dad5d-004dad5f
 */

void FUN_004dad5d(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *unaff_retaddr;
  int aiStack_6c [27];
  
  piVar2 = aiStack_6c;
  for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar2 = 0;
    piVar2 = piVar2 + 1;
  }
  aiStack_6c[0] = 0x6c;
  aiStack_6c[1] = 6;
  FUN_004da500(param_1);
  iVar1 = (**(code **)(*param_1 + 0x58))(param_1,aiStack_6c);
  if (iVar1 != 0) {
    FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____could_not_get_desc_of_s_0060a29c);
  }
  *unaff_retaddr = aiStack_6c[1];
  *param_1 = aiStack_6c[0];
  return;
}


