
/* ==== FUN_004d6941 @ 004d6941 ==== 
 * signature: int __fastcall FUN_004d6941(int * param_1, char param_2)
 * body: 004d6941-004d6943
 */

int __fastcall FUN_004d6941(int *param_1,char param_2)

{
  char *pcVar1;
  int in_EAX;
  char unaff_BL;
  int unaff_EBP;
  int unaff_retaddr;
  
  *(uint *)(in_EAX + 0x4d) = *(uint *)(in_EAX + 0x4d) >> 1;
  pcVar1 = (char *)((int)param_1 + (unaff_EBP + -1) * 2);
  *pcVar1 = *pcVar1 + unaff_BL;
  *(char *)(in_EAX + -0x6f6f6f70) =
       *(char *)(in_EAX + -0x6f6f6f70) + param_2 + (char)((uint)param_1 >> 8);
  if (param_1[3] == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_004d95e0((byte *)s__s__d____T_ARRAY______s__d__of_t_00606d5c);
  }
  if ((-1 < unaff_retaddr) && (unaff_retaddr < param_1[1])) {
    if (*(char *)(param_1[4] + unaff_retaddr) == '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_004d95e0((byte *)s__s__d____array_element_not_regis_00606cec);
    }
    return unaff_retaddr * 0xb0 + *param_1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_004d95e0((byte *)s__s__d____out_of_boundaries__s__d_00606d1c);
}


