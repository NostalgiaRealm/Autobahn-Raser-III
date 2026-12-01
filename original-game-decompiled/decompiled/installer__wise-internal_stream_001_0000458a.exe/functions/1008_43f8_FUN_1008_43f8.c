
/* ==== FUN_1008_43f8 @ 1008:43f8 ==== 
 * signature: undefined __cdecl16far FUN_1008_43f8(undefined2 param_1, undefined2 param_2)
 * body: 1008:43f8-1008:45a9
 */

void __cdecl16far FUN_1008_43f8(undefined2 param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar4;
  long lVar5;
  undefined2 uVar6;
  undefined1 local_194;
  undefined1 local_193 [383];
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  int local_c;
  undefined1 *local_a;
  
  local_c = 0;
  do {
    if (0x7ff < local_c) {
      if (DAT_1018_048c == 0) {
        Ordinal_4(unaff_CS,param_1,param_2,1,0);
      }
      else {
        _WOWCALLPROC32();
      }
      return;
    }
    LSTRCPY(unaff_CS,param_1,param_2,&local_194);
    LSTRCAT(0x1098,0xb33c,0x1010,&local_194);
    uVar6 = param_2;
    uVar4 = LSTRLEN(0x1098,param_1);
    uVar3 = (uint)((ulong)uVar4 >> 0x10);
    local_a = local_193 + (int)uVar4;
    if (DAT_1018_048c == 0) {
      unaff_CS = 0x1098;
      lVar5 = Ordinal_1(0x1098,&local_10);
      if (lVar5 != 0) goto LAB_1008_4558;
      lVar5 = Ordinal_7(0x1098,0x100,0,local_a,unaff_SS,0,0,local_10,local_e,uVar6);
      unaff_CS = 0x1098;
      Ordinal_3(0x1098,local_10,local_e);
      if (lVar5 != 0) goto LAB_1008_4558;
LAB_1008_44fb:
      unaff_CS = 0x1008;
      FUN_1008_43f8(&local_194,unaff_SS);
    }
    else {
      unaff_CS = 0x1010;
      uVar1 = _WOWCALLPROC32();
      uVar3 = uVar3 | uVar1;
      if (uVar3 == 0) {
        local_14 = 0x100;
        local_12 = 0;
        iVar2 = _WOWCALLPROC32();
        unaff_CS = 0x1010;
        _WOWCALLPROC32();
        if (uVar3 == 0 && iVar2 == 0) goto LAB_1008_44fb;
      }
LAB_1008_4558:
      local_c = 0x800;
    }
    local_c = local_c + 1;
  } while( true );
}


