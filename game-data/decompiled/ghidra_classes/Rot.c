// ==== Rot$$Update @ 18092ce40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rot__Update(Rot_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  float local_18;
  float local_14;
  float local_10;
  
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cdc30 = pcVar1;
  }
  lVar2 = (*DAT_1826cdc30)(__this);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_18 = (__this->fields).RotSpeedX;
  local_14 = (__this->fields).RotSpeed;
  local_10 = (__this->fields).RotSpeedZ;
  UnityEngine_Transform__Rotate(lVar2,&local_18,1);
  return;
}


// ==== Rot$$.ctor @ 18092ced0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Rot___ctor(Rot_o *__this,MethodInfo *method)

{
  (__this->fields).RotSpeed = -1.0;
  UnityEngine_Component___ctor(__this,0);
  return;
}


