// ==== ChessReseting$$.ctor @ 181d49bc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChessReseting___ctor(ChessReseting_o *__this,MethodInfo *method)

{
  longlong lVar1;
  
  lVar1 = FUN_181d30110();
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  (__this->fields).gameManager = *(RZGameManager_o **)(lVar1 + 0x38);
  return;
}


