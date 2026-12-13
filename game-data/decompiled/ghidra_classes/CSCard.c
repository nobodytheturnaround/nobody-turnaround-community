// ==== SmallGame.CSCard$$Equals @ 18048aeb0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool SmallGame_CSCard__Equals
               (SmallGame_CSCard_o *__this,SmallGame_CSCard_o *_card,MethodInfo *method)

{
  if (_card == (SmallGame_CSCard_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  return (_card->fields).cardID == (__this->fields).cardID;
}


