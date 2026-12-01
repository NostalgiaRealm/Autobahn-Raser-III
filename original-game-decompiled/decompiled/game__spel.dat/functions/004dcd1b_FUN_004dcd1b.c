
/* ==== FUN_004dcd1b @ 004dcd1b ==== 
 * signature: int __cdecl FUN_004dcd1b(LPCSTR param_1, int param_2, DWORD param_3, DWORD param_4)
 * body: 004dcd1b-004dcd40;004dcd44-004dcd6a
 */

int __cdecl FUN_004dcd1b(LPCSTR param_1,int param_2,DWORD param_3,DWORD param_4)

{
  int iVar1;
  
  iVar1 = FUN_004dd100();
  if (iVar1 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____No_Free_Font_index__0060a968);
  }
  FUN_004dce70(iVar1,param_1,param_2,param_3,param_4);
  FUN_004dcf10(iVar1);
  return iVar1;
}


