
/* ==== COMCTL32.DLL::ImageList_Read @ 00423640 ==== 
 * signature: HIMAGELIST __stdcall ImageList_Read(IStream * pstm)
 * body: 00423640-00423645
 * thunk to: COMCTL32.DLL::ImageList_Read
 */

HIMAGELIST __stdcall ImageList_Read(IStream *pstm)

{
  HIMAGELIST p_Var1;
  
                    /* WARNING: Could not recover jumptable at 0x00423640. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  p_Var1 = ImageList_Read(pstm);
  return p_Var1;
}


