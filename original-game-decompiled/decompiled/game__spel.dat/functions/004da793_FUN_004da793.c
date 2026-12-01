
/* ==== FUN_004da793 @ 004da793 ==== 
 * signature: undefined4 __cdecl FUN_004da793(undefined4 param_1, undefined4 param_2, undefined4 param_3, uint param_4)
 * body: 004da793-004da81a;004da81e-004da825
 */

undefined4 __cdecl
FUN_004da793(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint *puVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  uint local_6c [26];
  undefined4 local_4;
  
  puVar1 = local_6c;
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  local_6c[1] = param_4 | 7;
  local_6c[3] = param_1;
  local_6c[2] = param_2;
  local_6c[0] = 0x6c;
  local_4 = param_3;
  iVar2 = (**(code **)(*DAT_0079b63c + 0x18))(DAT_0079b63c,local_6c,&param_4,0);
  if (iVar2 != 0) {
    FUN_004d9c50(iVar2);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____could_not_create_surfac_0060a248);
  }
  return unaff_retaddr;
}


