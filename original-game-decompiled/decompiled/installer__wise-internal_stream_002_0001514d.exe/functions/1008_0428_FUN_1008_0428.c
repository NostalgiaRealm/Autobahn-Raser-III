
/* ==== FUN_1008_0428 @ 1008:0428 ==== 
 * signature: undefined __cdecl16near FUN_1008_0428(undefined2 param_1, int * param_2, int param_3, int param_4, uint param_5)
 * body: 1008:0428-1008:05e4
 */

void __cdecl16near
FUN_1008_0428(undefined2 param_1,int *param_2,int param_3,int param_4,uint param_5)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  undefined4 local_8;
  
  local_8 = SETBKCOLOR(unaff_CS,*(undefined2 *)(param_3 * 4 + 0x184),
                       *(undefined2 *)(param_3 * 4 + 0x186));
  local_10 = *param_2;
  local_e = ((int *)param_2)[1];
  local_c = ((int *)param_2)[2];
  local_a = local_e + 1;
  if ((param_5 & 2) != 0) {
    EXTTEXTOUT(0x1030,0,0,0,0,0,&local_10,unaff_SS,2,0,0);
  }
  local_a = ((int *)param_2)[3];
  local_c = local_10 + 1;
  if ((param_5 & 1) != 0) {
    EXTTEXTOUT(0x1030,0,0,0,0,0,&local_10,unaff_SS,2,0,0);
  }
  if (param_3 != param_4) {
    SETBKCOLOR(0x1030,*(undefined2 *)(param_4 * 4 + 0x184),*(undefined2 *)(param_4 * 4 + 0x186));
  }
  local_c = ((int *)param_2)[2];
  local_10 = local_c + -1;
  if ((param_5 & 4) != 0) {
    EXTTEXTOUT(0x1030,0,0,0,0,0,&local_10,unaff_SS,2,0,0);
  }
  if ((param_5 & 8) != 0) {
    local_10 = *param_2;
    local_e = local_a + -1;
    if ((param_5 & 0x1000) != 0) {
      local_c = local_c + -2;
    }
    EXTTEXTOUT(0x1030,0,0,0,0,0,&local_10,unaff_SS,2,0,0);
  }
  SETBKCOLOR(0x1030,local_8);
  return;
}


