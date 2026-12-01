
/* ==== FUN_0055b200 @ 0055b200 ==== 
 * signature: undefined __cdecl FUN_0055b200(undefined4 * param_1)
 * body: 0055b200-0055b35b
 */

void __cdecl FUN_0055b200(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (4 < DAT_007a6c18) {
    FUN_005a8032(DAT_007a739c,(byte *)s_qh_delfacet__delete_f_d_006138e8);
  }
  if (param_1 == DAT_007a73cc) {
    DAT_007a73cc = (undefined4 *)0x0;
  }
  if (param_1 == DAT_007a7414) {
    DAT_007a7414 = (undefined4 *)0x0;
  }
  FUN_0055c480((int)param_1);
  if (param_1[6] != 0) {
    DAT_007a754c = DAT_007a754c + 1;
    puVar1 = (undefined4 *)(DAT_007a7518 + *(int *)(DAT_007a7520 + DAT_007a73a4 * 4) * 4);
    *(undefined4 *)param_1[6] = *puVar1;
    *puVar1 = param_1[6];
  }
  iVar2 = DAT_007a73a4;
  if (DAT_007a740c == 1) {
    iVar2 = DAT_007a73a8;
  }
  if (param_1[10] != 0) {
    DAT_007a754c = DAT_007a754c + 1;
    puVar1 = (undefined4 *)(DAT_007a7518 + *(int *)(DAT_007a7520 + iVar2 * 4) * 4);
    *(undefined4 *)param_1[10] = *puVar1;
    *puVar1 = param_1[10];
  }
  FUN_0055a500(param_1 + 0xf);
  if (param_1[0xe] != 0) {
    FUN_0055a500(param_1 + 0xe);
  }
  FUN_0055a500(param_1 + 0xd);
  if (param_1[0x10] != 0) {
    FUN_0055a500(param_1 + 0x10);
  }
  if (param_1[0x11] != 0) {
    FUN_0055a500(param_1 + 0x11);
  }
  if (param_1 != (undefined4 *)0x0) {
    DAT_007a754c = DAT_007a754c + 1;
    puVar1 = (undefined4 *)(DAT_007a7518 + *(int *)(DAT_007a7520 + 0x160) * 4);
    *param_1 = *(undefined4 *)(DAT_007a7518 + *(int *)(DAT_007a7520 + 0x160) * 4);
    *puVar1 = param_1;
  }
  return;
}


