// ==== NetBarNeedTable$$Judge @ 18050e760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool NetBarNeedTable__Judge(NetBarNeedTable_o *__this,int32_t state,int32_t flow,MethodInfo *method)

{
  int iVar1;
  
  iVar1 = (__this->fields).nowState;
  if ((iVar1 == -1) || (state != iVar1)) {
    return false;
  }
  return (__this->fields).nowFlow == flow;
}


// ==== NetBarNeedTable$$get_GetFlow @ 18050e780

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t NetBarNeedTable__get_GetFlow(NetBarNeedTable_o *__this,MethodInfo *method)

{
  return (__this->fields).nowFlow + -1;
}


// ==== NetBarNeedTable$$ResetNPC @ 18050e790

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarNeedTable__ResetNPC(NetBarNeedTable_o *__this,MethodInfo *method)

{
  (__this->fields).nowFlow = 0;
  (__this->fields).nowState = -1;
  return;
}


