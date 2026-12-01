
/* ==== FUN_1010_78ba @ 1010:78ba ==== 
 * signature: uint __cdecl16far FUN_1010_78ba(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, uint * param_7, uint param_8, uint * param_9, uint param_10, uint * param_11, uint param_12, undefined2 param_13, undefined2 param_14, undefined2 * param_15)
 * body: 1010:78ba-1010:7a7c
 */

/* WARNING: Variable defined which should be unmapped: param_8 */
/* WARNING: Variable defined which should be unmapped: param_10 */
/* WARNING: Variable defined which should be unmapped: param_12 */

uint __cdecl16far
FUN_1010_78ba(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,uint *param_7,uint param_8,uint *param_9,
             uint param_10,uint *param_11,uint param_12,undefined2 param_13,undefined2 param_14,
             undefined2 *param_15)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  undefined2 extraout_DX;
  undefined2 uVar4;
  undefined2 unaff_CS;
  uint unaff_SS;
  uint local_302 [122];
  uint local_20e [6];
  uint local_202 [122];
  uint local_10e [6];
  uint local_102 [122];
  undefined2 local_e;
  undefined2 local_c;
  char *local_a;
  undefined2 local_8;
  uint local_6;
  undefined2 local_4;
  
  if (param_1 != 0) {
    local_e = *param_15;
    local_c = 0;
    _WSPRINTF();
    uVar4 = extraout_DX;
    iVar1 = FUN_1010_6bc0();
    if (iVar1 == 0) {
      FUN_1010_69b6(local_10e,unaff_SS,0);
      puVar2 = local_10e;
    }
    else {
      FUN_1010_84be((char *)local_20e,unaff_SS,local_10e,unaff_SS);
      puVar2 = local_20e;
    }
    local_a = FUN_1008_d4d6((char *)puVar2,unaff_SS);
    local_8 = uVar4;
    local_6 = _WOWCALLPROC32();
    if ((iVar1 != 0) && (local_4 = uVar4, iVar1 = FUN_1010_6602(), iVar1 != 0)) {
      local_6 = local_6 | 0x80;
    }
    return local_6;
  }
  if (DAT_1018_048c != 0) {
    LSTRCPY(unaff_CS,param_7,param_8,local_102);
    FUN_1010_69b6(local_102,unaff_SS,0);
    param_7 = local_102;
    LSTRCPY(0x1010,param_9,param_10,local_202);
    FUN_1010_69b6(local_202,unaff_SS,0);
    param_9 = local_202;
    LSTRCPY(0x1010,param_11,param_12,local_302);
    unaff_CS = 0x1010;
    FUN_1010_69b6(local_302,unaff_SS,0);
    param_11 = local_302;
    param_8 = unaff_SS;
    param_10 = unaff_SS;
    param_12 = unaff_SS;
  }
  uVar3 = VERINSTALLFILE(unaff_CS,param_15,param_13,param_14,param_11,param_12,param_9,param_10,
                         param_7,param_8,param_5,param_6,param_3,param_4);
  return uVar3;
}


