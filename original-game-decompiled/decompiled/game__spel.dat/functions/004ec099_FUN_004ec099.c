
/* ==== FUN_004ec099 @ 004ec099 ==== 
 * signature: undefined __cdecl FUN_004ec099(int param_1, int param_2, undefined1 param_3)
 * body: 004ec099-004ec1d9
 */

void __cdecl FUN_004ec099(int param_1,int param_2,undefined1 param_3)

{
  int iVar1;
  
  if (DAT_0060ddc0 == 1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____set_mouse_anim__You_ca_0060e110);
  }
  if ((param_1 < 0) || (DAT_0060c578 <= param_1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____set_mouse_anim__illega_0060e0b4);
  }
  if ((param_2 < 0) || (*(int *)(param_1 * 0xc + DAT_0079b7cc) <= param_2)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____set_mouse_anim__illega_0060e058);
  }
  iVar1 = *(int *)(*(int *)(param_1 * 0xc + 8 + DAT_0079b7cc) + 4 + param_2 * 8);
  if ((iVar1 < 0) || (DAT_0060c73c <= iVar1)) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____set_mouse_anim__image___0060e014);
  }
  iVar1 = iVar1 * 0x20;
  if (*(int *)(iVar1 + DAT_0079baf4) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d_____set_mouse_anim__mouse_i_0060dfbc);
  }
  if ((*(int *)(iVar1 + 8 + DAT_0079baf4) < 0x41) && (*(int *)(iVar1 + 0xc + DAT_0079baf4) < 0x41))
  {
    DAT_0060ddbc = param_2;
    DAT_0060ddb8 = param_1;
    DAT_007a60c0 = param_3;
    DAT_007a60ac = 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d_____set_mouse_anim__mouse_a_0060df6c);
}


