
/* ==== FUN_00469378 @ 00469378 ==== 
 * signature: undefined __register FUN_00469378(int * param_1)
 * body: 00469378-00469391
 */

void FUN_00469378(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[7];
  iVar2 = piVar1[0xc];
  *(undefined1 *)(iVar2 + 0x35) = 0;
  FUN_00468af0(param_1,*(undefined4 *)(*piVar1 + 0x154),iVar2,
               (undefined *)*(undefined4 *)(*piVar1 + 0x154),piVar1);
  return;
}


