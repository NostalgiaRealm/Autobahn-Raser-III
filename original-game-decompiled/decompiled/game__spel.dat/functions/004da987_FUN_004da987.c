
/* ==== FUN_004da987 @ 004da987 ==== 
 * signature: undefined4 __cdecl FUN_004da987(undefined4 param_1, undefined4 param_2, uint param_3, uint param_4, undefined4 param_5)
 * body: 004da987-004daa18;004daa1c-004daa4d;004daa51-004daa58
 */

undefined4 __cdecl
FUN_004da987(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,undefined4 param_5)

{
  uint *puVar1;
  int iVar2;
  uint local_6c [6];
  undefined4 local_54;
  undefined4 uStack_c;
  undefined4 *local_4;
  
  puVar1 = local_6c;
  for (iVar2 = 0x1b; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  local_4 = (undefined4 *)(param_3 | 0x401008);
  local_6c[1] = param_4 | 0x20007;
  local_6c[2] = param_2;
  local_6c[3] = param_1;
  local_6c[0] = 0x6c;
  local_54 = param_5;
  iVar2 = (**(code **)(*DAT_0079b63c + 0x18))(DAT_0079b63c,local_6c,&param_3,0);
  if (iVar2 != 0) {
    FUN_004d9c50(iVar2);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____could_not_create_surfac_0060a248);
  }
  iVar2 = (**(code **)*local_4)(local_4,&DAT_005cc3a8,&stack0x00000000);
  if (iVar2 != 0) {
    FUN_004d9c50(iVar2);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____could_not_get_surface2__0060a274);
  }
  return uStack_c;
}


