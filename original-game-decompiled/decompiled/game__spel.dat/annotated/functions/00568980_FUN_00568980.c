
/* ==== FUN_00568980 @ 00568980 ==== 
 * signature: char * __fastcall FUN_00568980(int param_1)
 * body: 00568980-00568ae3
 */

char * __fastcall FUN_00568980(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  void *this;
  
  iVar4 = *(int *)(param_1 + 0x30);
  pcVar2 = (char *)0x0;
  if (iVar4 != 0) {
    do {
      this = (void *)(iVar4 + 0x20);
      iVar3 = 3;
      do {
        iVar1 = FUN_00567170(this,*(int *)((int)this + 0x14));
        if (iVar1 == -2) {
          pcVar2 = s_error_006188c4;
          FUN_005aa490((byte *)s_convex_test__tri_>edge__tmp_gen__006188cc);
          FUN_00567070();
        }
        else if (iVar1 == -1) {
          pcVar2 = s_error_006188c4;
          FUN_005aa490((byte *)s_convex_test__tri_>edge__tmp_gen__00618888);
          FUN_00567070();
        }
        else if (iVar1 == 0) {
          if ((*(char *)(iVar4 + 0x18) == '\0') &&
             ((*(char *)(*(int *)(*(int *)((int)this + 0x14) + 4) + 0x19) != '\0' ||
              (*(char *)(*(int *)((int)this + 4) + 0x19) != '\0')))) {
            FUN_005aa490((byte *)s_convex_test__warning_edge_is_con_00618844);
            FUN_00567070();
          }
        }
        else if ((iVar1 == 1) &&
                (((*(char *)(*(int *)(*(int *)((int)this + 0x14) + 4) + 0x19) == '\0' ||
                  (*(char *)(*(int *)((int)this + 4) + 0x19) == '\0')) &&
                 (*(double *)((int)this + 0x20) < -0.0010000000149011613)))) {
          FUN_005aa490((byte *)s_convex_test__edge_is_concav__f__b_00618804);
          FUN_00567070();
          pcVar2 = s_error_006188c4;
        }
        this = *(void **)((int)this + 8);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      iVar4 = *(int *)(iVar4 + 8);
    } while (iVar4 != 0);
    if (pcVar2 != (char *)0x0) {
      FUN_005aa490((byte *)s_final_convexify_check__ERRORS____006187c4);
    }
  }
  return pcVar2;
}


