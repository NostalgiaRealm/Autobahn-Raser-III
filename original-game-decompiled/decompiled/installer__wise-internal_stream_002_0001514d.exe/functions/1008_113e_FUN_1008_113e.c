
/* ==== FUN_1008_113e @ 1008:113e ==== 
 * signature: undefined4 __stdcall16far FUN_1008_113e(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, int param_6)
 * body: 1008:113e-1008:1449
 */

/* WARNING: Removing unreachable block (ram,0x10081253) */

undefined4 __stdcall16far
FUN_1008_113e(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  int unaff_BP;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int iVar3;
  int local_36;
  int local_34;
  int iStack_32;
  int local_30;
  int local_2e;
  int local_2c;
  int local_2a;
  int local_28;
  int local_26;
  undefined2 local_24;
  uint local_22;
  undefined2 local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  int local_18;
  int local_16;
  ulong local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1018;
  if (param_1 == 0) {
    local_14 = FUN_1008_0128(param_6,6);
  }
  else {
    local_14 = 0;
  }
  iVar1 = (int)(local_14 >> 0x10);
  if (local_14 == 0) {
    iVar1 = param_6;
    local_10 = DEFWINDOWPROC(unaff_CS,param_2,param_3,param_4,param_5);
  }
  else {
    local_10 = CALLWINDOWPROC(unaff_CS,param_2,param_3,param_4,param_5,param_6,(int)local_14);
  }
  if (DAT_1018_0170 != 0) {
    iVar1 = ISICONIC(0x1030,param_6,iVar1);
    if (iVar1 == 0) {
      local_16 = 1;
      iVar3 = param_6;
      SENDMESSAGE(0x1030,&local_16,unaff_SS,0,0x11ef);
      iVar1 = param_6;
      local_c = GETWINDOWLONG(0x1030,0xfff0);
      uVar2 = (uint)((ulong)local_c >> 0x10);
      if (((local_16 != 0) && (((uint)local_c & 0x80) == 0x80)) && ((uVar2 & 0x1040) == 0x1040)) {
        local_22 = (uint)((uVar2 & 0xc0) == 0xc0);
        local_2e = DAT_1018_0408 - (uint)(local_22 != 0);
        local_24 = GETWINDOWDC(0x1030,param_6,iVar1,iVar3);
        GETWINDOWRECT(0x1030,&local_2c,unaff_SS);
        local_28 = local_28 - local_2c;
        local_26 = local_26 - local_2a;
        local_2a = 0;
        local_2c = 0;
        FUN_1008_0428(local_24,(int *)CONCAT22(unaff_SS,&local_2c),2,7,0xf);
        INFLATERECT(0x1030,0xffff,0xffff,&local_2c);
        FUN_1008_0428(local_24,(int *)CONCAT22(unaff_SS,&local_2c),0,2,0xf);
        INFLATERECT(0x1030,0xffff,0xffff,&local_2c);
        local_20 = SELECTOBJECT(0x1030,DAT_1018_01a6);
        local_1e = local_2c;
        local_1c = local_2a;
        local_18 = local_26;
        local_1a = local_2c + DAT_1018_0406;
        FUN_1008_03de(local_24,(int *)CONCAT22(unaff_SS,&local_1e));
        OFFSETRECT();
        FUN_1008_03de(local_24,(int *)CONCAT22(unaff_SS,&local_1e));
        local_1e = local_2c + DAT_1018_0406;
        local_1a = local_28 - DAT_1018_0406;
        local_18 = local_1c + local_2e;
        FUN_1008_03de(local_24,(int *)CONCAT22(unaff_SS,&local_1e));
        if (local_22 != 0) {
          local_36 = local_1e;
          iStack_32 = local_1a;
          local_34 = local_1c + local_2e;
          local_30 = local_34 + DAT_1018_040a;
          FUN_1008_0428(local_24,(int *)CONCAT22(unaff_SS,&local_36),2,0,0xf);
        }
        local_1c = local_1c + ((local_26 - local_2a) - DAT_1018_0406);
        local_18 = local_1c + DAT_1018_0408;
        FUN_1008_03de(local_24,(int *)CONCAT22(unaff_SS,&local_1e));
        SELECTOBJECT(0x1030,local_20);
        RELEASEDC();
      }
    }
  }
  return local_10;
}


