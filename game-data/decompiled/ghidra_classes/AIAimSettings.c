// ==== AIAimSettings$$.ctor @ 18053e350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void AIAimSettings___ctor(AIAimSettings_o *__this,MethodInfo *method)

{
  (__this->fields).AimFineMovementCount = 3000;
  (__this->fields).RotationAmountPerIteration = 0.025;
  (__this->fields).MaxPowerRangeScalerAggressiveCueBallToPocket = 2.0;
  (__this->fields).MaxPowerRangeScalerCalmCueBallToPocket = 10.0;
  (__this->fields).MinPowerRange = 0.01;
  (__this->fields).MaxPowerRangeScalerAggressiveCueBallToObjectBall = 1.0;
  (__this->fields).MaxPowerRangeScalerCalmCueBallToObjectBall = 2.5;
  (__this->fields).showEditorDebugLines = true;
  UnityEngine_ScriptableObject___ctor(__this,0);
  return;
}


