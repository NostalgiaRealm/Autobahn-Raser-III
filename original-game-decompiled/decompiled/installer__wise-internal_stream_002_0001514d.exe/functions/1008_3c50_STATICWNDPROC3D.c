
/* ==== STATICWNDPROC3D @ 1008:3c50 ==== 
 * signature: undefined2 __stdcall16far STATICWNDPROC3D(undefined2 * param_1, undefined2 param_2, int param_3, int param_4, int param_5)
 * body: 1008:3c50-1008:3d74
 */

undefined2 __stdcall16far
STATICWNDPROC3D(undefined2 *param_1,undefined2 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined2 uVar2;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar3;
  ulong uVar4;
  int iVar5;
  undefined1 local_2a [32];
  int local_a;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1018;
  if (param_4 == 0x82) {
    uVar3 = FUN_1008_0364(param_5,0x82,param_3,param_1,param_2,4);
    uVar2 = (undefined2)uVar3;
  }
  else {
    iVar5 = param_5;
    iVar1 = GETPROP(unaff_CS,DAT_1018_017a,0);
    if (iVar1 == 0) {
      if (param_4 == 10) {
        local_a = GETDC(0x1030,param_5,iVar5);
        FUN_1008_0656();
        FUN_1008_39f8(param_5,local_a);
        RELEASEDC(0x1030,local_a);
        uVar2 = 0;
      }
      else if (param_4 == 0xf) {
        local_a = param_3;
        if (param_3 == 0) {
          local_a = BEGINPAINT(0x1030,local_2a,unaff_SS,param_5);
          FUN_1008_0656();
        }
        FUN_1008_39f8(param_5,local_a);
        if (param_3 == 0) {
          ENDPAINT(0x1030,local_2a,unaff_SS);
        }
        uVar2 = 0;
      }
      else if (param_4 == 0x1943) {
        *param_1 = 1;
        uVar2 = 0x3ec;
      }
      else {
        uVar4 = FUN_1008_0128(param_5,4);
        uVar2 = CALLWINDOWPROC(0x1030,param_1,param_2,param_3,param_4,param_5,(int)uVar4);
      }
    }
    else {
      uVar4 = FUN_1008_0128(param_5,4);
      uVar2 = CALLWINDOWPROC(0x1030,param_1,param_2,param_3,param_4,param_5,(int)uVar4);
    }
  }
  return uVar2;
}


