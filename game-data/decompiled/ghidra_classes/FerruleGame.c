// ==== FerruleGame.<<GameOver>b__21_0>d$$MoveNext @ 18001db20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FerruleGame_<<GameOver>b__21_0>d__MoveNext
               (FerruleGame___GameOver_b__21_0_d_o *__this,MethodInfo *method)

{
  FUN_1808df250(&(__this->fields).__t__builder.fields.m_coreState);
  return;
}


// ==== FerruleGame$$Awake @ 1808dd7f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FerruleGame__Awake(FerruleGame_o *__this,MethodInfo *method)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4cfb == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x237d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x237dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cfb = '\x01';
  }
  FerruleGame_TypeInfo->static_fields->SP = __this;
  return;
}


// ==== FerruleGame$$Start @ 1808dd870

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FerruleGame__Start(FerruleGame_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *pFVar2;
  FrameWork_PlayerManager_o *__this_00;
  FrameWork_CameraManager_o *pFVar3;
  UnityEngine_Camera_o *pUVar4;
  UnityEngine_GameObject_o *pUVar5;
  FrameWork_UIManager_o *__this_01;
  intptr_t *piVar6;
  code *pcVar7;
  longlong lVar8;
  System_Action_o *act;
  System_Object_array *objs;
  System_Collections_IEnumerator_o *pSVar9;
  undefined8 uVar10;
  
  if (DAT_1826c4ccd == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23810 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ccd = '\x01';
  }
  if (DAT_1826cde10 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Cursor::set_visible(System.Boolean)");
    if (pcVar7 == (code *)0x0) {
      uVar10 = FUN_180116240("UnityEngine.Cursor::set_visible(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar10,0);
    }
    DAT_1826cde10 = pcVar7;
  }
  (*DAT_1826cde10)(0);
  (__this->fields).isPause = true;
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    if ((pFVar1->fields).testVersion == 0) {
      pSVar9 = FerruleGame__DelayStart(__this,(MethodInfo *)0x0);
      UnityEngine_MonoBehaviour__StartCoroutine(__this,pSVar9,0);
      return;
    }
    pFVar2 = (pFVar1->fields).m_SceneManager;
    if (pFVar2 != (FrameWork_SceneManager_o *)0x0) {
      FrameWork_SceneManager__ExitStallTrigger(pFVar2,(MethodInfo *)0x0);
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
         (__this_00 = (pFVar1->fields).m_PlayerManager,
         __this_00 != (FrameWork_PlayerManager_o *)0x0)) {
        FrameWork_PlayerManager__SetDisAble(__this_00,false,(MethodInfo *)0x0);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
           ((pFVar3 = (pFVar1->fields).m_CameraManager, pFVar3 != (FrameWork_CameraManager_o *)0x0
            && (pUVar4 = (pFVar3->fields).MainCamera, pUVar4 != (UnityEngine_Camera_o *)0x0)))) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar7 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cda70 = pcVar7;
          }
          lVar8 = (*DAT_1826cda70)(pUVar4);
          if (lVar8 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar7 == (code *)0x0) {
                uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar10,0);
              }
              DAT_1826ccce0 = pcVar7;
            }
            (*DAT_1826ccce0)(lVar8,0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 != (FrameWork_SceneManager_o *)0x0
                )) && (pUVar5 = (pFVar2->fields).LightParent,
                      pUVar5 != (UnityEngine_GameObject_o *)0x0)) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar7 == (code *)0x0) {
                  uVar10 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826ccce0 = pcVar7;
              }
              (*DAT_1826ccce0)(pUVar5,0);
              pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                __this_01 = (pFVar1->fields).m_UIManager;
                act = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                piVar6 = Method_FerruleGame_<Start>b__15_0__;
                (act->fields).super.super.method_ptr = *Method_FerruleGame_<Start>b__15_0__;
                (act->fields).super.super.method = (intptr_t)piVar6;
                (act->fields).super.super.m_target = (Il2CppObject *)__this;
                objs = (System_Object_array *)
                       Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                                 (Method_System_Array_Empty<object>__);
                if (__this_01 != (FrameWork_UIManager_o *)0x0) {
                  FrameWork_UIManager__ShowPanel(__this_01,0x6f,act,objs,(MethodInfo *)0x0);
                  return;
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FerruleGame$$DelayStart @ 1808ddb80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o * FerruleGame__DelayStart(FerruleGame_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d0f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x237e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x237e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d0f = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)FUN_18011e230(FerruleGame_<DelayStart>d__16_TypeInfo)
  ;
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== FerruleGame$$OnApplicationFocus @ 1808ddc10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FerruleGame__OnApplicationFocus(FerruleGame_o *__this,bool hasFocus,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined7 in_register_00000011;
  
  if ((__this->fields).isPause != false) {
    return;
  }
  if (DAT_1826cde10 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Cursor::set_visible(System.Boolean)",
                                   CONCAT71(in_register_00000011,hasFocus));
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Cursor::set_visible(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cde10 = pcVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x0001808ddc44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cde10)(0);
  return;
}


// ==== FerruleGame$$ShotQuan @ 1808ddc70

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FerruleGame__ShotQuan(FerruleGame_o *__this,float impluseValue,MethodInfo *method)

{
  UnityEngine_Rigidbody_o *pUVar1;
  code *pcVar2;
  System_ValueTuple_float__float__o SVar3;
  longlong lVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_res8;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (DAT_1826c4c9d == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x237f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x237fc + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c9d = '\x01';
  }
  pUVar1 = (__this->fields).quanbody;
  if (pUVar1 != (UnityEngine_Rigidbody_o *)0x0) {
    if (DAT_1826d2f68 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Rigidbody::set_isKinematic(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Rigidbody::set_isKinematic(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d2f68 = pcVar2;
    }
    (*DAT_1826d2f68)(pUVar1,0);
    if ((((OptionValue_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((OptionValue_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050(OptionValue_TypeInfo);
    }
    fVar7 = OptionValue_TypeInfo->static_fields->FreeuleImpluseParam;
    if ((((Tools_TypeInfo->_2).bitflags2 & 2) != 0) && ((Tools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    SVar3 = Tools__GetNormalDistribution((MethodInfo *)0x0);
    local_res8 = SVar3.fields.Item1;
    fVar8 = impluseValue * (local_res8 * fVar7 * DAT_182365c88 + DAT_182365f50);
    fVar7 = (__this->fields).angle;
    fVar6 = OptionValue_TypeInfo->static_fields->FreeuleAngleParam;
    SVar3 = Tools__GetNormalDistribution((MethodInfo *)0x0);
    local_res8 = SVar3.fields.Item1;
    fVar7 = local_res8 * fVar6 + fVar7;
    (__this->fields).angle = fVar7;
    if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar7 = (float)FUN_1802667b0(fVar7 * DAT_182365c98);
    fVar6 = (float)FUN_180268d30((__this->fields).angle * DAT_182365c98);
    pUVar1 = (__this->fields).quanbody;
    if (pUVar1 != (UnityEngine_Rigidbody_o *)0x0) {
      local_68 = CONCAT44(fVar6 * fVar8,fVar7 * fVar8);
      local_60 = CONCAT44(local_60._4_4_,DAT_1823663e8);
      if (DAT_1826d2e50 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0(
                                      "UnityEngine.Rigidbody::AddRelativeForce_Injected(UnityEngine.Vector3&,UnityEngine.ForceMode)"
                                      );
        if (pcVar2 == (code *)0x0) {
          uVar5 = FUN_180116240(
                               "UnityEngine.Rigidbody::AddRelativeForce_Injected(UnityEngine.Vector3&,UnityEngine.ForceMode)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826d2e50 = pcVar2;
      }
      (*DAT_1826d2e50)(pUVar1,&local_68,1);
      if (DAT_1826c4caa == '\0') {
        local_68 = 0;
        local_60 = 0;
        local_58 = 0;
        FUN_18011c660(*(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23800 + DAT_1826bf490),
                      *(undefined4 *)
                       ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23804 + DAT_1826bf490),
                      &local_68);
        (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
        DAT_1826c4caa = '\x01';
      }
      lVar4 = FUN_18011e230(FerruleGame_<ShowShootResult>d__19_TypeInfo);
      *(undefined4 *)(lVar4 + 0x10) = 0;
      *(FerruleGame_o **)(lVar4 + 0x20) = __this;
      UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar4,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FerruleGame$$ShowShootResult @ 1808ddf80

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
FerruleGame__ShowShootResult(FerruleGame_o *__this,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4caa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23800 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23804 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4caa = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(FerruleGame_<ShowShootResult>d__19_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  return pSVar1;
}


// ==== FerruleGame$$ResetState @ 1808de010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FerruleGame__ResetState(FerruleGame_o *__this,MethodInfo *method)

{
  UnityEngine_Rigidbody_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_18;
  undefined4 local_10;
  
  pUVar1 = (__this->fields).quanbody;
  if (pUVar1 != (UnityEngine_Rigidbody_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdc30 = pcVar2;
    }
    lVar3 = (*DAT_1826cdc30)(pUVar1);
    if (lVar3 != 0) {
      local_10 = DAT_1823666ec;
      local_18 = 0;
      UnityEngine_Transform__set_localEulerAngles(lVar3,&local_18,0);
      pUVar1 = (__this->fields).quanbody;
      if (pUVar1 != (UnityEngine_Rigidbody_o *)0x0) {
        if (DAT_1826d2f68 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Rigidbody::set_isKinematic(System.Boolean)");
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Rigidbody::set_isKinematic(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826d2f68 = pcVar2;
        }
        (*DAT_1826d2f68)(pUVar1,1);
        pUVar1 = (__this->fields).quanbody;
        if (pUVar1 != (UnityEngine_Rigidbody_o *)0x0) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar2 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826cdc30 = pcVar2;
          }
          lVar3 = (*DAT_1826cdc30)(pUVar1);
          if (lVar3 != 0) {
            local_10 = DAT_182365f90;
            local_18 = CONCAT44(DAT_1823669b0,DAT_182365cc8);
            if (DAT_1826ca9c0 == (code *)0x0) {
              pcVar2 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar2 == (code *)0x0) {
                uVar4 = FUN_180116240(
                                     "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar4,0);
              }
              DAT_1826ca9c0 = pcVar2;
            }
            (*DAT_1826ca9c0)(lVar3,&local_18);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FerruleGame$$GameOver @ 1808de1d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FerruleGame__GameOver(FerruleGame_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_TaskManager_o *__this_00;
  FrameWork_UIManager_o *__this_01;
  undefined8 *puVar2;
  code *pcVar3;
  System_Object_array *objs;
  Il2CppObject *pIVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined4 local_res8 [2];
  
  if (DAT_1826c4d0a == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x237e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x237ec + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d0a = '\x01';
  }
  if ((__this->fields).isGameOver != false) {
    return;
  }
  (__this->fields).isGameOver = true;
  if (DAT_1826cde10 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Cursor::set_visible(System.Boolean)");
    if (pcVar3 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Cursor::set_visible(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cde10 = pcVar3;
  }
  (*DAT_1826cde10)(1);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_TaskManager, __this_00 != (FrameWork_TaskManager_o *)0x0)) {
    FrameWork_TaskManager__CheckWorkTaskProgress(__this_00,0xcd,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_UIManager;
      objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
      local_res8[0] = 1;
      pIVar4 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res8);
      if (objs != (System_Object_array *)0x0) {
        if ((pIVar4 != (Il2CppObject *)0x0) &&
           (lVar5 = FUN_18011e180(pIVar4,(((objs->obj).klass)->_1).element_class), lVar5 == 0)) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((int)objs->max_length == 0) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[0] = pIVar4;
        pIVar4 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar2 = Method_FerruleGame_<GameOver>b__21_0__;
        pIVar4[1].klass = (Il2CppClass *)*Method_FerruleGame_<GameOver>b__21_0__;
        pIVar4[2].monitor = puVar2;
        pIVar4[2].klass = (Il2CppClass *)__this;
        lVar5 = FUN_18011e180(pIVar4,(((objs->obj).klass)->_1).element_class);
        if (lVar5 == 0) {
          uVar6 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        if ((uint)objs->max_length < 2) {
          uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar6,0);
        }
        objs->m_Items[1] = pIVar4;
        if (__this_01 != (FrameWork_UIManager_o *)0x0) {
          FrameWork_UIManager__ShowTopUI(__this_01,0x11,false,objs,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FerruleGame$$Update @ 1808de410

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FerruleGame__Update(FerruleGame_o *__this,MethodInfo *method)

{
  UnityEngine_Camera_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_Rigidbody_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_UIManager_o *__this_00;
  float fVar5;
  char cVar6;
  int iVar7;
  code *pcVar8;
  undefined8 *puVar9;
  longlong lVar10;
  System_Object_array *objs;
  LanguageTools_o *__this_01;
  System_Object_array *pars;
  System_String_o *pSVar11;
  Il2CppObject *pIVar12;
  undefined8 uVar13;
  float fVar14;
  undefined4 local_res8 [2];
  undefined8 in_stack_ffffffffffffff08;
  undefined4 uVar15;
  undefined8 local_d8;
  float local_d0;
  undefined8 local_c8;
  float local_c0;
  undefined8 local_b8;
  float local_b0;
  undefined8 local_98;
  float fStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  float fStack_84;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  
  uVar15 = (undefined4)((ulonglong)in_stack_ffffffffffffff08 >> 0x20);
  if (DAT_1826c4c88 == '\0') {
    local_98 = 0;
    fStack_90 = 0.0;
    uStack_8c = 0;
    uStack_88 = 0;
    fStack_84 = 0.0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23828 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2382c + DAT_1826bf490),&local_98);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c88 = '\x01';
  }
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  local_50 = 0;
  if (((__this->fields).isGameOver == false) && ((__this->fields).isPause == false)) {
    pUVar1 = (__this->fields).gameCame;
    local_c8 = 0;
    local_c0 = 0.0;
    if (DAT_1826d4ac8 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0(
                                    "UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                                    );
      if (pcVar8 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Input::get_mousePosition_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826d4ac8 = pcVar8;
    }
    (*DAT_1826d4ac8)(&local_c8);
    if (pUVar1 == (UnityEngine_Camera_o *)0x0) goto LAB_1808dea65;
    local_d8 = local_c8;
    local_d0 = local_c0;
    puVar9 = (undefined8 *)UnityEngine_Camera__ScreenPointToRay(&local_b8,pUVar1,&local_d8,0);
    uVar13 = STR_SmallGameCar_2700b20;
    local_98 = *puVar9;
    fStack_90 = (float)puVar9[1];
    uStack_8c = (undefined4)((ulonglong)puVar9[1] >> 0x20);
    uStack_88 = (undefined4)puVar9[2];
    fStack_84 = (float)((ulonglong)puVar9[2] >> 0x20);
    if (DAT_1826ccac0 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.LayerMask::NameToLayer(System.String)");
      if (pcVar8 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.LayerMask::NameToLayer(System.String)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826ccac0 = pcVar8;
    }
    iVar7 = (*DAT_1826ccac0)(uVar13);
    local_res8[0] = 0;
    if (DAT_1826d2e80 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0(
                                    "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                                    );
      if (pcVar8 == (code *)0x0) {
        uVar13 = FUN_180116240(
                              "UnityEngine.Physics::get_defaultPhysicsScene_Injected(UnityEngine.PhysicsScene&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826d2e80 = pcVar8;
    }
    (*DAT_1826d2e80)(local_res8);
    local_d8 = CONCAT44(uStack_88,uStack_8c);
    local_d0 = fStack_84;
    local_b8 = local_98;
    local_b0 = fStack_90;
    cVar6 = FUN_181c550a0(local_res8,&local_b8,&local_d8,&local_78,CONCAT44(uVar15,(float)iVar7),
                          0xfffffffb,0);
    if (cVar6 != '\0') {
      fVar14 = (float)local_78;
      pUVar2 = (__this->fields).rowTrans;
      if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_1808dea65;
      local_b8 = 0;
      local_b0 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar8 == (code *)0x0) {
          uVar13 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cade8 = pcVar8;
      }
      (*DAT_1826cade8)(pUVar2,&local_b8);
      fVar5 = (float)uStack_70;
      pUVar2 = (__this->fields).rowTrans;
      if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_1808dea65;
      local_c8 = 0;
      local_c0 = 0.0;
      if (DAT_1826cade8 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar8 == (code *)0x0) {
          uVar13 = FUN_180116240(
                                "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cade8 = pcVar8;
      }
      (*DAT_1826cade8)(pUVar2,&local_c8);
      if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      puVar9 = (undefined8 *)UnityEngine_Vector3__get_up(&local_d8,0);
      local_98 = *puVar9;
      fStack_90 = *(float *)(puVar9 + 1);
      local_d8 = CONCAT44(local_b8._4_4_ - local_c8._4_4_,fVar14 - (float)local_c8);
      local_d0 = fVar5 - local_c0;
      local_b8 = 0x3f800000;
      local_b0 = 0.0;
      fVar14 = (float)UnityEngine_Vector3__SignedAngle(&local_b8,&local_d8,&local_98,0);
      pUVar2 = (__this->fields).rowTrans;
      if ((pUVar2 == (UnityEngine_Transform_o *)0x0) ||
         (lVar10 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(pUVar2,0),
         lVar10 == 0)) goto LAB_1808dea65;
      local_d8 = 0;
      local_d0 = fVar14;
      UnityEngine_Transform__set_localEulerAngles(lVar10,&local_d8,0);
      fVar14 = (float)local_78;
      pUVar3 = (__this->fields).quanbody;
      if (pUVar3 == (UnityEngine_Rigidbody_o *)0x0) goto LAB_1808dea65;
      local_d8 = 0;
      local_d0 = 0.0;
      if (DAT_1826d3208 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0(
                                      "UnityEngine.Rigidbody::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar8 == (code *)0x0) {
          uVar13 = FUN_180116240(
                                "UnityEngine.Rigidbody::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826d3208 = pcVar8;
      }
      (*DAT_1826d3208)(pUVar3,&local_d8);
      fVar5 = (float)uStack_70;
      pUVar3 = (__this->fields).quanbody;
      if (pUVar3 == (UnityEngine_Rigidbody_o *)0x0) goto LAB_1808dea65;
      local_c8 = 0;
      local_c0 = 0.0;
      if (DAT_1826d3208 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0(
                                      "UnityEngine.Rigidbody::get_position_Injected(UnityEngine.Vector3&)"
                                      );
        if (pcVar8 == (code *)0x0) {
          uVar13 = FUN_180116240(
                                "UnityEngine.Rigidbody::get_position_Injected(UnityEngine.Vector3&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826d3208 = pcVar8;
      }
      (*DAT_1826d3208)(pUVar3,&local_c8);
      puVar9 = (undefined8 *)UnityEngine_Vector3__get_up(&local_b8,0);
      local_98 = *puVar9;
      fStack_90 = *(float *)(puVar9 + 1);
      local_b8 = CONCAT44(local_d8._4_4_ - local_c8._4_4_,fVar14 - (float)local_c8);
      local_b0 = fVar5 - local_c0;
      local_d8 = 0x3f800000;
      local_d0 = 0.0;
      fVar14 = (float)UnityEngine_Vector3__SignedAngle(&local_d8,&local_b8,&local_98,0);
      (__this->fields).angle = fVar14;
    }
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar8 == (code *)0x0) {
        uVar13 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar13,0);
      }
      DAT_1826d4a60 = pcVar8;
    }
    cVar6 = (*DAT_1826d4a60)(0x1b);
    if (cVar6 != '\0') {
      (__this->fields).isPause = true;
      UnityEngine_Cursor__set_visible(1,0);
      pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
        __this_00 = (pFVar4->fields).m_UIManager;
        objs = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,3);
        if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        __this_01 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
        if (pars != (System_Object_array *)0x0) {
          if ((STR_________26dc600 != (Il2CppObject *)0x0) &&
             (lVar10 = FUN_18011e180(STR_________26dc600,(((pars->obj).klass)->_1).element_class),
             lVar10 == 0)) {
            uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          if ((int)pars->max_length == 0) {
            uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar13,0);
          }
          pars->m_Items[0] = STR_________26dc600;
          if ((__this_01 != (LanguageTools_o *)0x0) &&
             (pSVar11 = LanguageTools__GetLanguage(__this_01,pars,(MethodInfo *)0x0),
             objs != (System_Object_array *)0x0)) {
            if ((pSVar11 != (System_String_o *)0x0) &&
               (lVar10 = FUN_18011e180(pSVar11,(((objs->obj).klass)->_1).element_class), lVar10 == 0
               )) {
              uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            if ((int)objs->max_length == 0) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            objs->m_Items[0] = (Il2CppObject *)pSVar11;
            pIVar12 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar9 = Method_FerruleGame_<Update>b__23_0__;
            pIVar12[1].klass = (Il2CppClass *)*Method_FerruleGame_<Update>b__23_0__;
            pIVar12[2].monitor = puVar9;
            pIVar12[2].klass = (Il2CppClass *)__this;
            lVar10 = FUN_18011e180(pIVar12,(((objs->obj).klass)->_1).element_class);
            if (lVar10 == 0) {
              uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            if ((uint)objs->max_length < 2) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            objs->m_Items[1] = pIVar12;
            pIVar12 = (Il2CppObject *)FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
            puVar9 = Method_FerruleGame_<Update>b__23_1__;
            pIVar12[1].klass = (Il2CppClass *)*Method_FerruleGame_<Update>b__23_1__;
            pIVar12[2].monitor = puVar9;
            pIVar12[2].klass = (Il2CppClass *)__this;
            lVar10 = FUN_18011e180(pIVar12,(((objs->obj).klass)->_1).element_class);
            if (lVar10 == 0) {
              uVar13 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            if ((uint)objs->max_length < 3) {
              uVar13 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar13,0);
            }
            objs->m_Items[2] = pIVar12;
            if (__this_00 != (FrameWork_UIManager_o *)0x0) {
              FrameWork_UIManager__ShowPanel(__this_00,0xc,true,objs,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
LAB_1808dea65:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  return;
}


// ==== FerruleGame$$ReleaseSmallGame @ 1808deba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FerruleGame__ReleaseSmallGame(FerruleGame_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *pFVar2;
  UnityEngine_GameObject_o *pUVar3;
  FrameWork_CameraManager_o *pFVar4;
  UnityEngine_Camera_o *pUVar5;
  FrameWork_UIManager_o *__this_00;
  ResTools_o *__this_01;
  code *pcVar6;
  longlong lVar7;
  System_Object_array *objs;
  undefined8 uVar8;
  UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationHandle_GameObject__o local_28;
  undefined8 local_18;
  
  if (DAT_1826c4c89 == '\0') {
    local_28.fields.m_InternalOp =
         (UnityEngine_ResourceManagement_AsyncOperations_AsyncOperationBase_TObject__o *)0x0;
    local_28.fields.m_Version = 0;
    local_28.fields._12_4_ = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x237f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x237f4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c89 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
      (pFVar2 = (pFVar1->fields).m_SceneManager, pFVar2 != (FrameWork_SceneManager_o *)0x0)) &&
     (pUVar3 = (pFVar2->fields).LightParent, pUVar3 != (UnityEngine_GameObject_o *)0x0)) {
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826ccce0 = pcVar6;
    }
    (*DAT_1826ccce0)(pUVar3,1);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
        (pFVar4 = (pFVar1->fields).m_CameraManager, pFVar4 != (FrameWork_CameraManager_o *)0x0)) &&
       (pUVar5 = (pFVar4->fields).MainCamera, pUVar5 != (UnityEngine_Camera_o *)0x0)) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar6 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cda70 = pcVar6;
      }
      lVar7 = (*DAT_1826cda70)(pUVar5);
      if (lVar7 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar6 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826ccce0 = pcVar6;
        }
        (*DAT_1826ccce0)(lVar7,1);
        pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
        if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
          __this_00 = (pFVar1->fields).m_UIManager;
          objs = (System_Object_array *)
                 Newtonsoft_Json_Utilities_CollectionUtils__ArrayEmpty<string>
                           (Method_System_Array_Empty<object>__);
          if (__this_00 != (FrameWork_UIManager_o *)0x0) {
            FrameWork_UIManager__ShowPanel(__this_00,7,false,objs,(MethodInfo *)0x0);
            pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
               (__this_01 = (pFVar1->fields).m_ResTools, __this_01 != (ResTools_o *)0x0)) {
              local_28.fields.m_InternalOp = (__this->fields).SmallGamehandler.fields.m_InternalOp;
              local_28.fields.m_Version = (__this->fields).SmallGamehandler.fields.m_Version;
              local_28.fields._12_4_ =
                   *(undefined4 *)&(__this->fields).SmallGamehandler.fields.field_0xc;
              ResTools__ReleaseHandler(__this_01,&local_28,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FerruleGame$$SmallOverAction @ 1808dedf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FerruleGame__SmallOverAction(FerruleGame_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_SceneManager_o *__this_00;
  FrameWork_MessageManager_o *__this_01;
  System_Object_array *pParam;
  Il2CppObject *pIVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined4 local_res18 [4];
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4ce8 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23808 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2380c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ce8 = '\x01';
  }
  FerruleGame__ReleaseSmallGame(__this,(MethodInfo *)0x0);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_SceneManager, __this_00 != (FrameWork_SceneManager_o *)0x0)) {
    FrameWork_SceneManager__CheckTaskTrigger(__this_00,(MethodInfo *)0x0);
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
      __this_01 = (pFVar1->fields).m_MessageManager;
      pParam = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
      local_res18[0] = 10;
      pIVar2 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res18);
      if (pParam != (System_Object_array *)0x0) {
        if (pIVar2 != (Il2CppObject *)0x0) {
          lVar3 = FUN_18011e180(pIVar2,(((pParam->obj).klass)->_1).element_class);
          if (lVar3 == 0) {
            uVar4 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar4,0);
          }
        }
        if ((int)pParam->max_length == 0) {
          uVar4 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar4,0);
        }
        pParam->m_Items[0] = pIVar2;
        if (__this_01 != (FrameWork_MessageManager_o *)0x0) {
          FrameWork_MessageManager__DelayDispatchMessage(__this_01,0xbbd,pParam,(MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FerruleGame$$.ctor @ 1808def60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FerruleGame___ctor(FerruleGame_o *__this,MethodInfo *method)

{
  System_Collections_Generic_List_DollObject__o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4cc3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23830 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23834 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cc3 = '\x01';
  }
  (__this->fields).impluseValue = 10.0;
  pSVar1 = (System_Collections_Generic_List_DollObject__o *)
           FUN_18011e230(System_Collections_Generic_List<DollObject>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar1,Method_System_Collections_Generic_List<DollObject>__ctor__);
  (__this->fields).dollObjectList = pSVar1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== FerruleGame$$<Start>b__15_0 @ 1808df010

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FerruleGame__<Start>b__15_0(FerruleGame_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_UIManager_o *__this_00;
  TransitionPanel_o *__this_01;
  System_Collections_IEnumerator_o *pSVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4d05 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23820 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23824 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d05 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_UIManager, __this_00 != (FrameWork_UIManager_o *)0x0)) {
    __this_01 = FrameWork_UIManager__GetPanel<TransitionPanel>
                          (__this_00,0x11,Method_FrameWork_UIManager_GetPanel<TransitionPanel>__);
    if (__this_01 != (TransitionPanel_o *)0x0) {
      TransitionPanel__CloseTopUI(__this_01,(MethodInfo *)0x0);
      pSVar2 = FerruleGame__DelayStart(__this,(MethodInfo *)0x0);
      UnityEngine_MonoBehaviour__StartCoroutine(__this,pSVar2,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FerruleGame$$<GameOver>b__21_0 @ 1808df0e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FerruleGame__<GameOver>b__21_0(FerruleGame_o *__this,MethodInfo *method)

{
  longlong lVar1;
  longlong *plVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  FerruleGame_o *local_10;
  
  if (DAT_1826c4cad == '\0') {
    local_58 = (longlong *)0x0;
    uStack_50 = 0;
    uStack_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x23818 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2381c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4cad = '\x01';
  }
  local_34 = 0;
  local_10 = __this;
  lVar1 = System_Threading_Thread__get_CurrentThread(0);
  if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((*(longlong *)(lVar1 + 0x40) == 0) ||
     (plVar2 = *(longlong **)(*(longlong *)(lVar1 + 0x40) + 0x18), plVar2 == (longlong *)0x0)) {
    plVar2 = (longlong *)System_Threading_SynchronizationContext__GetThreadLocalContext(0);
    if (plVar2 == (longlong *)0x0) goto LAB_1808df193;
  }
  (**(code **)(*plVar2 + 400))(plVar2,*(undefined8 *)(*plVar2 + 0x198));
LAB_1808df193:
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_40 = 0;
  local_58._0_4_ = SUB84(plVar2,0);
  local_58._4_4_ = (undefined4)((ulonglong)plVar2 >> 0x20);
  local_30 = (undefined4)local_58;
  uStack_2c = local_58._4_4_;
  uStack_28 = 0;
  uStack_24 = 0;
  local_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  local_38 = 0xffffffff;
  local_58 = plVar2;
  FUN_180c1ee50(&local_58,&local_38,
                Method_System_Runtime_CompilerServices_AsyncVoidMethodBuilder_Start<FerruleGame_<<GameOver>b__21_0>d>__
               );
  return;
}


// ==== FerruleGame$$<Update>b__23_0 @ 1808df1f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FerruleGame__<Update>b__23_0(FerruleGame_o *__this,MethodInfo *method)

{
  FerruleGame__GameOver(__this,(MethodInfo *)0x0);
  return;
}


// ==== FerruleGame$$<Update>b__23_1 @ 1808df200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FerruleGame__<Update>b__23_1(FerruleGame_o *__this,MethodInfo *method)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar1;
  
  UNRECOVERED_JUMPTABLE = DAT_1826cde10;
  (__this->fields).isPause = false;
  if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
    UNRECOVERED_JUMPTABLE = (code *)FUN_180117fa0("UnityEngine.Cursor::set_visible(System.Boolean)")
    ;
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      uVar1 = FUN_180116240("UnityEngine.Cursor::set_visible(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar1,0);
    }
    DAT_1826cde10 = UNRECOVERED_JUMPTABLE;
  }
                    /* WARNING: Could not recover jumptable at 0x0001808df232. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(0);
  return;
}


// ==== FerruleGame.<DelayStart>d__16$$MoveNext @ 1808df520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FerruleGame_<DelayStart>d__16__MoveNext
               (FerruleGame__DelayStart_d__16_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  uint uVar2;
  FerruleGame_o *pFVar3;
  UnityEngine_Transform_o *pUVar4;
  System_Collections_Generic_List_DollObject__o *pSVar5;
  DollObject_array *pDVar6;
  undefined8 *puVar7;
  FrameWork_GameManager_o *pFVar8;
  FrameWork_UIManager_o *__this_00;
  UnityEngine_Light_o *pUVar9;
  FrameWork_SceneManager_o *pFVar10;
  UnityEngine_Light_o *pUVar11;
  FMColor_o *pFVar12;
  FrameWork_CameraManager_o *pFVar13;
  FMColor_o *pFVar14;
  UnityEngine_GameObject_o *pUVar15;
  bool bVar16;
  char cVar17;
  int iVar18;
  code *pcVar19;
  longlong lVar20;
  DollObject_o *pDVar21;
  FerruleGameUI_o *pFVar22;
  undefined8 uVar23;
  int iVar24;
  undefined4 uVar25;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  iVar24 = 0;
  if (DAT_1826c4c90 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f610 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4f614 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4c90 = '\x01';
  }
  iVar18 = (__this->fields).__1__state;
  pFVar3 = (__this->fields).__4__this;
  if (iVar18 == 0) {
    (__this->fields).__2__current = (Il2CppObject *)0x0;
    (__this->fields).__1__state = 1;
    bVar16 = true;
  }
  else {
    if (iVar18 == 1) {
      (__this->fields).__1__state = -1;
      if (pFVar3 != (FerruleGame_o *)0x0) {
        while (pUVar4 = (pFVar3->fields).dollparent, pUVar4 != (UnityEngine_Transform_o *)0x0) {
          if (DAT_1826ca918 == (code *)0x0) {
            pcVar19 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
            if (pcVar19 == (code *)0x0) {
              uVar23 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar23,0);
            }
            DAT_1826ca918 = pcVar19;
          }
          iVar18 = (*DAT_1826ca918)(pUVar4);
          if (iVar18 <= iVar24) {
            pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar8 == (FrameWork_GameManager_o *)0x0) ||
               (__this_00 = (pFVar8->fields).m_UIManager, __this_00 == (FrameWork_UIManager_o *)0x0)
               ) break;
            pFVar22 = (FerruleGameUI_o *)
                      FrameWork_UIManager__GetPanel<TransitionPanel>
                                (__this_00,0x6f,Method_FrameWork_UIManager_GetPanel<FerruleGameUI>__
                                );
            (pFVar3->fields).ferruleGameUI = pFVar22;
            pUVar9 = (pFVar3->fields).mLight;
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar17 = UnityEngine_Object__op_Inequality(pUVar9,0,0);
            if (cVar17 != '\0') {
              pUVar9 = (pFVar3->fields).mLight;
              pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar8 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar10 = (pFVar8->fields).m_SceneManager,
                  pFVar10 == (FrameWork_SceneManager_o *)0x0)) ||
                 (pUVar11 = (pFVar10->fields).DirectionalLight,
                 pUVar11 == (UnityEngine_Light_o *)0x0)) break;
              if (DAT_1826cc558 == (code *)0x0) {
                pcVar19 = (code *)FUN_180117fa0("UnityEngine.Light::get_intensity()");
                if (pcVar19 == (code *)0x0) {
                  uVar23 = FUN_180116240("UnityEngine.Light::get_intensity()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar23,0);
                }
                DAT_1826cc558 = pcVar19;
              }
              uVar25 = (*DAT_1826cc558)(pUVar11);
              if (pUVar9 == (UnityEngine_Light_o *)0x0) break;
              if (DAT_1826cc108 == (code *)0x0) {
                pcVar19 = (code *)FUN_180117fa0("UnityEngine.Light::set_intensity(System.Single)");
                if (pcVar19 == (code *)0x0) {
                  uVar23 = FUN_180116240("UnityEngine.Light::set_intensity(System.Single)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar23,0);
                }
                DAT_1826cc108 = pcVar19;
              }
              (*DAT_1826cc108)(pUVar9,uVar25);
            }
            pFVar12 = (pFVar3->fields).fM;
            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            cVar17 = UnityEngine_Object__op_Inequality(pFVar12,0,0);
            if (cVar17 != '\0') {
              pFVar12 = (pFVar3->fields).fM;
              pFVar8 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (((pFVar8 == (FrameWork_GameManager_o *)0x0) ||
                  (pFVar13 = (pFVar8->fields).m_CameraManager,
                  pFVar13 == (FrameWork_CameraManager_o *)0x0)) ||
                 ((pFVar14 = (pFVar13->fields).FM, pFVar14 == (FMColor_o *)0x0 ||
                  (pFVar12 == (FMColor_o *)0x0)))) break;
              (pFVar12->fields).LutMode = (pFVar14->fields).LutMode;
            }
            pUVar15 = (pFVar3->fields).texiaoObj;
            if (pUVar15 != (UnityEngine_GameObject_o *)0x0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar19 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)")
                ;
                if (pcVar19 == (code *)0x0) {
                  uVar23 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar23,0);
                }
                DAT_1826ccce0 = pcVar19;
              }
              (*DAT_1826ccce0)(pUVar15,0);
              (pFVar3->fields).isGameOver = false;
              (pFVar3->fields).isPause = false;
              goto LAB_1808df8a9;
            }
            break;
          }
          pSVar5 = (pFVar3->fields).dollObjectList;
          pUVar4 = (pFVar3->fields).dollparent;
          if (pUVar4 == (UnityEngine_Transform_o *)0x0) break;
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar19 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar19 == (code *)0x0) {
              uVar23 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar23,0);
            }
            DAT_1826cac48 = pcVar19;
          }
          lVar20 = (*DAT_1826cac48)(pUVar4,iVar24);
          if (((lVar20 == 0) ||
              (pDVar21 = (DollObject_o *)
                         UnityEngine_Component__GetComponent<Renderer>
                                   (lVar20,Method_UnityEngine_Component_GetComponent<DollObject>__),
              pSVar5 == (System_Collections_Generic_List_DollObject__o *)0x0)) ||
             (pDVar6 = (pSVar5->fields)._items, pDVar6 == (DollObject_array *)0x0)) break;
          iVar18 = (pSVar5->fields)._size;
          if (iVar18 == (int)pDVar6->max_length) {
            puVar7 = *(undefined8 **)
                      (*(longlong *)
                        (*(longlong *)
                          (Method_System_Collections_Generic_List<DollObject>_Add__ + 0x18) + 0xc0)
                      + 0x60);
            (*(code *)*puVar7)(pSVar5,iVar18 + 1,puVar7);
          }
          pDVar6 = (pSVar5->fields)._items;
          uVar2 = (pSVar5->fields)._size;
          (pSVar5->fields)._size = uVar2 + 1;
          if (pDVar6 == (DollObject_array *)0x0) break;
          if ((uint)pDVar6->max_length <= uVar2) {
            uVar23 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar23,0);
          }
          pDVar6->m_Items[(int)uVar2] = pDVar21;
          piVar1 = &(pSVar5->fields)._version;
          *piVar1 = *piVar1 + 1;
          iVar24 = iVar24 + 1;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
LAB_1808df8a9:
    bVar16 = false;
  }
  return bVar16;
}


// ==== FerruleGame.<DelayStart>d__16$$System.Collections.IEnumerator.Reset @ 1808df950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FerruleGame_<DelayStart>d__16__System_Collections_IEnumerator_Reset
               (FerruleGame__DelayStart_d__16_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c4cc4 == '\0') {
    FUN_18011c880(0x9ec3);
    DAT_1826c4cc4 = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,Method_FerruleGame_<DelayStart>d__16_System_Collections_IEnumerator_Reset__);
}


// ==== FerruleGame.<ShowShootResult>d__19$$MoveNext @ 1808df9a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool FerruleGame_<ShowShootResult>d__19__MoveNext
               (FerruleGame__ShowShootResult_d__19_o *__this,MethodInfo *method)

{
  int iVar1;
  uint uVar2;
  FerruleGame_o *pFVar3;
  FerruleGameUI_o *pFVar4;
  UnityEngine_Rigidbody_o *pUVar5;
  System_Collections_Generic_List_DollObject__o *pSVar6;
  FrameWork_GameManager_o *pFVar7;
  FrameWork_AudioManager_o *pFVar8;
  DollObject_o *pDVar9;
  float fVar10;
  undefined4 uVar11;
  char cVar12;
  code *pcVar13;
  longlong lVar14;
  undefined8 *puVar15;
  longlong lVar16;
  UnityEngine_GameObject_o *pUVar17;
  Il2CppObject *pIVar18;
  undefined8 uVar19;
  uint uVar20;
  float fVar21;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar20 = 0;
  if (DAT_1826c4d26 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50548 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4d26 = '\x01';
  }
  pFVar3 = (__this->fields).__4__this;
  iVar1 = (__this->fields).__1__state;
  if (iVar1 == 0) {
    (__this->fields).__1__state = -1;
    pIVar18 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
    *(undefined4 *)&pIVar18[1].klass = 0x40000000;
    (__this->fields).__1__state = 1;
LAB_1808e01cd:
    (__this->fields).__2__current = pIVar18;
    return true;
  }
  if (iVar1 == 1) {
    (__this->fields).__1__state = -1;
    if ((pFVar3 != (FerruleGame_o *)0x0) &&
       (pUVar5 = (pFVar3->fields).quanbody, pUVar5 != (UnityEngine_Rigidbody_o *)0x0)) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar13 == (code *)0x0) {
          uVar19 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar19,0);
        }
        DAT_1826cdc30 = pcVar13;
      }
      lVar14 = (*DAT_1826cdc30)(pUVar5);
      if (lVar14 != 0) {
        puVar15 = (undefined8 *)UnityEngine_Transform__get_localEulerAngles(&local_58,lVar14);
        local_78 = *puVar15;
        local_70 = *(undefined4 *)(puVar15 + 1);
        pUVar5 = (pFVar3->fields).quanbody;
        if (pUVar5 != (UnityEngine_Rigidbody_o *)0x0) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar13 == (code *)0x0) {
              uVar19 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar19,0);
            }
            DAT_1826cdc30 = pcVar13;
          }
          lVar14 = (*DAT_1826cdc30)(pUVar5);
          if (lVar14 != 0) {
            local_88 = 0;
            local_80 = 0;
            if (DAT_1826cb250 == (code *)0x0) {
              pcVar13 = (code *)FUN_180117fa0(
                                             "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                             );
              if (pcVar13 == (code *)0x0) {
                uVar19 = FUN_180116240(
                                      "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar19,0);
              }
              DAT_1826cb250 = pcVar13;
            }
            (*DAT_1826cb250)(lVar14,&local_88);
            uVar11 = local_80;
            uVar19 = local_88;
            (__this->fields)._taozhongObj_5__2 = (UnityEngine_GameObject_o *)0x0;
            fVar10 = DAT_182365d9c;
            if ((((float)local_78 <= DAT_182365db4) || (DAT_18236679c <= (float)local_78)) &&
               ((local_78._4_4_ <= DAT_182365db4 || (DAT_18236679c <= local_78._4_4_)))) {
              lVar14 = 0x20;
LAB_1808dfd54:
              pSVar6 = (pFVar3->fields).dollObjectList;
              if (pSVar6 == (System_Collections_Generic_List_DollObject__o *)0x0)
              goto LAB_1808e01fe;
              uVar2 = (pSVar6->fields)._size;
              if ((int)uVar2 <= (int)uVar20) goto LAB_1808e0154;
              if (uVar2 <= uVar20) goto LAB_1808e0346;
              lVar16 = *(longlong *)((longlong)((pSVar6->fields)._items)->m_Items + lVar14 + -0x20);
              if (lVar16 == 0) goto LAB_1808e01fe;
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()",uVar20);
                if (pcVar13 == (code *)0x0) {
                  uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar19,0);
                }
                DAT_1826cda70 = pcVar13;
              }
              lVar16 = (*DAT_1826cda70)(lVar16);
              if (lVar16 == 0) goto LAB_1808e01fe;
              if (DAT_1826cc9b8 == (code *)0x0) {
                pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_activeSelf()");
                if (pcVar13 == (code *)0x0) {
                  uVar19 = FUN_180116240("UnityEngine.GameObject::get_activeSelf()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar19,0);
                }
                DAT_1826cc9b8 = pcVar13;
              }
              cVar12 = (*DAT_1826cc9b8)(lVar16);
              if (cVar12 == '\0') {
LAB_1808dfebf:
                uVar20 = uVar20 + 1;
                lVar14 = lVar14 + 8;
                goto LAB_1808dfd54;
              }
              pSVar6 = (pFVar3->fields).dollObjectList;
              if (pSVar6 == (System_Collections_Generic_List_DollObject__o *)0x0)
              goto LAB_1808e01fe;
              if (uVar20 < (uint)(pSVar6->fields)._size) {
                lVar16 = *(longlong *)
                          ((longlong)((pSVar6->fields)._items)->m_Items + lVar14 + -0x20);
                if ((lVar16 == 0) ||
                   (lVar16 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                       (lVar16,0), lVar16 == 0)) goto LAB_1808e01fe;
                local_78 = 0;
                local_70 = 0;
                if (DAT_1826cb250 == (code *)0x0) {
                  pcVar13 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                                 );
                  if (pcVar13 == (code *)0x0) {
                    uVar19 = FUN_180116240(
                                          "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar19,0);
                  }
                  DAT_1826cb250 = pcVar13;
                }
                (*DAT_1826cb250)(lVar16,&local_78);
                if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                local_68 = uVar19;
                local_60 = uVar11;
                local_58 = local_78;
                local_50 = CONCAT44(local_50._4_4_,local_70);
                fVar21 = (float)UnityEngine_Vector3__Distance(&local_58,&local_68);
                if (fVar10 < fVar21) goto LAB_1808dfebf;
                pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if ((pFVar7 == (FrameWork_GameManager_o *)0x0) ||
                   (pFVar8 = (pFVar7->fields).m_AudioManager,
                   pFVar8 == (FrameWork_AudioManager_o *)0x0)) goto LAB_1808e01fe;
                FrameWork_AudioManager__PlaySound(pFVar8,STR_taozhong_26e3030,(MethodInfo *)0x0);
                pSVar6 = (pFVar3->fields).dollObjectList;
                if (pSVar6 == (System_Collections_Generic_List_DollObject__o *)0x0)
                goto LAB_1808e01fe;
                if (uVar20 < (uint)(pSVar6->fields)._size) {
                  pDVar9 = ((pSVar6->fields)._items)->m_Items[(int)uVar20];
                  if (pDVar9 == (DollObject_o *)0x0) goto LAB_1808e01fe;
                  pUVar17 = (UnityEngine_GameObject_o *)
                            UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                                      (pDVar9,0);
                  (__this->fields)._taozhongObj_5__2 = pUVar17;
                  pUVar17 = (pFVar3->fields).texiaoObj;
                  if (pUVar17 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808e01fe;
                  lVar14 = UnityEngine_GameObject__get_transform(pUVar17,0);
                  pSVar6 = (pFVar3->fields).dollObjectList;
                  if (pSVar6 == (System_Collections_Generic_List_DollObject__o *)0x0)
                  goto LAB_1808e01fe;
                  if ((uint)(pSVar6->fields)._size <= uVar20) goto LAB_1808e0346;
                  pDVar9 = ((pSVar6->fields)._items)->m_Items[(int)uVar20];
                  if ((pDVar9 == (DollObject_o *)0x0) ||
                     (lVar16 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                         (pDVar9,0), lVar16 == 0)) goto LAB_1808e01fe;
                  local_78 = 0;
                  local_70 = 0;
                  if (DAT_1826cb250 == (code *)0x0) {
                    pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar13 == (code *)0x0) {
                      uVar19 = FUN_180116240(
                                            "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                            );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar19,0);
                    }
                    DAT_1826cb250 = pcVar13;
                  }
                  (*DAT_1826cb250)(lVar16,&local_78);
                  pSVar6 = (pFVar3->fields).dollObjectList;
                  if (pSVar6 == (System_Collections_Generic_List_DollObject__o *)0x0)
                  goto LAB_1808e01fe;
                  if (uVar20 < (uint)(pSVar6->fields)._size) {
                    pDVar9 = ((pSVar6->fields)._items)->m_Items[(int)uVar20];
                    if ((pDVar9 == (DollObject_o *)0x0) ||
                       (lVar16 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                           (pDVar9,0), lVar16 == 0)) goto LAB_1808e01fe;
                    local_88 = 0;
                    local_80 = 0;
                    if (DAT_1826cb250 == (code *)0x0) {
                      pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                      if (pcVar13 == (code *)0x0) {
                        uVar19 = FUN_180116240(
                                              "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar19,0);
                      }
                      DAT_1826cb250 = pcVar13;
                    }
                    (*DAT_1826cb250)(lVar16,&local_88);
                    pSVar6 = (pFVar3->fields).dollObjectList;
                    if (pSVar6 == (System_Collections_Generic_List_DollObject__o *)0x0)
                    goto LAB_1808e01fe;
                    if (uVar20 < (uint)(pSVar6->fields)._size) {
                      pDVar9 = ((pSVar6->fields)._items)->m_Items[(int)uVar20];
                      if ((pDVar9 == (DollObject_o *)0x0) ||
                         (lVar16 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform
                                             (pDVar9,0), lVar16 == 0)) goto LAB_1808e01fe;
                      local_68 = 0;
                      local_60 = 0;
                      if (DAT_1826cb250 == (code *)0x0) {
                        pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                        if (pcVar13 == (code *)0x0) {
                          uVar19 = FUN_180116240(
                                                "UnityEngine.Transform::get_localPosition_Injected(UnityEngine.Vector3&)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar19,0);
                        }
                        DAT_1826cb250 = pcVar13;
                      }
                      (*DAT_1826cb250)(lVar16,&local_68);
                      if (lVar14 == 0) goto LAB_1808e01fe;
                      local_78 = CONCAT44(local_88._4_4_,(int)local_78);
                      local_70 = local_60;
                      if (DAT_1826ca9c0 == (code *)0x0) {
                        pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                  );
                        if (pcVar13 == (code *)0x0) {
                          uVar19 = FUN_180116240(
                                                "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar19,0);
                        }
                        DAT_1826ca9c0 = pcVar13;
                      }
                      (*DAT_1826ca9c0)(lVar14,&local_78);
                      pUVar17 = (pFVar3->fields).texiaoObj;
                      if (pUVar17 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808e01fe;
                      UnityEngine_GameObject__SetActive(pUVar17,1);
                      pFVar4 = (pFVar3->fields).ferruleGameUI;
                      pSVar6 = (pFVar3->fields).dollObjectList;
                      if (pSVar6 == (System_Collections_Generic_List_DollObject__o *)0x0)
                      goto LAB_1808e01fe;
                      if (uVar20 < (uint)(pSVar6->fields)._size) {
                        if (pFVar4 != (FerruleGameUI_o *)0x0) {
                          FerruleGameUI__NoticeTaoZhong
                                    (pFVar4,((pSVar6->fields)._items)->m_Items[(int)uVar20],
                                     (MethodInfo *)0x0);
                          goto LAB_1808e018d;
                        }
                        goto LAB_1808e01fe;
                      }
                    }
                  }
                }
              }
LAB_1808e0346:
                    /* WARNING: Subroutine does not return */
              System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
            }
LAB_1808e0154:
            pFVar7 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar7 != (FrameWork_GameManager_o *)0x0) &&
               (pFVar8 = (pFVar7->fields).m_AudioManager, pFVar8 != (FrameWork_AudioManager_o *)0x0)
               ) {
              FrameWork_AudioManager__PlaySound(pFVar8,STR_taozhongno_26dad80,(MethodInfo *)0x0);
LAB_1808e018d:
              pIVar18 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
              *(undefined4 *)&pIVar18[1].klass = 0x3dcccccd;
              (__this->fields).__1__state = 2;
              goto LAB_1808e01cd;
            }
          }
        }
      }
    }
  }
  else {
    if (iVar1 != 2) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if ((pFVar3 != (FerruleGame_o *)0x0) &&
       (pFVar4 = (pFVar3->fields).ferruleGameUI, pFVar4 != (FerruleGameUI_o *)0x0)) {
      FerruleGameUI__ResetStart(pFVar4,(MethodInfo *)0x0);
      pUVar5 = (pFVar3->fields).quanbody;
      if (pUVar5 != (UnityEngine_Rigidbody_o *)0x0) {
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar13 == (code *)0x0) {
            uVar19 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar19,0);
          }
          DAT_1826cdc30 = pcVar13;
        }
        lVar14 = (*DAT_1826cdc30)(pUVar5);
        if (lVar14 != 0) {
          local_78 = 0;
          local_70 = DAT_1823666ec;
          UnityEngine_Transform__set_localEulerAngles(lVar14,&local_78,0);
          pUVar5 = (pFVar3->fields).quanbody;
          if (pUVar5 != (UnityEngine_Rigidbody_o *)0x0) {
            if (DAT_1826d2f68 == (code *)0x0) {
              pcVar13 = (code *)FUN_180117fa0(
                                             "UnityEngine.Rigidbody::set_isKinematic(System.Boolean)"
                                             );
              if (pcVar13 == (code *)0x0) {
                uVar19 = FUN_180116240("UnityEngine.Rigidbody::set_isKinematic(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar19,0);
              }
              DAT_1826d2f68 = pcVar13;
            }
            (*DAT_1826d2f68)(pUVar5,1);
            pUVar5 = (pFVar3->fields).quanbody;
            if (pUVar5 != (UnityEngine_Rigidbody_o *)0x0) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar13 == (code *)0x0) {
                  uVar19 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar19,0);
                }
                DAT_1826cdc30 = pcVar13;
              }
              lVar14 = (*DAT_1826cdc30)(pUVar5);
              if (lVar14 != 0) {
                local_78 = CONCAT44(DAT_1823669b0,DAT_182365cc8);
                local_70 = DAT_182365f90;
                if (DAT_1826ca9c0 == (code *)0x0) {
                  pcVar13 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                                 );
                  if (pcVar13 == (code *)0x0) {
                    uVar19 = FUN_180116240(
                                          "UnityEngine.Transform::set_localPosition_Injected(UnityEngine.Vector3&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar19,0);
                  }
                  DAT_1826ca9c0 = pcVar13;
                }
                (*DAT_1826ca9c0)(lVar14,&local_78);
                pUVar17 = (__this->fields)._taozhongObj_5__2;
                if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                cVar12 = UnityEngine_Object__op_Inequality(pUVar17,0,0);
                if (cVar12 != '\0') {
                  pUVar17 = (__this->fields)._taozhongObj_5__2;
                  if (pUVar17 == (UnityEngine_GameObject_o *)0x0) goto LAB_1808e01fe;
                  UnityEngine_GameObject__SetActive(pUVar17,0,0);
                }
                pUVar17 = (pFVar3->fields).texiaoObj;
                if (pUVar17 != (UnityEngine_GameObject_o *)0x0) {
                  UnityEngine_GameObject__SetActive(pUVar17,0,0);
                  return false;
                }
              }
            }
          }
        }
      }
    }
  }
LAB_1808e01fe:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== FerruleGame.<ShowShootResult>d__19$$System.Collections.IEnumerator.Reset @ 1808e0350

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void FerruleGame_<ShowShootResult>d__19__System_Collections_IEnumerator_Reset
               (FerruleGame__ShowShootResult_d__19_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826c4c9c == '\0') {
    FUN_18011c880(0xa0aa);
    DAT_1826c4c9c = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,
                Method_FerruleGame_<ShowShootResult>d__19_System_Collections_IEnumerator_Reset__);
}


