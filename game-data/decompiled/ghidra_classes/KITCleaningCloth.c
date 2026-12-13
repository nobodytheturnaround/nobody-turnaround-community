// ==== KITCleaningCloth$$Start @ 1809600d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITCleaningCloth__Start(KITCleaningCloth_o *__this,MethodInfo *method)

{
  RZKitchen_RZKITGameManager_o *pRVar1;
  KITMainCamera_o *pKVar2;
  UnityEngine_Camera_o *pUVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fe4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fe4 = '\x01';
  }
  (__this->fields).isUpdate = true;
  pRVar1 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
  if ((pRVar1 == (RZKitchen_RZKITGameManager_o *)0x0) ||
     (pKVar2 = (pRVar1->fields).MainCamera, pKVar2 == (KITMainCamera_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pUVar3 = (UnityEngine_Camera_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (pKVar2,Method_UnityEngine_Component_GetComponent<Camera>__);
  (__this->fields).m_camera = pUVar3;
  return;
}


// ==== KITCleaningCloth$$Update @ 180960180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITCleaningCloth__Update(KITCleaningCloth_o *__this,MethodInfo *method)

{
  if ((__this->fields).isUpdate == false) {
    return;
  }
  KITCleaningCloth__Loading(__this,(MethodInfo *)0x0);
  return;
}


// ==== KITCleaningCloth$$Loading @ 180960190

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITCleaningCloth__Loading(KITCleaningCloth_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  code *pcVar4;
  longlong lVar5;
  UnityEngine_Vector3_o *pUVar6;
  undefined8 uVar7;
  UnityEngine_Vector3_Fields local_58;
  UnityEngine_Vector3_Fields local_48;
  undefined1 local_38 [16];
  undefined8 local_28;
  
  if (DAT_1826c4ff4 == '\0') {
    local_38._0_4_ = 0.0;
    local_38._4_4_ = 0.0;
    local_38._8_8_ = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd38 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd3c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ff4 = '\x01';
  }
  if (DAT_1826cdc30 == (code *)0x0) {
    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
    if (pcVar4 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cdc30 = pcVar4;
  }
  lVar5 = (*DAT_1826cdc30)(__this);
  if (lVar5 != 0) {
    local_58.x = 0.0;
    local_58.y = 0.0;
    local_58.z = 0.0;
    if (DAT_1826cade8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cade8 = pcVar4;
    }
    (*DAT_1826cade8)(lVar5,&local_58);
    if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    local_48.x = local_58.x;
    local_48.y = local_58.y;
    local_48.z = local_58.z;
    pUVar6 = RZInsert__MouseFollow
                       ((UnityEngine_Vector3_o *)local_38,(UnityEngine_Vector3_o *)&local_48,
                        (MethodInfo *)0x0);
    local_58.x = (pUVar6->fields).x;
    local_58.y = (pUVar6->fields).y;
    fVar3 = (pUVar6->fields).z;
    fVar1 = (__this->fields).heigth;
    local_48._0_8_ = local_58._0_8_;
    local_48.z = fVar3;
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar2 = local_48.y;
    if (local_48.y <= fVar1) {
      fVar2 = fVar1;
    }
    local_58.y = fVar2;
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdc30 = pcVar4;
    }
    lVar5 = (*DAT_1826cdc30)(__this);
    if (lVar5 != 0) {
      local_48.x = local_58.x;
      local_48.y = local_58.y;
      local_48.z = fVar3;
      if (DAT_1826cb220 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cb220 = pcVar4;
      }
      (*DAT_1826cb220)(lVar5,&local_48);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


