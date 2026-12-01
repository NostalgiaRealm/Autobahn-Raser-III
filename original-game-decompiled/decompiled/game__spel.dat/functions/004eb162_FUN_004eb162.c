
/* ==== FUN_004eb162 @ 004eb162 ==== 
 * signature: undefined __cdecl FUN_004eb162(undefined4 param_1)
 * body: 004eb162-004eb19f
 */

void __cdecl FUN_004eb162(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_004eb130();
  if (iVar1 != -1) {
    (&DAT_0060da70)[iVar1] = param_1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d_____set_help_key__No_free_k_0060db4c);
}


