
/* ==== FUN_1000_120a @ 1000:120a ==== 
 * signature: undefined __cdecl16near FUN_1000_120a(int param_1, char * param_2, int param_3, uint param_4)
 * body: 1000:120a-1000:12a1;1000:12a4-1000:1320
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_1000_120a(int param_1,char *param_2,int param_3,uint param_4)

{
  uint uVar1;
  undefined2 unaff_SS;
  char *pcVar2;
  char *local_12e;
  int iVar3;
  undefined2 local_12a [4];
  undefined2 local_122 [6];
  int local_116;
  undefined1 local_114;
  undefined1 local_113;
  char local_10e;
  char *local_10c;
  char local_106 [260];
  
  _local_12e = (char *)CONCAT22(unaff_SS,local_106);
  if (param_1 == 0) {
    param_1 = FUN_1000_119c();
  }
  *_local_12e = (char)param_1 + '@';
  local_106[1] = 0x3a;
  local_10c = local_106 + 3;
  local_106[2] = 0x5c;
  local_113 = 0x47;
  local_10e = (char)param_1;
  FUN_1000_0f82((undefined1 *)CONCAT22(unaff_SS,&local_114),
                (undefined2 *)CONCAT22(unaff_SS,local_122),
                (undefined2 *)CONCAT22(unaff_SS,local_12a));
  if (local_116 == 0) {
    uVar1 = FUN_1000_0d78((char *)CONCAT22(unaff_SS,local_106));
    uVar1 = uVar1 + 1;
    local_12e = param_2;
    iVar3 = param_3;
    if (param_3 == 0 && param_2 == (char *)0x0) {
      if ((int)param_4 < (int)uVar1) {
        param_4 = uVar1;
      }
      pcVar2 = (char *)FUN_1000_1619(param_4);
      iVar3 = (int)((ulong)pcVar2 >> 0x10);
      local_12e = (char *)pcVar2;
      if (pcVar2 == (char *)0x0) {
        DAT_1008_00d2 = 0xc;
        return;
      }
    }
    if ((int)param_4 < (int)uVar1) {
      DAT_1008_00d2 = 0x22;
    }
    else {
      FUN_1000_0d3c((char *)CONCAT22(iVar3,local_12e),(char *)CONCAT22(unaff_SS,local_106));
    }
  }
  else {
    DAT_1008_00d2 = 0xd;
    _DAT_1008_00e2 = local_122[0];
  }
  return;
}


