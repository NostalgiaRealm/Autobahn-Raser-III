
/* ==== FUN_1008_71c0 @ 1008:71c0 ==== 
 * signature: undefined __cdecl16far FUN_1008_71c0(undefined2 param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1008:71c0-1008:7280
 */

void __cdecl16far FUN_1008_71c0(undefined2 param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  int extraout_DX;
  int iVar2;
  int iVar3;
  undefined2 unaff_CS;
  uint unaff_SS;
  int local_20a;
  int local_208;
  uint local_10a [128];
  char local_a [8];
  
  iVar3 = 0;
  LSTRCPY(unaff_CS,param_1,param_2,local_10a);
  iVar2 = extraout_DX;
  FUN_1010_69b6(local_10a,unaff_SS,1);
  iVar1 = FUN_1008_4b98(2,DAT_1018_002e,DAT_1018_0030,&local_20a,unaff_SS,
                        (char *)CONCAT22(unaff_SS,local_10a),(char *)CONCAT22(unaff_SS,local_a),
                        0x100,1);
  if (iVar2 == 0 && iVar1 == 0) {
    iVar3 = thunk_FUN_1000_0f88((byte *)CONCAT22(unaff_SS,&local_20a));
  }
  if (param_4 == 0) {
    if ((param_3 != 0) && (iVar3 == 0)) {
      iVar3 = 1;
    }
    local_20a = iVar3 + 1;
    local_208 = local_20a >> 0xf;
    FUN_1008_4aa2();
  }
  else if (0 < iVar3) {
    FUN_1008_1a56(0xb6d2,0x1010);
    return;
  }
  return;
}


