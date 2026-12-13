// ==== RZBrickGame.BrickCom$$.ctor @ 181d8f300

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBrickGame_BrickCom___ctor
               (RZBrickGame_BrickCom_o *__this,int32_t _state,int32_t _count,MethodInfo *method)

{
  (__this->fields).brickState = _state;
  (__this->fields).containCount = _count;
  (__this->fields).COUNT = _count;
  return;
}


// ==== RZBrickGame.BrickCom$$PutDown @ 181d8f310

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t RZBrickGame_BrickCom__PutDown(RZBrickGame_BrickCom_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  
  piVar1 = &(__this->fields).containCount;
  *piVar1 = *piVar1 + -1;
  return ((__this->fields).COUNT - (__this->fields).containCount) + -1;
}


// ==== RZBrickGame.BrickCom$$GetIsShow @ 181d8f320

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RZBrickGame_BrickCom__GetIsShow(RZBrickGame_BrickCom_o *__this,MethodInfo *method)

{
  return 0 < (__this->fields).containCount;
}


