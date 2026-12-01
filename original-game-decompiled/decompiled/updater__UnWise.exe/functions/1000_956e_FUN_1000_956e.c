
/* ==== FUN_1000_956e @ 1000:956e ==== 
 * signature: undefined __cdecl16near FUN_1000_956e(undefined2 param_1, undefined2 param_2)
 * body: 1000:956e-1000:9730
 */

void __cdecl16near FUN_1000_956e(undefined2 param_1,undefined2 param_2)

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
      if (DAT_1008_03d0 == 0) {
        Ordinal_4(unaff_CS,param_1,param_2,1,0);
      }
      else {
        FUN_1000_b4a8();
      }
      return;
    }
    LSTRCPY(unaff_CS,param_1,param_2,&local_194);
    LSTRCAT(0x11f0,0xb7bc,0x1000,&local_194);
    uVar6 = param_2;
    uVar4 = LSTRLEN(0x11f0,param_1);
    uVar3 = (uint)((ulong)uVar4 >> 0x10);
    local_a = local_193 + (int)uVar4;
    if (DAT_1008_03d0 == 0) {
      unaff_CS = 0x11f0;
      lVar5 = Ordinal_1(0x11f0,&local_10);
      if (lVar5 != 0) goto LAB_1000_96df;
      lVar5 = Ordinal_7(0x11f0,0x100,0,local_a,unaff_SS,0,0,local_10,local_e,uVar6);
      unaff_CS = 0x1000;
      FUN_1000_b4a8();
      if (lVar5 != 0) goto LAB_1000_96df;
LAB_1000_9671:
      unaff_CS = 0x1000;
      FUN_1000_956e(&local_194,unaff_SS);
    }
    else {
      unaff_CS = 0x1000;
      uVar1 = FUN_1000_b4a8();
      uVar3 = uVar3 | uVar1;
      if (uVar3 == 0) {
        local_14 = 0x100;
        local_12 = 0;
        iVar2 = FUN_1000_b4a8();
        unaff_CS = 0x1000;
        FUN_1000_b4a8();
        if (uVar3 == 0 && iVar2 == 0) goto LAB_1000_9671;
      }
LAB_1000_96df:
      local_c = 0x800;
    }
    local_c = local_c + 1;
  } while( true );
}


