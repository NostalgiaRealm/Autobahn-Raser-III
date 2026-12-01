
/* ==== FUN_004dabc7 @ 004dabc7 ==== 
 * signature: uint __stdcall FUN_004dabc7(undefined4 param_1, undefined4 param_2, uint param_3, undefined4 * param_4, undefined4 param_5)
 * body: 004dabc7-004dabcf
 */

uint FUN_004dabc7(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 *param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 auStack_6c [6];
  undefined4 uStack_54;
  undefined4 auStack_24 [8];
  uint uStack_4;
  
  puVar2 = auStack_6c;
  for (iVar1 = 0x1b; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  uStack_4 = param_3 | 0x401008;
  auStack_6c[3] = param_1;
  uStack_54 = param_5;
  auStack_6c[2] = param_2;
  auStack_6c[0] = 0x6c;
  auStack_6c[1] = 0x21007;
  puVar2 = param_4;
  puVar3 = auStack_24;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  iVar1 = (**(code **)(*DAT_0079b63c + 0x18))(DAT_0079b63c,auStack_6c,&param_3,0);
  if (iVar1 != 0) {
    FUN_004d9c50(iVar1);
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____could_not_create_surfac_0060a248);
  }
  return uStack_4;
}


