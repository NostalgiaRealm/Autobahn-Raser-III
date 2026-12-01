
/* ==== FUN_1010_87f8 @ 1010:87f8 ==== 
 * signature: undefined __cdecl16far FUN_1010_87f8(undefined2 param_1, undefined2 param_2)
 * body: 1010:87f8-1010:891b
 */

void __cdecl16far FUN_1010_87f8(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint local_12;
  int local_10;
  uint local_e;
  uint local_c;
  undefined2 local_a;
  int local_8;
  uint local_6;
  uint local_4;
  
  DAT_1018_04f4 = 1;
  if (DAT_1018_0ab0 == 0 && DAT_1018_0aae == (code *)0x0) {
    SETDLGITEMTEXT(unaff_CS,param_1,param_2,0xef5);
    return;
  }
  DAT_1018_0b10 = DAT_1018_049c;
  DAT_1018_0b1e = 0xb450;
  DAT_1018_0b20 = 0x1010;
  DAT_1018_0b1c = DAT_1018_0010;
  FUN_1010_891c((uint *)CONCAT22(unaff_SS,&local_12),(uint *)CONCAT22(unaff_SS,&local_e));
  lVar4 = FUN_1000_0af6(local_12,local_10,1000,0);
  uVar5 = FUN_1000_0bd4((uint)lVar4,(uint)((ulong)lVar4 >> 0x10),local_e,local_c);
  local_a = (undefined2)uVar5;
  if (DAT_1018_04ba == 0 && DAT_1018_04b8 == 0) {
    local_8 = 0;
  }
  else {
    uVar2 = 1;
    uVar3 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
    uVar7 = *(uint *)((int)DAT_1018_05bc + 0x10);
    local_6 = uVar7 - DAT_1018_0594;
    local_4 = (*(int *)((int)DAT_1018_05bc + 0x12) - DAT_1018_0596) - (uint)(uVar7 < DAT_1018_0594);
    if ((0x1d < local_4) && ((0x1e < local_4 || (0x8480 < local_6)))) {
      uVar2 = 10;
    }
    iVar1 = 0;
    uVar6 = 1000;
    uVar7 = DAT_1018_04b8;
    uVar8 = DAT_1018_04ba;
    uVar5 = FUN_1000_0bd4(local_6,local_4,uVar2,0);
    lVar4 = FUN_1000_0af6((uint)uVar5,(int)((ulong)uVar5 >> 0x10),uVar6,iVar1);
    uVar5 = FUN_1000_0bd4((uint)lVar4,(uint)((ulong)lVar4 >> 0x10),uVar7,uVar8);
    local_8 = (int)uVar5 * uVar2;
  }
  local_4 = (*DAT_1018_0aae)(0x1000,local_8,local_a,param_1,param_2,0xb06,0x1018,DAT_1018_11c2 & 0xf
                             ,1);
  if (local_4 != 0) {
    iVar1 = FUN_1008_dad2(local_4);
    if (iVar1 != 0) {
      *(undefined2 *)((int)DAT_1018_05bc + 0x16) = 1;
    }
  }
  DAT_1018_11c4 = DAT_1018_0660;
  return;
}


