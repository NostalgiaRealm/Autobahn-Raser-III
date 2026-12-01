
/* ==== FUN_1008_d832 @ 1008:d832 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_d832(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5, int param_6)
 * body: 1008:d832-1008:d9df
 */

undefined2 __cdecl16far
FUN_1008_d832(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5,int param_6)

{
  undefined2 uVar1;
  int in_DX;
  int iVar2;
  undefined2 unaff_SS;
  undefined1 *puVar3;
  undefined1 local_20e [39];
  undefined1 local_1e7 [473];
  uint local_e;
  uint local_c;
  uint local_a;
  uint local_8;
  int local_6;
  int local_4;
  
  local_6 = FUN_1010_6674(param_1,param_2,0,0);
  if ((local_6 != -1) || (in_DX != -1)) {
    local_4 = in_DX;
    FUN_1010_68e8(local_6,in_DX,&local_a,unaff_SS,&local_e,unaff_SS);
    FUN_1010_6982();
    iVar2 = DAT_1018_0126 + (-(uint)(0xfffe < DAT_1018_0124) & 0x8c);
    if (((*(byte *)(DAT_1018_0124 + 1) & 0x40) == 0) || (param_5 != 0)) {
      local_8 = *(uint *)(DAT_1018_0124 + 0xb);
      local_c = *(uint *)(DAT_1018_0124 + 0xd);
      if ((param_5 != 0) && (local_8 == 0)) {
        return 0;
      }
    }
    else {
      local_6 = FUN_1010_6674(param_3,param_4,0,0);
      if ((local_6 == -1) && (iVar2 == -1)) {
        return 0;
      }
      local_4 = iVar2;
      FUN_1010_68e8(local_6,iVar2,&local_8,unaff_SS,&local_c,unaff_SS);
      FUN_1010_6982();
    }
    if (((local_8 < local_a) || ((local_8 == local_a && (local_c <= local_e)))) &&
       ((local_8 != local_a || ((local_c != local_e || ((*(byte *)(DAT_1018_0124 + 1) & 8) == 0)))))
       ) {
      if (((DAT_1018_0010 != -1) || (DAT_1018_0012 != -1)) && (DAT_1018_058e == 0)) {
        LSTRCPY(0x1010,0xba58,0x1010,local_20e);
        if (param_6 == 0) {
          _WSPRINTF(0x1098,local_1e7);
        }
        puVar3 = local_20e;
        uVar1 = LSTRLEN(0x1098,puVar3);
        FILEWRITE(uVar1,unaff_SS,puVar3);
      }
      return 1;
    }
  }
  return 0;
}


