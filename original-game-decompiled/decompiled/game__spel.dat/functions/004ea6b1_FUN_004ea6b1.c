
/* ==== FUN_004ea6b1 @ 004ea6b1 ==== 
 * signature: undefined4 __cdecl FUN_004ea6b1(undefined4 param_1, UINT param_2, UINT_PTR param_3)
 * body: 004ea6b1-004ea766
 */

undefined4 __cdecl FUN_004ea6b1(undefined4 param_1,UINT param_2,UINT_PTR param_3)

{
  int iVar1;
  UINT_PTR UVar2;
  
  if (DAT_007a5e30 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____trying_to_reference_uni_0060d728);
  }
  iVar1 = FUN_004ea660();
  if (iVar1 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____out_of_timer_place_hold_0060d77c);
  }
  iVar1 = iVar1 * 0xc;
  UVar2 = SetTimer(DAT_0079b654,param_3,param_2,(TIMERPROC)0x0);
  *(UINT_PTR *)(iVar1 + DAT_007a5e28) = UVar2;
  if (*(int *)(iVar1 + DAT_007a5e28) == 0) {
    return 10000;
  }
  *(UINT *)(iVar1 + 4 + DAT_007a5e28) = param_2;
  *(undefined4 *)(iVar1 + 8 + DAT_007a5e28) = param_1;
  FUN_004d9360((byte *)s_timer_set____d_0060d76c);
  return 0;
}


