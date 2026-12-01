
/* ==== FUN_0055ada0 @ 0055ada0 ==== 
 * signature: undefined __cdecl FUN_0055ada0(int param_1)
 * body: 0055ada0-0055ae14
 */

void __cdecl FUN_0055ada0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = DAT_007a73b4;
  if (DAT_007a73b4 == DAT_007a73bc) {
    DAT_007a73bc = param_1;
  }
  if (DAT_007a73b4 == DAT_007a73b8) {
    DAT_007a73b8 = param_1;
  }
  uVar1 = *(undefined4 *)(DAT_007a73b4 + 0x2c);
  *(int *)(param_1 + 0x30) = DAT_007a73b4;
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  iVar2 = *(int *)(iVar3 + 0x2c);
  if (iVar2 == 0) {
    DAT_007a73b0 = param_1;
  }
  else {
    *(int *)(iVar2 + 0x30) = param_1;
  }
  *(int *)(iVar3 + 0x2c) = param_1;
  DAT_007a73e4 = DAT_007a73e4 + 1;
  if (3 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_appendfacet__append_f_d_to_fa_0061376c);
  }
  return;
}


