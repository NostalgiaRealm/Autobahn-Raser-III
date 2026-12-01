
/* ==== FUN_1010_2dbc @ 1010:2dbc ==== 
 * signature: undefined __cdecl16far FUN_1010_2dbc(undefined2 * param_1, int param_2, undefined2 param_3, int param_4)
 * body: 1010:2dbc-1010:2f53
 */

void __cdecl16far FUN_1010_2dbc(undefined2 *param_1,int param_2,undefined2 param_3,int param_4)

{
  long lVar1;
  uint uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 unaff_SS;
  bool bVar7;
  undefined2 local_12 [2];
  uint local_e;
  uint local_c;
  uint local_a;
  int local_8;
  undefined4 local_6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = ((undefined2 *)param_1)[1];
  local_6 = (byte *)CONCAT22(iVar6,(byte *)*param_1);
  if ((DAT_1018_0490 & 1) != 0) {
    uVar2 = thunk_FUN_1000_0f88((byte *)CONCAT22(iVar6,(byte *)*param_1));
    bVar7 = CARRY2(DAT_1018_04fa,uVar2);
    DAT_1018_04fa = DAT_1018_04fa + uVar2;
    DAT_1018_04fc = DAT_1018_04fc + iVar6 + (uint)bVar7;
  }
  if (*(int *)(param_4 * 2 + param_2) == 0) {
    iVar6 = FUN_1000_0958(param_4 + 1,(undefined2 *)CONCAT22(unaff_SS,local_12));
    if (iVar6 == 0) {
      lVar1 = (ulong)local_e * (ulong)local_c;
    }
    else {
      lVar1 = 0;
    }
    iVar6 = (int)((ulong)lVar1 >> 0x10);
    local_a = (uint)lVar1;
    if ((iVar6 != 0 && -1 < lVar1) || ((-1 < lVar1 && (0x400 < local_a)))) {
      if ((iVar6 != 0 && -1 < lVar1) || ((-1 < lVar1 && (0x800 < local_a)))) {
        if ((iVar6 != 0 && -1 < lVar1) || ((-1 < lVar1 && (0x1000 < local_a)))) {
          if ((iVar6 != 0 && -1 < lVar1) || ((-1 < lVar1 && (0x2000 < local_a)))) {
            if ((iVar6 != 0 && -1 < lVar1) || ((-1 < lVar1 && (0x4000 < local_a)))) {
              if ((iVar6 != 0 && -1 < lVar1) || ((-1 < lVar1 && (0x8000 < local_a)))) {
                uVar3 = 7;
              }
              else {
                uVar3 = 6;
              }
              *(undefined2 *)(param_4 * 2 + param_2) = uVar3;
            }
            else {
              *(undefined2 *)(param_4 * 2 + param_2) = 5;
            }
          }
          else {
            *(undefined2 *)(param_4 * 2 + param_2) = 4;
          }
        }
        else {
          *(undefined2 *)(param_4 * 2 + param_2) = 3;
        }
      }
      else {
        *(undefined2 *)(param_4 * 2 + param_2) = 2;
      }
    }
    else {
      *(undefined2 *)(param_4 * 2 + param_2) = 1;
    }
  }
  iVar6 = *(int *)(param_4 * 2 + param_2);
  local_8 = iVar6;
  while( true ) {
    iVar4 = iVar6;
    if ((((*(byte *)((char)*local_6 + 0x209) & 4) == 0) && (*local_6 != 0x2c)) || (iVar4 < 1))
    break;
    while( true ) {
      iVar6 = (int)((ulong)local_6 >> 0x10);
      if ((*(byte *)((char)*local_6 + 0x209) & 4) == 0) break;
      local_6 = (byte *)CONCAT22(iVar6 + (-(uint)((byte *)0xfffe < (byte *)local_6) & 0x8c),
                                 (byte *)local_6 + 1);
    }
    if (*local_6 == 0x2c) {
      local_6 = (byte *)CONCAT22(iVar6 + (-(uint)((byte *)0xfffe < (byte *)local_6) & 0x8c),
                                 (byte *)local_6 + 1);
    }
    iVar6 = iVar4 + -1;
    local_8 = iVar4;
  }
  *param_1 = (byte *)local_6;
  ((undefined2 *)param_1)[1] = (int)((ulong)local_6 >> 0x10);
  thunk_FUN_1000_0f88(local_6);
  return;
}


