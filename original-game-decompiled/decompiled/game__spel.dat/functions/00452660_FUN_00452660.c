
/* ==== FUN_00452660 @ 00452660 ==== 
 * signature: undefined4 __cdecl FUN_00452660(int param_1, float param_2)
 * body: 00452660-00452686;0045268a-004527fe
 * unreachable code after a no-return call, not in this C (see unreachable_after_noreturn.csv, disassembly.asm): 00452687-00452689
 */

undefined4 __cdecl FUN_00452660(int param_1,float param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  int local_1c;
  float fStack_18;
  undefined4 uStack_14;
  float fStack_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_1c = DAT_00756808;
  if (param_2 == 0.0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__object_flyup_check_collision__m_005f83b4);
  }
  iVar1 = FUN_00453960(param_1,&local_1c);
  if (iVar1 != 0) {
    iVar1 = local_1c * 0xf0 + 0xbc + DAT_00770c00;
    fStack_18 = *(float *)(local_1c * 0xf0 + 0xbc + DAT_00770c00);
    uStack_14 = *(undefined4 *)(iVar1 + 4);
    fStack_10 = *(float *)(iVar1 + 8);
    uVar2 = FUN_005a7c65();
    iVar1 = DAT_00770c00;
    iVar3 = DAT_00795e80 + *(int *)(local_1c * 0xf0 + 0x24 + DAT_00770c00) * 0xa9;
    local_c = *(undefined4 *)(iVar3 + 0x74);
    local_8 = *(undefined4 *)(iVar3 + 0x78);
    local_4 = *(undefined4 *)(iVar3 + 0x7c);
    lVar5 = __ftol();
    uVar2 = (int)lVar5 + (0x7d - (int)uVar2 % 0xfa);
    if (DAT_00608048 < (int)uVar2) {
      uVar2 = uVar2 - DAT_00608048;
    }
    iVar4 = (DAT_00608050 & uVar2) * 4;
    iVar3 = param_1 * 0xf0;
    *(float *)(iVar3 + 0xbc + iVar1) =
         *(float *)(iVar4 + DAT_00796328) * fStack_18 -
         *(float *)(iVar4 + DAT_007962e0) * fStack_10 * 1.5;
    iVar1 = (DAT_00608050 & uVar2) * 4;
    *(float *)(iVar3 + 0xc4 + DAT_00770c00) =
         *(float *)(iVar1 + DAT_00796328) * fStack_10 * 1.5 +
         *(float *)(iVar1 + DAT_007962e0) * fStack_18;
    *(float *)(iVar3 + 0xc0 + DAT_00770c00) = (fStack_10 + fStack_18) / param_2;
    *(undefined4 *)(iVar3 + 0x58 + DAT_00770c00) = 0x3f800000;
    *(undefined4 *)(iVar3 + 0x2c + DAT_00770c00) = 1;
    return 1;
  }
  return 0;
}


