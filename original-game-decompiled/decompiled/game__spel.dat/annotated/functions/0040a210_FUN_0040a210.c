
/* ==== FUN_0040a210 @ 0040a210 ==== 
 * signature: undefined __cdecl FUN_0040a210(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9)
 * body: 0040a210-0040a2aa
 */

void __cdecl
FUN_0040a210(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  int iVar1;
  
  if ((DAT_0075672c != '\0') && (DAT_00628784 < 0xc5)) {
    iVar1 = DAT_00628784 * 0x20;
    *(undefined4 *)(&DAT_00625d38 + iVar1) = param_1;
    *(undefined4 *)(&DAT_00625d3c + iVar1) = param_2;
    *(undefined4 *)(&DAT_00625d40 + iVar1) = param_3;
    *(undefined4 *)(&DAT_00625d48 + iVar1) = 0xffffffff;
    *(undefined4 *)(&DAT_00625d58 + iVar1) = param_4;
    DAT_00628784 = DAT_00628784 + 3;
    *(undefined4 *)(&DAT_00625d5c + iVar1) = param_5;
    *(undefined4 *)(&DAT_00625d60 + iVar1) = param_6;
    *(undefined4 *)(&DAT_00625d68 + iVar1) = 0xffffffff;
    *(undefined4 *)(&DAT_00625d78 + iVar1) = param_7;
    *(undefined4 *)(&DAT_00625d7c + iVar1) = param_8;
    *(undefined4 *)(&DAT_00625d80 + iVar1) = param_9;
    *(undefined4 *)(&DAT_00625d88 + iVar1) = 0xffffffff;
  }
  return;
}


