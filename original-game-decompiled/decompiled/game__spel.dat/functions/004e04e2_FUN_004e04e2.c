
/* ==== FUN_004e04e2 @ 004e04e2 ==== 
 * signature: undefined4 __cdecl FUN_004e04e2(undefined4 * param_1)
 * body: 004e04e2-004e0551
 */

undefined4 __cdecl FUN_004e04e2(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  undefined4 local_c [2];
  undefined4 *puStack_4;
  
  piVar1 = DAT_0079b6cc;
  if (DAT_0079b700 != 0) {
    iVar2 = (**(code **)(*DAT_0079b6cc + 0x24))();
    if (iVar2 != 0) {
      FUN_004dda90(iVar2);
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____error_get_listener_velo_0060baac);
    }
    *puStack_4 = piVar1;
    *(undefined4 **)unaff_retaddr = local_c;
    *param_1 = local_c[0];
  }
  return 0;
}


