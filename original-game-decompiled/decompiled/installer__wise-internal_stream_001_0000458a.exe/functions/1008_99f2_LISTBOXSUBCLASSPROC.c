
/* ==== LISTBOXSUBCLASSPROC @ 1008:99f2 ==== 
 * signature: undefined __stdcall16far LISTBOXSUBCLASSPROC(int param_1, int param_2, int param_3, int param_4, undefined2 param_5)
 * body: 1008:99f2-1008:9b2e
 */

void __stdcall16far
LISTBOXSUBCLASSPROC(int param_1,int param_2,int param_3,int param_4,undefined2 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined1 local_10 [8];
  int local_8;
  int local_6;
  int local_4;
  
  local_8 = 0;
  if ((param_4 == 0x201) || (param_4 == 0x102)) {
    iVar1 = SENDMESSAGE(unaff_CS,0,0,0,0x422);
    if (param_4 == 0x201) {
      if (param_1 < iVar1) {
        local_8 = 1;
      }
      iVar2 = SENDMESSAGE(0x1098,0,0,0,0x40f);
      iVar2 = iVar2 + param_2 / iVar1;
      local_6 = param_2;
      local_4 = iVar2;
    }
    else {
      if (param_3 == 0x20) {
        local_8 = 1;
      }
      iVar2 = SENDMESSAGE(0x1098,0,0,0,0x409);
      iVar3 = SENDMESSAGE(0x1098,0,0,0,0x40f);
      local_6 = (iVar2 - iVar3) * iVar1;
    }
    unaff_CS = 0x1098;
    if (local_8 != 0) {
      uVar5 = param_5;
      uVar4 = SENDMESSAGE(0x1098,0,0,iVar2,0x41a);
      SENDMESSAGE(0x1098,1 - (uint)uVar4,-(uint)(1 < (uint)uVar4) - (int)((ulong)uVar4 >> 0x10),
                  uVar5,iVar2);
      SETRECT(0x1098,(local_6 / iVar1 + 1) * iVar1,999,(local_6 / iVar1) * iVar1,0,local_10);
      INVALIDATERECT(0x1098,1,local_10,unaff_SS,param_5);
      GETPARENT(0x1098,param_5);
      unaff_CS = 0x1098;
      POSTMESSAGE(0x1098,0xffff,0xffff,0xffff,0x111);
    }
  }
  CALLWINDOWPROC(unaff_CS,param_1,param_2,param_3,param_4,param_5,DAT_1018_0b80);
  return;
}


