
/* ==== FUN_1000_299c @ 1000:299c ==== 
 * signature: undefined4 __stdcall16far FUN_1000_299c(int param_1, byte * param_2, int param_3)
 * body: 1000:299c-1000:2a2d
 */

undefined4 __stdcall16far FUN_1000_299c(int param_1,byte *param_2,int param_3)

{
  undefined2 uVar1;
  uint uVar2;
  uint *puVar3;
  undefined2 unaff_SS;
  uint local_6;
  uint local_4;
  
  if (param_3 == 0 && param_2 == (byte *)0x0) {
    *(undefined2 *)0x1c = 0xffff;
    *(undefined2 *)0x1e = 0xffff;
    local_6 = 0xffff;
    local_4 = 0xffff;
  }
  else {
    local_6 = *(uint *)0x1c;
    local_4 = *(uint *)0x1e;
    while (param_1 != 0) {
      uVar2 = FUN_1000_0700();
      puVar3 = (uint *)((uint)(*param_2 ^ (byte)local_6) * 4 + *(int *)&DAT_1008_0428);
      uVar1 = *(undefined2 *)((int)(undefined4 *)&DAT_1008_0428 + 2);
      local_6 = uVar2 ^ *puVar3;
      local_4 = local_4 ^ puVar3[1];
      param_2 = param_2 + 1;
      param_1 = param_1 + -1;
    }
    *(uint *)0x1c = local_6;
    *(uint *)0x1e = local_4;
  }
  return CONCAT22(~local_4,~local_6);
}


