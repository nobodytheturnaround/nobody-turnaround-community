// ==== SmallGame.ClawTrans$$.ctor @ 18048cc40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGame_ClawTrans___ctor
               (SmallGame_ClawTrans_o *__this,System_String_o *_name,UnityEngine_Vector3_o *localpos
               ,UnityEngine_Vector3_o *localEuler,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = (localpos->fields).y;
  fVar1 = (localpos->fields).z;
  (__this->fields).Position.fields.x = (localpos->fields).x;
  (__this->fields).Position.fields.y = fVar2;
  fVar2 = (localEuler->fields).x;
  fVar3 = (localEuler->fields).y;
  (__this->fields).Position.fields.z = fVar1;
  fVar1 = (localEuler->fields).z;
  (__this->fields).localEulerAngles.fields.x = fVar2;
  (__this->fields).localEulerAngles.fields.y = fVar3;
  (__this->fields).localEulerAngles.fields.z = fVar1;
  (__this->fields).name = _name;
  return;
}


// ==== SmallGame.ClawTrans$$ChangePos @ 18048cc70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SmallGame_ClawTrans__ChangePos
               (SmallGame_ClawTrans_o *__this,UnityEngine_Vector3_o *localpos,
               UnityEngine_Vector3_o *localEuler,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = (localpos->fields).y;
  fVar1 = (localpos->fields).z;
  (__this->fields).Position.fields.x = (localpos->fields).x;
  (__this->fields).Position.fields.y = fVar2;
  fVar2 = (localEuler->fields).x;
  fVar3 = (localEuler->fields).y;
  (__this->fields).Position.fields.z = fVar1;
  fVar1 = (localEuler->fields).z;
  (__this->fields).localEulerAngles.fields.x = fVar2;
  (__this->fields).localEulerAngles.fields.y = fVar3;
  (__this->fields).localEulerAngles.fields.z = fVar1;
  return;
}


