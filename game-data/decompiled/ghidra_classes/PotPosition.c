// ==== PotPosition$$get_CueBallToObjectDistance @ 18000e390

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PotPosition__get_CueBallToObjectDistance(PotPosition_o *__this,MethodInfo *method)

{
  return (__this->fields)._LookAtPosition_k__BackingField.fields.z;
}


// ==== PotPosition$$set_CueBallToObjectDistance @ 18000e3a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PotPosition__set_CueBallToObjectDistance(PotPosition_o *__this,float value,MethodInfo *method)

{
  (__this->fields)._LookAtPosition_k__BackingField.fields.z = value;
  return;
}


// ==== PotPosition$$get_CueBallToPocketDistance @ 18000e3b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float PotPosition__get_CueBallToPocketDistance(PotPosition_o *__this,MethodInfo *method)

{
  return (__this->fields)._ShotPowerPosition_k__BackingField.fields.x;
}


// ==== PotPosition$$set_CueBallToPocketDistance @ 18000e3c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PotPosition__set_CueBallToPocketDistance(PotPosition_o *__this,float value,MethodInfo *method)

{
  (__this->fields)._ShotPowerPosition_k__BackingField.fields.x = value;
  return;
}


// ==== PotPosition$$get_LookAtPosition @ 180016640

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
PotPosition__get_LookAtPosition
          (UnityEngine_Vector3_o *__return_storage_ptr__,PotPosition_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = (float)__this[1].fields._RotationsStepsRequired_k__BackingField;
  fVar2 = (__this->fields)._ShotPowerPosition_k__BackingField.fields.z;
  (__return_storage_ptr__->fields).x = (__this->fields)._ShotPowerPosition_k__BackingField.fields.y;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


// ==== PotPosition$$set_LookAtPosition @ 180016660

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PotPosition__set_LookAtPosition
               (PotPosition_o *__this,UnityEngine_Vector3_o *value,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (value->fields).y;
  fVar1 = (value->fields).z;
  (__this->fields)._ShotPowerPosition_k__BackingField.fields.y = (value->fields).x;
  (__this->fields)._ShotPowerPosition_k__BackingField.fields.z = fVar2;
  __this[1].fields._RotationsStepsRequired_k__BackingField = (int32_t)fVar1;
  return;
}


// ==== PotPosition$$get_ShotPowerPosition @ 180016670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector3_o *
PotPosition__get_ShotPowerPosition
          (UnityEngine_Vector3_o *__return_storage_ptr__,PotPosition_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar1 = __this[1].fields._LookAtPosition_k__BackingField.fields.x;
  fVar2 = __this[1].fields._CueBallToPocketDistance_k__BackingField;
  (__return_storage_ptr__->fields).x = __this[1].fields._CueBallToObjectDistance_k__BackingField;
  (__return_storage_ptr__->fields).y = fVar2;
  (__return_storage_ptr__->fields).z = fVar1;
  return __return_storage_ptr__;
}


// ==== PotPosition$$set_ShotPowerPosition @ 180016690

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PotPosition__set_ShotPowerPosition
               (PotPosition_o *__this,UnityEngine_Vector3_o *value,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (value->fields).y;
  fVar1 = (value->fields).z;
  __this[1].fields._CueBallToObjectDistance_k__BackingField = (value->fields).x;
  __this[1].fields._CueBallToPocketDistance_k__BackingField = fVar2;
  __this[1].fields._LookAtPosition_k__BackingField.fields.x = fVar1;
  return;
}


// ==== PotPosition$$.ctor @ 1800166a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PotPosition___ctor(PotPosition_o *__this,int32_t rotationStepsRequired,
                       UnityEngine_Vector3_o *lookAtPosition,
                       UnityEngine_Vector3_o *shotPowerPosition,float cueBallToObjectDistance,
                       float cueBallToPocketDistance,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  
  fVar2 = (lookAtPosition->fields).y;
  fVar1 = (lookAtPosition->fields).z;
  (__this->fields)._ShotPowerPosition_k__BackingField.fields.y = (lookAtPosition->fields).x;
  (__this->fields)._ShotPowerPosition_k__BackingField.fields.z = fVar2;
  fVar2 = (shotPowerPosition->fields).y;
  __this[1].fields._CueBallToObjectDistance_k__BackingField = (shotPowerPosition->fields).x;
  __this[1].fields._CueBallToPocketDistance_k__BackingField = fVar2;
  __this[1].fields._RotationsStepsRequired_k__BackingField = (int32_t)fVar1;
  fVar1 = (shotPowerPosition->fields).z;
  (__this->fields)._LookAtPosition_k__BackingField.fields.z = cueBallToObjectDistance;
  (__this->fields)._ShotPowerPosition_k__BackingField.fields.x = cueBallToPocketDistance;
  (__this->fields)._LookAtPosition_k__BackingField.fields.y = (float)rotationStepsRequired;
  __this[1].fields._LookAtPosition_k__BackingField.fields.x = fVar1;
  return;
}


