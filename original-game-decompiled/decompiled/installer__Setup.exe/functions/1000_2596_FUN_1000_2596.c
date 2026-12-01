
/* ==== FUN_1000_2596 @ 1000:2596 ==== 
 * signature: int __stdcall16far FUN_1000_2596(int * param_1, int param_2, int param_3, undefined2 param_4, undefined2 param_5, int param_6)
 * body: 1000:2596-1000:276a
 */

int __stdcall16far
FUN_1000_2596(int *param_1,int param_2,int param_3,undefined2 param_4,undefined2 param_5,int param_6
             )

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  int iVar6;
  int local_18;
  int local_16;
  int local_c;
  int local_8;
  int local_6;
  uint local_4;
  
  iVar6 = 0x1008;
  *(int *)&DAT_1008_036a = param_2;
  *(int *)&DAT_1008_036c = param_3;
  if (param_3 != 0 || param_2 != 0) {
    if ((*(byte *)&DAT_1008_03ad & 1) == 0) {
      puVar1 = (uint *)&DAT_1008_036a;
      uVar3 = *puVar1;
      *puVar1 = *puVar1 - 4;
      *(int *)&DAT_1008_036c = *(int *)&DAT_1008_036c - (uint)(uVar3 < 4);
    }
    else {
      uVar4 = unaff_CS;
      if ((param_6 == -1) && (*(int *)&DAT_1008_0362 != 0 || *(int *)&DAT_1008_0360 != 0)) {
        iVar6 = (*(code *)*(undefined2 *)&DAT_1008_0360)();
        if (iVar6 != 0) {
          return 0;
        }
        param_6 = *(int *)&DAT_1008_039e;
        uVar4 = 0x1020;
        iVar6 = param_6;
        _LLSEEK(unaff_CS,0,*(uint *)&DAT_1008_038e - *(uint *)&DAT_1008_0392,
                (*(int *)&DAT_1008_0390 - *(int *)&DAT_1008_0394) -
                (uint)(*(uint *)&DAT_1008_038e < *(uint *)&DAT_1008_0392));
      }
      _LLSEEK(uVar4,1,0xe,0);
      _LREAD(0x1020,0x10,&local_18,unaff_SS);
      local_8 = local_18;
      local_6 = local_16;
      _LLSEEK(0x1020,1,local_c,0);
      puVar1 = (uint *)&DAT_1008_036a;
      uVar3 = *puVar1;
      *puVar1 = *puVar1 - (local_c + 0x1eU);
      *(int *)&DAT_1008_036c = *(int *)&DAT_1008_036c - (uint)(uVar3 < local_c + 0x1eU);
    }
    if (*(int *)&DAT_1008_036c != 0 || *(int *)&DAT_1008_036a != 0) {
      uVar5 = FUN_1000_299c(0,(byte *)0x0,0);
      *(undefined2 *)&DAT_1008_040e = (int)uVar5;
      *(undefined2 *)&DAT_1008_0410 = (int)((ulong)uVar5 >> 0x10);
      *(int *)&DAT_1008_0368 = param_6;
      *(undefined2 *)&DAT_1008_041e = param_4;
      *(undefined2 *)&DAT_1008_0420 = param_5;
      uVar3 = 0;
      *(undefined2 *)&DAT_1008_0414 = 0;
      *(undefined2 *)&DAT_1008_0372 = 0;
      *(undefined2 *)&DAT_1008_040c = 0;
      *(undefined2 *)&DAT_1008_041a = 0;
      *(undefined2 *)&DAT_1008_042e = 0;
      *(undefined2 *)&DAT_1008_042c = 0;
      do {
        if (*(int *)&DAT_1008_0418 != 0 || *(int *)&DAT_1008_0416 != 0) {
          (*(code *)*(undefined2 *)&DAT_1008_0416)(0x1000,1,iVar6);
        }
        *(undefined2 *)&DAT_1008_0412 = 0;
        iVar2 = FUN_1000_15da((uint *)CONCAT22(unaff_SS,&local_4));
        if (iVar2 != 0) {
          if (*(int *)&DAT_1008_03a0 == 0) {
            *(undefined1 *)&DAT_1008_03a2 = 2;
            return iVar2;
          }
          return iVar2;
        }
        if (uVar3 < *(uint *)&DAT_1008_0412) {
          uVar3 = *(uint *)&DAT_1008_0412;
        }
      } while (((local_4 == 0) && (*(int *)&DAT_1008_03a0 == 0)) &&
              (*(char *)&DAT_1008_03a2 == '\0'));
      while (7 < *(uint *)&DAT_1008_0414) {
        *(int *)&DAT_1008_0414 = *(int *)&DAT_1008_0414 + -8;
        *(int *)&DAT_1008_040c = *(int *)&DAT_1008_040c + -1;
      }
      FUN_1000_2406();
      if ((*(byte *)&DAT_1008_03ad & 1) == 0) {
        _LREAD(0x1000,4,&local_8,unaff_SS);
      }
      if (((local_8 != *(int *)&DAT_1008_040e) || (local_6 != *(int *)&DAT_1008_0410)) &&
         ((*(int *)&DAT_1008_03a0 == 0 && (*(char *)&DAT_1008_03a2 == '\0')))) {
        *(undefined1 *)&DAT_1008_03a2 = 2;
      }
      if (param_1 != (int *)0x0) {
        *param_1 = local_8;
        ((int *)param_1)[1] = local_6;
      }
      while (*(int *)&DAT_1008_0426 != 0) {
        FUN_1000_2824();
      }
    }
  }
  return 0;
}


