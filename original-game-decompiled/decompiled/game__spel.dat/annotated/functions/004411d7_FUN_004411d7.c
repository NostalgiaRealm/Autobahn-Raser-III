
/* ==== FUN_004411d7 @ 004411d7 ==== 
 * signature: undefined __cdecl FUN_004411d7(int param_1, int param_2, int param_3, int param_4, int param_5, uint param_6)
 * body: 004411d7-00441398
 */

void __cdecl FUN_004411d7(int param_1,int param_2,int param_3,int param_4,int param_5,uint param_6)

{
  uint uVar1;
  int iVar2;
  undefined2 extraout_var;
  uint uVar3;
  undefined2 extraout_var_00;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int local_14;
  int local_10;
  int local_c;
  
  if (((DAT_00756644 == 0) && (DAT_00756678 != 0)) && (param_1 != 2)) {
    FUN_004e18d0(param_1,2,param_2,param_3,param_4,param_5,0);
    iVar2 = FUN_004da2a0(DAT_0079b640);
    local_10 = (local_14 >> 2) * param_3 + param_2 / 2;
    local_c = (param_5 - param_3) + 1;
    if (DAT_00726e38 == 0) {
      FUN_004411a0(&DAT_00726ca8,CONCAT22((short)(param_2 >> 0x1f),DAT_0079b74c));
      FUN_004411a0(&DAT_00726e34,CONCAT22(extraout_var,DAT_0079b750));
      FUN_004411a0(&DAT_00726ca4,CONCAT22(extraout_var_00,DAT_0079b754));
      DAT_00726e38 = 1;
    }
    uVar3 = FUN_004e11a0(param_6 & 0xff,8);
    uVar3 = uVar3 * 0x10001;
    uVar5 = DAT_00726ca8 & uVar3;
    uVar7 = DAT_00726e34 & uVar3;
    uVar3 = DAT_00726ca4 & uVar3;
    uVar6 = (param_4 - param_2) + 1 >> 1;
    if (0 < local_c) {
      do {
        if (0 < (int)uVar6) {
          puVar4 = (uint *)(iVar2 + local_10 * 4);
          param_6 = uVar6;
          do {
            uVar1 = *puVar4;
            *puVar4 = ((uVar1 & DAT_00726ca4) + uVar3 | (uVar1 & DAT_00726e34) + uVar7 |
                      (uVar1 & DAT_00726ca8) + uVar5) >> 1;
            param_6 = param_6 - 1;
            puVar4 = puVar4 + 1;
          } while (param_6 != 0);
        }
        local_10 = local_10 + (local_14 >> 2);
        local_c = local_c + -1;
      } while (local_c != 0);
    }
    FUN_004da460(DAT_0079b640,iVar2);
    FUN_004e18d0(2,param_1,param_2,param_3,param_4,param_5,0);
  }
  return;
}


