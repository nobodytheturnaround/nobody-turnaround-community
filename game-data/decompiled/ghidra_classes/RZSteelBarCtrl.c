// ==== RZSteelBarCtrl$$Init @ 1805b6240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelBarCtrl__Init(RZSteelBarCtrl_o *__this,UnityEngine_Vector3_o *pos,MethodInfo *method)

{
  float fVar1;
  longlong lVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  fVar1 = (pos->fields).y;
  (__this->fields).targetPos.fields.x = (pos->fields).x;
  (__this->fields).targetPos.fields.y = fVar1;
  (__this->fields).targetPos.fields.z = (pos->fields).z;
  if (DAT_1826c3aa3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c248 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c24c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3aa3 = '\x01';
  }
  lVar2 = FUN_18011e230(RZSteelBarCtrl_<DelayInit>d__4_TypeInfo);
  *(undefined4 *)(lVar2 + 0x10) = 0;
  *(RZSteelBarCtrl_o **)(lVar2 + 0x20) = __this;
  UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar2,0);
  return;
}


// ==== RZSteelBarCtrl$$DelayInit @ 1805b62e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
RZSteelBarCtrl__DelayInit(RZSteelBarCtrl_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3aa3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c248 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c24c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3aa3 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(RZSteelBarCtrl_<DelayInit>d__4_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== RZSteelBarCtrl$$Update @ 1805b6370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelBarCtrl__Update(RZSteelBarCtrl_o *__this,MethodInfo *method)

{
  RZSteelManager_o *pRVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3a8c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c258 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c25c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a8c = '\x01';
  }
  if ((__this->fields).isUpdate != false) {
    pRVar1 = RZSteelManager_TypeInfo->static_fields->SP;
    if (pRVar1 == (RZSteelManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if ((pRVar1->fields).enable != false) {
      RZSteelBarCtrl__Loading(__this,(MethodInfo *)0x0);
      return;
    }
  }
  return;
}


// ==== RZSteelBarCtrl$$Loading @ 1805b6420

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelBarCtrl__Loading(RZSteelBarCtrl_o *__this,MethodInfo *method)

{
  RZSteelManager_o *pRVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 local_a8;
  float local_a0;
  undefined8 local_98;
  float local_90;
  undefined8 local_88;
  float local_80;
  undefined8 local_78;
  float local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (DAT_1826c3a89 == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c250 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3c254 + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3a89 = '\x01';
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
    local_98 = 0;
    local_90 = 0.0;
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
    (*DAT_1826cade8)(lVar3,&local_98);
    local_78._0_4_ = (__this->fields).targetPos.fields.x;
    local_78._4_4_ = (__this->fields).targetPos.fields.y;
    local_70 = (__this->fields).targetPos.fields.z;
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
      local_a8 = 0;
      local_a0 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cade8 = pcVar2;
      }
      (*DAT_1826cade8)(lVar3,&local_a8);
      local_88._0_4_ = (__this->fields).targetPos.fields.x;
      local_88._4_4_ = (__this->fields).targetPos.fields.y;
      local_80 = (__this->fields).targetPos.fields.z;
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      local_68 = CONCAT44(local_a8._4_4_ - local_88._4_4_,(float)local_a8 - (float)local_88);
      local_60 = CONCAT44(local_60._4_4_,local_a0 - local_80);
      fVar5 = (float)FUN_181c174b0(&local_68);
      pRVar1 = RZSteelManager_TypeInfo->static_fields->SP;
      if (pRVar1 != (RZSteelManager_o *)0x0) {
        fVar7 = (pRVar1->fields).steelspeed;
        if (DAT_1826cb4a8 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cb4a8 = pcVar2;
        }
        fVar6 = (float)(*DAT_1826cb4a8)();
        fVar8 = DAT_182365f50;
        fVar6 = (DAT_182365f50 / fVar5) * fVar7 * fVar6;
        if (DAT_1826d21a6 == '\0') {
          local_68 = 0;
          local_60 = 0;
          local_58 = 0;
          FUN_18011c660(*(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b28 + DAT_1826bf490),
                        *(undefined4 *)
                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b2c + DAT_1826bf490),
                        &local_68);
          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
          DAT_1826d21a6 = '\x01';
        }
        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        if (fVar6 < 0.0) {
          fVar6 = 0.0;
        }
        else if (fVar8 < fVar6) {
          fVar6 = fVar8;
        }
        fVar5 = ((float)local_78 - (float)local_98) * fVar6 + (float)local_98;
        fVar7 = (local_78._4_4_ - local_98._4_4_) * fVar6 + local_98._4_4_;
        fVar8 = (local_70 - local_90) * fVar6 + local_90;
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
          local_68 = CONCAT44(fVar7,fVar5);
          local_60 = CONCAT44(local_60._4_4_,fVar8);
          if (DAT_1826cb220 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar2 == (code *)0x0) {
              uVar4 = FUN_180116240(
                                   "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826cb220 = pcVar2;
          }
          (*DAT_1826cb220)(lVar3,&local_68);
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
            local_98 = 0;
            local_90 = 0.0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar2 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar2 == (code *)0x0) {
                uVar4 = FUN_180116240(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar4,0);
              }
              DAT_1826cade8 = pcVar2;
            }
            (*DAT_1826cade8)(lVar3,&local_98);
            local_78._0_4_ = (__this->fields).targetPos.fields.x;
            local_78._4_4_ = (__this->fields).targetPos.fields.y;
            local_70 = (__this->fields).targetPos.fields.z;
            if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            if (((float)local_78 - DAT_182365c88 < (float)local_98) &&
               ((float)local_98 < (float)local_78 + DAT_182365c88)) {
              if ((local_78._4_4_ - DAT_182365c88 < local_98._4_4_) &&
                 (local_98._4_4_ < local_78._4_4_ + DAT_182365c88)) {
                if ((local_70 - DAT_182365c88 < local_90) && (local_90 < local_70 + DAT_182365c88))
                {
                  (__this->fields).isUpdate = false;
                }
              }
            }
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZSteelBarCtrl.<DelayInit>d__4$$MoveNext @ 1805b69d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool RZSteelBarCtrl_<DelayInit>d__4__MoveNext
               (RZSteelBarCtrl__DelayInit_d__4_o *__this,MethodInfo *method)

{
  int iVar1;
  RZSteelBarCtrl_o *pRVar2;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  UnityEngine_Rigidbody_o *pUVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b0f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f5a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f5a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b0f = '\x01';
  }
  iVar1 = (__this->fields).__1__state;
  pRVar2 = (__this->fields).__4__this;
  if (iVar1 == 0) {
    (__this->fields).__2__current = (Il2CppObject *)0x0;
    (__this->fields).__1__state = 1;
    return true;
  }
  if (iVar1 != 1) {
    return false;
  }
  (__this->fields).__1__state = -1;
  if (pRVar2 != (RZSteelBarCtrl_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pRVar2);
    if (lVar5 != 0) {
      pUVar6 = (UnityEngine_Rigidbody_o *)
               UnityEngine_GameObject__GetComponent<Renderer>
                         (lVar5,Method_UnityEngine_GameObject_GetComponent<Rigidbody>__);
      (pRVar2->fields).rigid = pUVar6;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar3 = UnityEngine_Object__op_Equality(pUVar6,0,0);
      if (cVar3 == '\0') {
LAB_1805b6b3d:
        (pRVar2->fields).isUpdate = true;
        return false;
      }
      lVar5 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pRVar2,0);
      if (lVar5 != 0) {
        pUVar6 = (UnityEngine_Rigidbody_o *)
                 UnityEngine_GameObject__AddComponent<object>
                           (lVar5,Method_UnityEngine_GameObject_AddComponent<Rigidbody>__);
        (pRVar2->fields).rigid = pUVar6;
        if (pUVar6 != (UnityEngine_Rigidbody_o *)0x0) {
          UnityEngine_Rigidbody__set_useGravity(pUVar6,0,0);
          pUVar6 = (pRVar2->fields).rigid;
          if (pUVar6 != (UnityEngine_Rigidbody_o *)0x0) {
            UnityEngine_Rigidbody__set_isKinematic(pUVar6,1,0);
            goto LAB_1805b6b3d;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZSteelBarCtrl.<DelayInit>d__4$$System.Collections.IEnumerator.Reset @ 1805b6b70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZSteelBarCtrl_<DelayInit>d__4__System_Collections_IEnumerator_Reset
               (RZSteelBarCtrl__DelayInit_d__4_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c3b13 == '\0') {
    FUN_18011c880(0x9eb5);
    DAT_1826c3b13 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_RZSteelBarCtrl_<DelayInit>d__4_System_Collections_IEnumerator_Reset__);
}


