
/* ==== FUN_1000_0e1a @ 1000:0e1a ==== 
 * signature: undefined2 __cdecl16near FUN_1000_0e1a(uint param_1, uint param_2, uint param_3)
 * body: 1000:0e1a-1000:0eb8;1000:0eba-1000:0f81
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __cdecl16near FUN_1000_0e1a(uint param_1,uint param_2,uint param_3)

{
  undefined1 uVar1;
  int iVar2;
  uint unaff_SS;
  long lVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined2 local_222 [4];
  undefined2 local_21a [256];
  uint local_1a;
  undefined2 local_18;
  uint local_16;
  undefined2 local_14;
  undefined2 *local_12;
  undefined2 uStack_10;
  uint uVar6;
  undefined2 *puVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  
  FUN_1000_02a4();
  uVar5 = unaff_SS;
  lVar3 = FUN_1000_06c0(param_1,0,0,1);
  if (lVar3 != -1) {
    uVar4 = FUN_1000_06c0(param_1,0,0,2);
    iVar2 = (param_3 - (int)((ulong)uVar4 >> 0x10)) - (uint)(param_2 < (uint)uVar4);
    if ((-1 < iVar2) && ((0 < iVar2 || (param_2 != (uint)uVar4)))) {
      iVar2 = 0x200;
      uVar8 = 0;
      uVar9 = 0;
      FUN_1000_10c2((undefined2 *)CONCAT22(uVar5,local_21a),0,0x200);
      uVar1 = *(undefined1 *)(param_1 + 0xea);
      *(byte *)(param_1 + 0xea) = *(byte *)(param_1 + 0xea) & 0x7f;
      while( true ) {
        if ((iVar2 < 0) || ((iVar2 < 1 && (CONCAT11(uVar9,uVar8) < 0x200)))) {
          local_1a = CONCAT11(uVar9,uVar8);
        }
        else {
          local_1a = 0x200;
        }
        uVar8 = (undefined1)uVar5;
        uVar9 = (undefined1)(uVar5 >> 8);
        uVar6 = param_1;
        puVar7 = local_21a;
        iVar2 = local_1a;
        local_1a = FUN_1000_0a64(param_1,(char *)CONCAT13(uVar9,CONCAT12(uVar8,local_21a)),local_1a)
        ;
        if (local_1a == 0xffff) break;
        if (iVar2 == 0 && CONCAT11(uVar9,uVar8) == 0) {
          *(undefined1 *)(param_1 + 0xea) = uVar1;
          FUN_1000_06c0(param_1,uVar6,(uint)puVar7,0);
          return 0;
        }
      }
      *(undefined1 *)(param_1 + 0xea) = uVar1;
      if (_DAT_1008_00e2 == 5) {
        DAT_1008_00d2 = 0xd;
      }
      return 0xffff;
    }
    FUN_1000_06c0(param_1,param_2,param_3,0);
    local_18 = 0x4000;
    local_16 = param_1;
    local_14 = 0;
    puVar7 = &local_18;
    uStack_10 = 0xf5c;
    local_12 = local_21a;
    FUN_1000_0f82((undefined2 *)CONCAT22(unaff_SS,puVar7),(undefined2 *)CONCAT22(unaff_SS,puVar7),
                  (undefined2 *)CONCAT22(unaff_SS,local_222));
    iVar2 = 0xf6c;
    FUN_1000_06c0(param_1,(uint)puVar7,unaff_SS,0);
    if (iVar2 == 0) {
      return local_18;
    }
  }
  return 0xffff;
}


