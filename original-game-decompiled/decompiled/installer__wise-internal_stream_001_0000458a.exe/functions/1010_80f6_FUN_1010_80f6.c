
/* ==== FUN_1010_80f6 @ 1010:80f6 ==== 
 * signature: undefined2 __cdecl16far FUN_1010_80f6(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, uint * param_5, int param_6)
 * body: 1010:80f6-1010:81c7
 */

/* WARNING: Variable defined which should be unmapped: param_6 */

undefined2 __cdecl16far
FUN_1010_80f6(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             uint *param_5,int param_6)

{
  int iVar1;
  int unaff_SS;
  uint local_36 [13];
  uint local_1c;
  uint local_1a;
  uint local_18;
  uint local_16;
  uint local_14;
  uint local_12;
  uint local_10;
  uint local_e;
  uint local_c;
  uint local_a;
  uint local_4;
  
  iVar1 = FUN_1010_81c8(param_3,param_4,(uint *)CONCAT22(unaff_SS,&local_1c));
  if (iVar1 == 0) {
    if (param_6 == 0 && param_5 == (uint *)0x0) {
      iVar1 = FUN_1010_81c8(param_1,param_2,(uint *)CONCAT22(unaff_SS,local_36));
      if (iVar1 != 0) {
        return 1;
      }
      param_5 = local_36;
      param_6 = unaff_SS;
    }
    else {
      param_5[0xc] = local_4;
    }
    if (((((param_5[1] <= local_1a) && ((param_5[1] < local_1a || (*param_5 < local_1c)))) ||
         ((*param_5 == local_1c &&
          (((param_5[1] == local_1a && (param_5[3] <= local_16)) &&
           ((param_5[3] < local_16 || (param_5[2] <= local_18)))))))) ||
        (((((param_5[4] != local_14 || (param_5[5] != local_12)) || (param_5[6] != local_10)) ||
          ((param_5[7] != local_e || (param_5[8] != local_c)))) || (param_5[9] != local_a)))) ||
       (param_5[0xc] != local_4)) {
      return 0;
    }
  }
  return 1;
}


