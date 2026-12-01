
/* ==== FUN_0040a3b0 @ 0040a3b0 ==== 
 * signature: undefined __cdecl FUN_0040a3b0(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 0040a3b0-0040a41f
 */

void __cdecl
FUN_0040a3b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  
  if ((DAT_0075672c != '\0') && (DAT_00628780 < 99)) {
    iVar1 = DAT_00628780 * 0x20;
    *(undefined4 *)(&DAT_00627af8 + iVar1) = param_1;
    *(undefined4 *)(&DAT_00627afc + iVar1) = param_2;
    *(undefined4 *)(&DAT_00627b00 + iVar1) = param_3;
    *(undefined4 *)(&DAT_00627b08 + iVar1) = 0xffffffff;
    *(undefined4 *)(&DAT_00627b18 + iVar1) = param_4;
    DAT_00628780 = DAT_00628780 + 2;
    *(undefined4 *)(&DAT_00627b1c + iVar1) = param_5;
    *(undefined4 *)(&DAT_00627b20 + iVar1) = param_6;
    *(undefined4 *)(&DAT_00627b28 + iVar1) = 0xffffffff;
  }
  return;
}


