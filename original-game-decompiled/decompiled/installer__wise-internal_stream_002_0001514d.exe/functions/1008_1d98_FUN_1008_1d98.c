
/* ==== FUN_1008_1d98 @ 1008:1d98 ==== 
 * signature: bool __cdecl16near FUN_1008_1d98(int param_1, uint param_2, int param_3, undefined2 param_4)
 * body: 1008:1d98-1008:1ed7
 */

bool __cdecl16near FUN_1008_1d98(int param_1,uint param_2,int param_3,undefined2 param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  int iVar5;
  undefined1 local_18 [16];
  int local_8;
  int local_6;
  
  lVar2 = FUN_1008_00c8(param_1);
  if (lVar2 == 0) {
    iVar5 = param_1;
    GETCLASSNAME(unaff_CS,0x10,local_18,unaff_SS);
    for (local_8 = 0; local_8 < 6; local_8 = local_8 + 1) {
      if ((*(uint *)(local_8 * 0x1c + 0x2a) & param_2) != 0) {
        uVar4 = 0x1030;
        iVar1 = LSTRCMP(0x1030,local_18,unaff_SS,local_8 * 0x1c + 0x10);
        if (iVar1 == 0) {
          iVar1 = param_1;
          uVar3 = GETWINDOWLONG(0x1030,0xfff0);
          local_6 = (*(code *)*(undefined2 *)(local_8 * 0x1c + 0x28))
                              (param_1,uVar3,param_2,param_3,param_4,iVar1,uVar4,iVar5);
          if (local_6 == 1) {
            if ((param_3 == 1) && (DAT_1018_0182 == 0x10)) {
              FUN_1008_0320(param_1,*(undefined2 *)(local_8 * 0x18 + 0x372),
                            *(undefined2 *)(local_8 * 0x18 + 0x374));
            }
            else {
              FUN_1008_01cc(param_1,*(undefined2 *)(local_8 * 0x18 + 0x372),
                            *(undefined2 *)(local_8 * 0x18 + 0x374));
            }
          }
          return local_6 != 0;
        }
      }
    }
  }
  return false;
}


