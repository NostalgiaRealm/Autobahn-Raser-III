
/* ==== FUN_1010_8f7a @ 1010:8f7a ==== 
 * signature: bool __cdecl16far FUN_1010_8f7a(undefined2 * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1010:8f7a-1010:90ad
 */

bool __cdecl16far FUN_1010_8f7a(undefined2 *param_1,undefined2 param_2,int param_3,int param_4)

{
  char cVar1;
  uint *puVar2;
  int in_DX;
  int extraout_DX;
  int extraout_DX_00;
  int extraout_DX_01;
  int iVar3;
  undefined2 uVar4;
  int unaff_SS;
  char local_10e [256];
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  int local_a;
  int local_8;
  char *local_6;
  int local_4;
  
  puVar2 = FUN_1000_0e8b(0x100);
  *param_1 = puVar2;
  param_1[1] = in_DX;
  local_6 = (char *)*param_1;
  local_4 = in_DX;
  if (param_3 == 0) {
    GETWINDOWSDIRECTORY(0x1000,0x100,local_10e);
    in_DX = extraout_DX;
    cVar1 = FUN_1010_99da(local_10e,unaff_SS);
    if (cVar1 != '\\') {
      LSTRCAT(0x1010,0xb33c,0x1010,local_10e);
      in_DX = extraout_DX_00;
    }
    FUN_1010_84be(local_6,local_4,local_10e,unaff_SS);
  }
  else {
    local_e = 0x47;
    local_d = 0x4c;
    local_c = (undefined1)param_3;
    local_b = 0;
    FUN_1008_2f8e(local_6,in_DX,(int)&local_e,unaff_SS);
    if (param_3 == 0x5f) {
      FUN_1010_61e4();
      iVar3 = LSTRLEN(0x1010,local_6);
      LSTRCPY(0x1098,0xb644,0x1010,local_6 + iVar3 + -3);
      in_DX = extraout_DX_01;
    }
  }
  local_a = FUN_1010_6674(local_6,local_4,1,1);
  local_8 = in_DX;
  if (-1 < in_DX) {
    uVar4 = (undefined2)((ulong)DAT_1018_05bc >> 0x10);
    iVar3 = (int)DAT_1018_05bc;
    FUN_1010_7a7e(*(undefined2 *)(iVar3 + 0x14),local_a,in_DX,
                  *(undefined2 *)(iVar3 + param_4 * 4 + 0x2c),
                  *(undefined2 *)(iVar3 + param_4 * 4 + 0x2e),0,0);
    FUN_1010_6982();
  }
  else {
    FUN_1008_cdac(DAT_1018_0026,DAT_1018_0028);
  }
  return -1 >= in_DX;
}


