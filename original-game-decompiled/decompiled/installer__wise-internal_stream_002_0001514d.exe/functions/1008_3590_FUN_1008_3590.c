
/* ==== FUN_1008_3590 @ 1008:3590 ==== 
 * signature: undefined2 __cdecl16near FUN_1008_3590(int param_1, int param_2, int param_3, undefined2 * param_4, undefined2 param_5, int param_6)
 * body: 1008:3590-1008:377b
 */

undefined2 __cdecl16near
FUN_1008_3590(int param_1,int param_2,int param_3,undefined2 *param_4,undefined2 param_5,int param_6
             )

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar2;
  ulong uVar3;
  undefined1 local_1a [6];
  int local_14;
  undefined2 local_12;
  undefined2 local_10;
  int local_e;
  undefined2 uStack_c;
  int local_a;
  undefined4 local_8;
  
  if (param_2 == 0x82) {
    uVar2 = FUN_1008_0364(param_1,0x82,param_3,param_4,param_5,param_6);
    local_8._0_2_ = (undefined2)uVar2;
  }
  else {
    iVar1 = GETPROP(unaff_CS,DAT_1018_017a,0);
    if (iVar1 == 0) {
      if (param_2 == 0xf) {
        uVar3 = FUN_1008_0128(param_1,param_6);
        local_8 = CALLWINDOWPROC(0x1030,param_4,param_5,param_3,0xf,param_1,(int)uVar3);
        FUN_1008_2f2e(param_1,0,param_6);
      }
      else {
        if (param_2 == 0x18) {
          if ((DAT_1018_0180 < 0x30a) && (param_3 == 0)) {
            FUN_1008_1ed8(param_1,0);
          }
        }
        else if (param_2 == 0x46) {
          if (0x309 < DAT_1018_0180) {
            FUN_1008_1ed8(param_1,(undefined2 *)CONCAT22(param_5,param_4));
          }
        }
        else if (param_2 == 0x83) {
          if (DAT_1018_0180 < 0x30a) {
            GETWINDOWRECT(0x1030,local_1a,unaff_SS);
            uVar3 = FUN_1008_0128(param_1,param_6);
            local_8 = CALLWINDOWPROC(0x1030,param_4,param_5,param_3,0x83,param_1,(int)uVar3);
            local_10 = *param_4;
            local_e = param_4[1];
            uStack_c = param_4[2];
            local_a = param_4[3];
            INFLATERECT(0x1030,1,2,&local_10);
            if (local_14 <= local_a) {
              return (undefined2)local_8;
            }
            local_e = local_a + 1;
            local_a = local_14 + 1;
            local_12 = GETPARENT(0x1030,param_1);
            SCREENTOCLIENT(0x1030,&local_10,unaff_SS);
            SCREENTOCLIENT(0x1030,&uStack_c,unaff_SS);
            INVALIDATERECT(0x1030,1,&local_10,unaff_SS,local_12);
            return (undefined2)local_8;
          }
        }
        else if (param_2 == 0x1943) {
          *param_4 = 1;
          return 0x3e9;
        }
        uVar3 = FUN_1008_0128(param_1,param_6);
        local_8._0_2_ = CALLWINDOWPROC(0x1030,param_4,param_5,param_3,param_2,param_1,(int)uVar3);
      }
    }
    else {
      uVar3 = FUN_1008_0128(param_1,param_6);
      local_8._0_2_ = CALLWINDOWPROC(0x1030,param_4,param_5,param_3,param_2,param_1,(int)uVar3);
    }
  }
  return (undefined2)local_8;
}


