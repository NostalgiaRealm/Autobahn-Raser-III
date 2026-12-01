
/* ==== FUN_0042d8d1 @ 0042d8d1 ==== 
 * signature: undefined4 __cdecl FUN_0042d8d1(int param_1)
 * body: 0042d8d1-0042d920;0042d924-0042d92c
 */

undefined4 __cdecl FUN_0042d8d1(int param_1)

{
  int iVar1;
  
  if (param_1 == DAT_00756808) {
    return DAT_0071de60;
  }
  iVar1 = FUN_004135b0(param_1);
  if (iVar1 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s___s___d_Request_for_wheels_on_gr_005ece50);
  }
  return *(undefined4 *)(&DAT_0071de48 + iVar1 * 4);
}


