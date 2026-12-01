
/* ==== FUN_005b3b58 @ 005b3b58 ==== 
 * signature: bool __cdecl FUN_005b3b58(int * param_1)
 * body: 005b3b58-005b3d03
 */

bool __cdecl FUN_005b3b58(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (DAT_00623a0c != 0) {
    uVar5 = param_1[5];
    if ((uVar5 != DAT_00623aa0) || (uVar5 != DAT_00623ab0)) {
      if (DAT_007a8c40 == 0) {
        FUN_005b3d04(1,1,uVar5,4,1,0,0,2,0,0,0);
        FUN_005b3d04(0,1,param_1[5],10,5,0,0,2,0,0,0);
      }
      else {
        if (DAT_007a8ce0 != 0) {
          uVar6 = (uint)DAT_007a8ce6;
          uVar3 = 0;
          uVar4 = 0;
        }
        else {
          uVar3 = (uint)DAT_007a8ce4;
          uVar6 = 0;
          uVar4 = (uint)DAT_007a8ce6;
        }
        FUN_005b3d04(1,(uint)(DAT_007a8ce0 == 0),uVar5,(uint)DAT_007a8ce2,uVar4,uVar3,uVar6,
                     (uint)DAT_007a8ce8,(uint)DAT_007a8cea,(uint)DAT_007a8cec,(uint)DAT_007a8cee);
        if (DAT_007a8c8c != 0) {
          uVar6 = (uint)DAT_007a8c92;
          uVar3 = 0;
          uVar4 = 0;
          uVar5 = param_1[5];
        }
        else {
          uVar3 = (uint)DAT_007a8c90;
          uVar6 = 0;
          uVar4 = (uint)DAT_007a8c92;
          uVar5 = param_1[5];
        }
        FUN_005b3d04(0,(uint)(DAT_007a8c8c == 0),uVar5,(uint)DAT_007a8c8e,uVar4,uVar3,uVar6,
                     (uint)DAT_007a8c94,(uint)DAT_007a8c96,(uint)DAT_007a8c98,(uint)DAT_007a8c9a);
      }
    }
    iVar1 = param_1[7];
    if (DAT_00623aa4 < DAT_00623ab4) {
      if ((DAT_00623aa4 <= iVar1) && (iVar1 <= DAT_00623ab4)) {
        if ((DAT_00623aa4 < iVar1) && (iVar1 < DAT_00623ab4)) {
          return true;
        }
LAB_005b3cd0:
        iVar2 = ((param_1[2] * 0x3c + param_1[1]) * 0x3c + *param_1) * 1000;
        if (iVar1 == DAT_00623aa4) {
          return DAT_00623aa8 <= iVar2;
        }
        return iVar2 < DAT_00623ab8;
      }
    }
    else {
      if (iVar1 < DAT_00623ab4) {
        return true;
      }
      if (DAT_00623aa4 < iVar1) {
        return true;
      }
      if ((iVar1 <= DAT_00623ab4) || (DAT_00623aa4 <= iVar1)) goto LAB_005b3cd0;
    }
  }
  return false;
}


