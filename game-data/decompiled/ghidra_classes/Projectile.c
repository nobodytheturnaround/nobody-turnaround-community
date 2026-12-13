// ==== Projectile$$Move @ 1806b0ae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Projectile__Move(Projectile_o *__this,MethodInfo *method)

{
  (__this->fields).state = 1;
  return;
}


// ==== Projectile$$Update @ 1806b0af0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Projectile__Update(Projectile_o *__this,MethodInfo *method)

{
  UICamera_o *pUVar1;
  System_Xml_Serialization_XmlSerializationWriteCallback_o *__this_00;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  undefined8 local_68;
  float local_60;
  undefined8 local_58;
  float local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c4065 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a6d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a6d4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4065 = '\x01';
  }
  if ((__this->fields).state == 1) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(__this);
    if (lVar3 == 0) goto LAB_1806b0ea8;
    local_68 = 0;
    local_60 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cade8 = pcVar2;
    }
    (*DAT_1826cade8)(lVar3,&local_68);
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cb4a8 = pcVar2;
    }
    fVar5 = (float)(*DAT_1826cb4a8)();
    fVar6 = (__this->fields).speed;
    local_58._0_4_ = (__this->fields).direction.fields.x;
    local_58._4_4_ = (__this->fields).direction.fields.y;
    local_50 = (__this->fields).direction.fields.z;
    if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar6 = fVar6 * fVar5;
    local_48 = CONCAT44(local_58._4_4_ * fVar6 + local_68._4_4_,
                        (float)local_58 * fVar6 + (float)local_68);
    local_40 = CONCAT44(local_40._4_4_,local_50 * fVar6 + local_60);
    if (DAT_1826cb220 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cb220 = pcVar2;
    }
    (*DAT_1826cb220)(lVar3,&local_48);
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar2 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdc30 = pcVar2;
  }
  lVar3 = (*DAT_1826cdc30)(__this);
  if (lVar3 != 0) {
    local_58 = 0;
    local_50 = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cade8 = pcVar2;
    }
    (*DAT_1826cade8)(lVar3,&local_58);
    if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0))
    {
      FUN_180125050();
    }
    if (DAT_1826c5a49 == '\0') {
      local_48 = 0;
      local_40 = 0;
      local_38 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe4e8 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xe4ec + DAT_1826bf490),&local_48);
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c5a49 = '\x01';
    }
    pUVar1 = UICamera_TypeInfo->static_fields->instance;
    if (pUVar1 != (UICamera_o *)0x0) {
      fVar5 = (pUVar1->fields).super.width + DAT_182365e44;
      fVar6 = (pUVar1->fields).super.height + DAT_182365e44;
      if (((((float)((uint)fVar5 ^ DAT_182367740) <= (float)local_58) && ((float)local_58 <= fVar5))
          && ((float)((uint)fVar6 ^ DAT_182367740) <= local_58._4_4_)) && (local_58._4_4_ <= fVar6))
      {
        return;
      }
      if (DAT_1826c4013 == '\0') {
        local_48 = 0;
        local_40 = 0;
        local_38 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a6c8 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a6cc + DAT_1826bf490),
                      &local_48);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4013 = '\x01';
      }
      __this_00 = (System_Xml_Serialization_XmlSerializationWriteCallback_o *)
                  (__this->fields).onDestroy;
      if (__this_00 != (System_Xml_Serialization_XmlSerializationWriteCallback_o *)0x0) {
        System_Xml_Serialization_XmlSerializationWriteCallback__Invoke
                  (__this_00,(Il2CppObject *)__this,Method_System_Action<Projectile>_Invoke__);
        return;
      }
    }
  }
LAB_1806b0ea8:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== Projectile$$DoDestroy @ 1806b0f30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Projectile__DoDestroy(Projectile_o *__this,MethodInfo *method)

{
  System_Xml_Serialization_XmlSerializationWriteCallback_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4013 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a6c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a6cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4013 = '\x01';
  }
  __this_00 = (System_Xml_Serialization_XmlSerializationWriteCallback_o *)(__this->fields).onDestroy
  ;
  if (__this_00 == (System_Xml_Serialization_XmlSerializationWriteCallback_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  System_Xml_Serialization_XmlSerializationWriteCallback__Invoke
            (__this_00,(Il2CppObject *)__this,Method_System_Action<Projectile>_Invoke__);
  return;
}


