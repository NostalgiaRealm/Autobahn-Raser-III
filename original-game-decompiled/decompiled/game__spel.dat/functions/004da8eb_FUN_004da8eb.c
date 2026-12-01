
/* ==== FUN_004da8eb @ 004da8eb ==== 
 * signature: undefined4 __cdecl FUN_004da8eb(undefined4 param_1, undefined4 param_2, uint param_3, uint param_4, undefined4 param_5)
 * body: 004da8eb-004da97b;004da97f-004da986
 */

undefined4 __cdecl
FUN_004da8eb(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5)

{
  uint *puVar1;
  int iVar2;
  undefined4 unaff_retaddr;
  uint local_6c [6];
  undefined4 local_54;
  uint local_4;
  
  puVar1 = local_6c;
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  local_4 = param_3 | 0x401008;
  local_6c[1] = param_4 | 0x20007;
  local_6c[2] = param_2;
  local_6c[3] = param_1;
  local_6c[0] = 0x6c;
  local_54 = param_5;
  iVar2 = (**(code **)(*DAT_0079b63c + 0x18))(DAT_0079b63c,local_6c,&param_4,0);
  if (iVar2 != 0) {
    FUN_004d9c50(iVar2);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____could_not_create_surfac_0060a248);
  }
  return unaff_retaddr;
}


