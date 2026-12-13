// ==== KITSauteCtrl$$get_Val @ 180968500

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float KITSauteCtrl__get_Val(KITSauteCtrl_o *__this,MethodInfo *method)

{
  return (__this->fields).progressVal / (__this->fields).progressValMax;
}


// ==== KITSauteCtrl$$Awake @ 180968510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSauteCtrl__Awake(KITSauteCtrl_o *__this,MethodInfo *method)

{
  (__this->fields).isUpdate = false;
  (__this->fields).isCtrl = false;
  (__this->fields).isClickF = false;
  (__this->fields).isLoading = false;
  return;
}


// ==== KITSauteCtrl$$LoadData @ 180968520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSauteCtrl__LoadData(KITSauteCtrl_o *__this,MethodInfo *method)

{
  RZKitchen_RZKITGameManager_o *pRVar1;
  KITAnimator_o *pKVar2;
  UnityEngine_Animator_o *pUVar3;
  System_Collections_Generic_Dictionary_int__CookStageCfg__o *pSVar4;
  System_Collections_Generic_List_float__o *pSVar5;
  System_Collections_Generic_Queue_int__o *pSVar6;
  System_Int32_array *pSVar7;
  code *pcVar8;
  longlong lVar9;
  undefined8 *puVar10;
  KITData_o *pKVar11;
  undefined8 uVar12;
  float fVar13;
  undefined8 local_48;
  float local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c5024 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ceb0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ceb4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5024 = '\x01';
  }
  pRVar1 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
  if (pRVar1 != (RZKitchen_RZKITGameManager_o *)0x0) {
    (__this->fields).levelID = (pRVar1->fields).LevelID;
    pSVar5 = (System_Collections_Generic_List_float__o *)
             FUN_18011e230(System_Collections_Generic_List<float>_TypeInfo);
    FUN_180003550(pSVar5);
    (__this->fields).stars = pSVar5;
    pSVar5 = (System_Collections_Generic_List_float__o *)
             FUN_18011e230(System_Collections_Generic_List<float>_TypeInfo);
    FUN_180003550(pSVar5);
    (__this->fields).deltas = pSVar5;
    pSVar6 = (System_Collections_Generic_Queue_int__o *)
             FUN_18011e230(System_Collections_Generic_Queue<int>_TypeInfo);
    if (pSVar6 != (System_Collections_Generic_Queue_int__o *)0x0) {
      puVar10 = (undefined8 *)
                **(undefined8 **)
                  (*(longlong *)(Method_System_Collections_Generic_Queue<int>__ctor__ + 0x18) + 0xc0
                  );
      pSVar7 = (System_Int32_array *)(*(code *)*puVar10)(puVar10);
      (pSVar6->fields)._array = pSVar7;
      (__this->fields).progressDelta = pSVar6;
      pKVar2 = (__this->fields).wok;
      if ((pKVar2 != (KITAnimator_o *)0x0) &&
         (pUVar3 = (pKVar2->fields).anim, pUVar3 != (UnityEngine_Animator_o *)0x0)) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar8 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar8 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826cdea0 = pcVar8;
        }
        (*DAT_1826cdea0)(pUVar3,0);
        pKVar2 = (__this->fields).wok;
        if (pKVar2 != (KITAnimator_o *)0x0) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar8 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826cdc30 = pcVar8;
          }
          lVar9 = (*DAT_1826cdc30)(pKVar2);
          if (lVar9 != 0) {
            local_48 = 0;
            local_40 = 0.0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar8 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar8 == (code *)0x0) {
                uVar12 = FUN_180116240(
                                      "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                      );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826cade8 = pcVar8;
            }
            (*DAT_1826cade8)(lVar9,&local_48);
            (__this->fields).startPos.fields.x = (float)(undefined4)local_48;
            (__this->fields).startPos.fields.y = (float)local_48._4_4_;
            (__this->fields).startPos.fields.z = local_40;
            pKVar2 = (__this->fields).wok;
            if (pKVar2 != (KITAnimator_o *)0x0) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar8 == (code *)0x0) {
                  uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826cdc30 = pcVar8;
              }
              lVar9 = (*DAT_1826cdc30)(pKVar2);
              if (lVar9 != 0) {
                local_38 = 0;
                uStack_30 = 0;
                if (DAT_1826cadb0 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                                );
                  if (pcVar8 == (code *)0x0) {
                    uVar12 = FUN_180116240(
                                          "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar12,0);
                  }
                  DAT_1826cadb0 = pcVar8;
                }
                (*DAT_1826cadb0)(lVar9,&local_38);
                local_28 = local_38;
                uStack_20 = uStack_30;
                puVar10 = (undefined8 *)FUN_181726830(&local_48);
                uVar12 = *puVar10;
                (__this->fields).startAngle.fields.x = (float)(int)uVar12;
                (__this->fields).startAngle.fields.y = (float)(int)((ulonglong)uVar12 >> 0x20);
                (__this->fields).startAngle.fields.z = *(float *)(puVar10 + 1);
                pRVar1 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
                if (pRVar1 != (RZKitchen_RZKITGameManager_o *)0x0) {
                  pKVar11 = RZKitchen_RZKITGameManager__get_Data(pRVar1,(MethodInfo *)0x0);
                  if (pKVar11 != (KITData_o *)0x0) {
                    (__this->fields).subValue = (pKVar11->fields).progressBack_stirfry;
                    if (DAT_1826cb258 == (code *)0x0) {
                      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
                      if (pcVar8 == (code *)0x0) {
                        uVar12 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar12,0);
                      }
                      DAT_1826cb258 = pcVar8;
                    }
                    fVar13 = (float)(*DAT_1826cb258)();
                    (__this->fields).ctrlTime = fVar13;
                    pSVar5 = (__this->fields).stars;
                    pRVar1 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
                    if (pRVar1 != (RZKitchen_RZKITGameManager_o *)0x0) {
                      pKVar11 = RZKitchen_RZKITGameManager__get_Data(pRVar1,(MethodInfo *)0x0);
                      if ((pKVar11 != (KITData_o *)0x0) &&
                         (pSVar5 != (System_Collections_Generic_List_float__o *)0x0)) {
                        FUN_180003630(pSVar5,(pKVar11->fields).fancyCook_min);
                        pSVar5 = (__this->fields).stars;
                        pRVar1 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
                        if (pRVar1 != (RZKitchen_RZKITGameManager_o *)0x0) {
                          pKVar11 = RZKitchen_RZKITGameManager__get_Data(pRVar1,(MethodInfo *)0x0);
                          if ((pKVar11 != (KITData_o *)0x0) &&
                             (pSVar5 != (System_Collections_Generic_List_float__o *)0x0)) {
                            FUN_180003630(pSVar5,(pKVar11->fields).fancyCook_perfcet);
                            pSVar5 = (__this->fields).stars;
                            pRVar1 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
                            if (pRVar1 != (RZKitchen_RZKITGameManager_o *)0x0) {
                              pKVar11 = RZKitchen_RZKITGameManager__get_Data
                                                  (pRVar1,(MethodInfo *)0x0);
                              if ((pKVar11 != (KITData_o *)0x0) &&
                                 (pSVar5 != (System_Collections_Generic_List_float__o *)0x0)) {
                                FUN_180003630(pSVar5,(pKVar11->fields).fancyCook_max);
                                pSVar5 = (__this->fields).deltas;
                                pRVar1 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
                                if (pRVar1 != (RZKitchen_RZKITGameManager_o *)0x0) {
                                  pKVar11 = RZKitchen_RZKITGameManager__get_Data
                                                      (pRVar1,(MethodInfo *)0x0);
                                  if ((pKVar11 != (KITData_o *)0x0) &&
                                     (pSVar5 != (System_Collections_Generic_List_float__o *)0x0)) {
                                    FUN_180003630(pSVar5,(pKVar11->fields).progressAdd_fancyCook);
                                    pSVar5 = (__this->fields).deltas;
                                    pRVar1 = RZKitchen_RZKITGameManager_TypeInfo->static_fields->SP;
                                    if (pRVar1 != (RZKitchen_RZKITGameManager_o *)0x0) {
                                      pKVar11 = RZKitchen_RZKITGameManager__get_Data
                                                          (pRVar1,(MethodInfo *)0x0);
                                      if ((pKVar11 != (KITData_o *)0x0) &&
                                         (pSVar5 != (System_Collections_Generic_List_float__o *)0x0)
                                         ) {
                                        FUN_180003630(pSVar5,(pKVar11->fields).
                                                             progressBonus_fancyCook);
                                        pRVar1 = RZKitchen_RZKITGameManager_TypeInfo->static_fields
                                                 ->SP;
                                        if (pRVar1 != (RZKitchen_RZKITGameManager_o *)0x0) {
                                          pKVar11 = RZKitchen_RZKITGameManager__get_Data
                                                              (pRVar1,(MethodInfo *)0x0);
                                          if ((pKVar11 != (KITData_o *)0x0) &&
                                             (pSVar4 = (pKVar11->fields).stageDatas,
                                             pSVar4 != (
                                                  System_Collections_Generic_Dictionary_int__CookStageCfg__o
                                                  *)0x0)) {
                                            lVar9 = 
                                                  System_Collections_Generic_Dictionary<int,_TerrainUtility_TerrainMap>__get_Item
                                                            (pSVar4,(__this->fields).levelID,
                                                                                                                          
                                                  Method_System_Collections_Generic_Dictionary<int,_CookStageCfg>_get_Item__
                                                  );
                                            if (lVar9 != 0) {
                                              (__this->fields).progressValMax =
                                                   (float)*(int *)(lVar9 + 0x34);
                                              (__this->fields).progressVal = 0.0;
                                              return;
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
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


// ==== KITSauteCtrl$$Init @ 180968a50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSauteCtrl__Init(KITSauteCtrl_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  KITSauteCtrl__LoadData(__this,(MethodInfo *)0x0);
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cda70 = pcVar1;
  }
  lVar2 = (*DAT_1826cda70)(__this);
  if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826ccce0 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
    if (pcVar1 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826ccce0 = pcVar1;
  }
  (*DAT_1826ccce0)(lVar2,1);
  (__this->fields).isUpdate = true;
  return;
}


// ==== KITSauteCtrl$$Update @ 180968b10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSauteCtrl__Update(KITSauteCtrl_o *__this,MethodInfo *method)

{
  if ((__this->fields).isUpdate != false) {
    KITSauteCtrl__Loading(__this,(MethodInfo *)0x0);
    if ((__this->fields).progressValMax <= (__this->fields).progressVal) {
      (__this->fields).isUpdate = false;
    }
  }
  return;
}


// ==== KITSauteCtrl$$Loading @ 180968b40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSauteCtrl__Loading(KITSauteCtrl_o *__this,MethodInfo *method)

{
  KITAnimator_o *pKVar1;
  UnityEngine_Animator_o *pUVar2;
  char cVar3;
  code *pcVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  if (DAT_1826c5019 == '\0') {
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ceb8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cebc + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5019 = '\x01';
  }
  if ((__this->fields).isCtrl == false) {
    if (DAT_1826d4a70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Input::GetMouseButtonDown(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d4a70 = pcVar4;
    }
    cVar3 = (*DAT_1826d4a70)(0);
    if (cVar3 == '\0') {
      if ((__this->fields).isLoading == false) {
        fVar6 = (float)UnityEngine_Time__get_time(0);
        if ((__this->fields).subSpeed <= fVar6 - (__this->fields).ctrlTime) {
          fVar6 = (float)UnityEngine_Time__get_time(0);
          (__this->fields).ctrlTime = fVar6;
          fVar6 = (__this->fields).progressVal;
          fVar7 = (__this->fields).subValue;
          if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          fVar6 = fVar6 - fVar7;
          fVar7 = 0.0;
          if (0.0 <= fVar6) {
            fVar7 = fVar6;
          }
          (__this->fields).progressVal = fVar7;
        }
      }
    }
    else {
      (__this->fields).isCtrl = true;
    }
  }
  else {
    KITSauteCtrl__Ctrl(__this,(MethodInfo *)0x0);
    if (DAT_1826cb258 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cb258 = pcVar4;
    }
    fVar6 = (float)(*DAT_1826cb258)();
    (__this->fields).ctrlTime = fVar6;
    if (DAT_1826d4af0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Input::GetMouseButtonUp(System.Int32)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Input::GetMouseButtonUp(System.Int32)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826d4af0 = pcVar4;
    }
    cVar3 = (*DAT_1826d4af0)(0);
    if (cVar3 != '\0') {
      (__this->fields).isCtrl = false;
      (__this->fields).isLoading = true;
      (__this->fields).isReset = true;
      pKVar1 = (__this->fields).wok;
      if ((pKVar1 == (KITAnimator_o *)0x0) ||
         (pUVar2 = (pKVar1->fields).anim, pUVar2 == (UnityEngine_Animator_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      UnityEngine_Behaviour__set_enabled(pUVar2,0,0);
    }
  }
  if ((__this->fields).isReset != false) {
    KITSauteCtrl__ResetMove(__this,(MethodInfo *)0x0);
  }
  return;
}


// ==== KITSauteCtrl$$ResetMove @ 180968d50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSauteCtrl__ResetMove(KITSauteCtrl_o *__this,MethodInfo *method)

{
  KITAnimator_o *pKVar1;
  float fVar2;
  code *pcVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 local_d8;
  float fStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  float local_c0;
  undefined8 local_b8;
  float local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  ulonglong uStack_88;
  undefined8 local_78;
  float fStack_70;
  undefined4 uStack_6c;
  float local_68;
  float local_64;
  float local_60;
  
  if (DAT_1826c4fe8 == '\0') {
    local_a8 = 0;
    uStack_a0 = 0;
    local_98 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cec8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cecc + DAT_1826bf490),&local_a8);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fe8 = '\x01';
  }
  pKVar1 = (__this->fields).wok;
  if (pKVar1 != (KITAnimator_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    lVar4 = (*DAT_1826cdc30)(pKVar1);
    pKVar1 = (__this->fields).wok;
    if (pKVar1 != (KITAnimator_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar3 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cdc30 = pcVar3;
      }
      lVar5 = (*DAT_1826cdc30)(pKVar1);
      if (lVar5 != 0) {
        local_90 = 0;
        uStack_88 = uStack_88 & 0xffffffff00000000;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cade8 = pcVar3;
        }
        (*DAT_1826cade8)(lVar5,&local_90);
        local_d8._0_4_ = (__this->fields).startPos.fields.x;
        local_d8._4_4_ = (__this->fields).startPos.fields.y;
        fStack_d0 = (__this->fields).startPos.fields.z;
        pKVar1 = (__this->fields).wok;
        if (pKVar1 != (KITAnimator_o *)0x0) {
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar3 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cdc30 = pcVar3;
          }
          lVar5 = (*DAT_1826cdc30)(pKVar1);
          if (lVar5 != 0) {
            local_b8 = 0;
            local_b0 = 0.0;
            if (DAT_1826cade8 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0(
                                            "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                            );
              if (pcVar3 == (code *)0x0) {
                uVar7 = FUN_180116240(
                                     "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cade8 = pcVar3;
            }
            (*DAT_1826cade8)(lVar5,&local_b8);
            local_c8._0_4_ = (__this->fields).startPos.fields.x;
            local_c8._4_4_ = (__this->fields).startPos.fields.y;
            local_c0 = (__this->fields).startPos.fields.z;
            if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            local_68 = (float)local_b8 - (float)local_c8;
            local_64 = local_b8._4_4_ - local_c8._4_4_;
            local_60 = local_b0 - local_c0;
            fVar8 = (float)FUN_181c174b0(&local_68);
            fVar10 = (__this->fields).speed;
            if (DAT_1826cb4a8 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
              if (pcVar3 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cb4a8 = pcVar3;
            }
            fVar9 = (float)(*DAT_1826cb4a8)();
            fVar2 = DAT_182365f50;
            fVar9 = (DAT_182365f50 / fVar8) * fVar10 * fVar9;
            if (DAT_1826d21a6 == '\0') {
              local_a8 = 0;
              uStack_a0 = 0;
              local_98 = 0;
              FUN_18011c660(*(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b28 + DAT_1826bf490),
                            *(undefined4 *)
                             ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b2c + DAT_1826bf490),
                            &local_a8);
              (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
              DAT_1826d21a6 = '\x01';
            }
            if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
               ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
              FUN_180125050();
            }
            if (fVar9 < 0.0) {
              fVar9 = 0.0;
            }
            else if (fVar2 < fVar9) {
              fVar9 = fVar2;
            }
            fVar10 = (fStack_d0 - (float)uStack_88) * fVar9 + (float)uStack_88;
            if (lVar4 != 0) {
              local_d8 = CONCAT44((local_d8._4_4_ - local_90._4_4_) * fVar9 + local_90._4_4_,
                                  ((float)local_d8 - (float)local_90) * fVar9 + (float)local_90);
              fStack_d0 = fVar10;
              if (DAT_1826cb220 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar3 == (code *)0x0) {
                  uVar7 = FUN_180116240(
                                       "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826cb220 = pcVar3;
              }
              (*DAT_1826cb220)(lVar4,&local_d8);
              pKVar1 = (__this->fields).wok;
              if (pKVar1 != (KITAnimator_o *)0x0) {
                if (DAT_1826cdc30 == (code *)0x0) {
                  pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                  if (pcVar3 == (code *)0x0) {
                    uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826cdc30 = pcVar3;
                }
                lVar4 = (*DAT_1826cdc30)(pKVar1);
                pKVar1 = (__this->fields).wok;
                if (pKVar1 != (KITAnimator_o *)0x0) {
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar3 == (code *)0x0) {
                      uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar7,0);
                    }
                    DAT_1826cdc30 = pcVar3;
                  }
                  lVar5 = (*DAT_1826cdc30)(pKVar1);
                  if (lVar5 != 0) {
                    local_90 = 0;
                    uStack_88 = 0;
                    if (DAT_1826cadb0 == (code *)0x0) {
                      pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                                  );
                      if (pcVar3 == (code *)0x0) {
                        uVar7 = FUN_180116240(
                                             "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                             );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar7,0);
                      }
                      DAT_1826cadb0 = pcVar3;
                    }
                    (*DAT_1826cadb0)(lVar5,&local_90);
                    local_a8 = local_90;
                    uStack_a0 = uStack_88;
                    puVar6 = (undefined8 *)FUN_181726830(&local_78,&local_a8);
                    local_c8 = *puVar6;
                    local_c0 = *(float *)(puVar6 + 1);
                    local_d8._0_4_ = (__this->fields).startAngle.fields.x;
                    local_d8._4_4_ = (__this->fields).startAngle.fields.y;
                    fStack_d0 = (__this->fields).startAngle.fields.z;
                    pKVar1 = (__this->fields).wok;
                    if (pKVar1 != (KITAnimator_o *)0x0) {
                      if (DAT_1826cdc30 == (code *)0x0) {
                        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                        if (pcVar3 == (code *)0x0) {
                          uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar7,0);
                        }
                        DAT_1826cdc30 = pcVar3;
                      }
                      lVar5 = (*DAT_1826cdc30)(pKVar1);
                      if (lVar5 != 0) {
                        local_a8 = 0;
                        uStack_a0 = 0;
                        if (DAT_1826cadb0 == (code *)0x0) {
                          pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                                  );
                          if (pcVar3 == (code *)0x0) {
                            uVar7 = FUN_180116240(
                                                 "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar7,0);
                          }
                          DAT_1826cadb0 = pcVar3;
                        }
                        (*DAT_1826cadb0)(lVar5,&local_a8);
                        local_78 = local_a8;
                        fStack_70 = (float)(undefined4)uStack_a0;
                        uStack_6c = uStack_a0._4_4_;
                        puVar6 = (undefined8 *)FUN_181726830(&local_b8,&local_78);
                        local_78._0_4_ = (__this->fields).startAngle.fields.x;
                        local_78._4_4_ = (__this->fields).startAngle.fields.y;
                        local_b0 = (__this->fields).startAngle.fields.z;
                        uStack_88 = CONCAT44(uStack_88._4_4_,*(float *)(puVar6 + 1));
                        local_68 = (float)*puVar6 - (float)(undefined4)local_78;
                        local_64 = (float)((ulonglong)*puVar6 >> 0x20) - (float)local_78._4_4_;
                        local_60 = *(float *)(puVar6 + 1) - local_b0;
                        fStack_70 = local_b0;
                        fVar8 = (float)FUN_181c174b0(&local_68);
                        fVar10 = (__this->fields).speed;
                        if (DAT_1826cb4a8 == (code *)0x0) {
                          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
                          if (pcVar3 == (code *)0x0) {
                            uVar7 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar7,0);
                          }
                          DAT_1826cb4a8 = pcVar3;
                        }
                        fVar9 = (float)(*DAT_1826cb4a8)();
                        fVar10 = (fVar2 / fVar8) * fVar10;
                        fVar9 = (fVar10 + fVar10) * fVar9;
                        if (DAT_1826d21a6 == '\0') {
                          local_a8 = 0;
                          uStack_a0 = 0;
                          local_98 = 0;
                          FUN_18011c660(*(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b28 +
                                         DAT_1826bf490),
                                        *(undefined4 *)
                                         ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x56b2c +
                                         DAT_1826bf490),&local_a8);
                          (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                          DAT_1826d21a6 = '\x01';
                        }
                        if ((((UnityEngine_Mathf_TypeInfo->_2).bitflags2 & 2) != 0) &&
                           ((UnityEngine_Mathf_TypeInfo->_2).cctor_finished == 0)) {
                          FUN_180125050();
                        }
                        if (fVar9 < 0.0) {
                          fVar9 = 0.0;
                        }
                        else if (fVar2 < fVar9) {
                          fVar9 = fVar2;
                        }
                        if (lVar4 != 0) {
                          local_d8 = CONCAT44((local_d8._4_4_ - local_c8._4_4_) * fVar9 +
                                              local_c8._4_4_,
                                              ((float)local_d8 - (float)local_c8) * fVar9 +
                                              (float)local_c8);
                          fStack_d0 = (fStack_d0 - local_c0) * fVar9 + local_c0;
                          UnityEngine_Transform__set_localEulerAngles(lVar4,&local_d8,0);
                          pKVar1 = (__this->fields).wok;
                          if (pKVar1 != (KITAnimator_o *)0x0) {
                            if (DAT_1826cdc30 == (code *)0x0) {
                              pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                              if (pcVar3 == (code *)0x0) {
                                uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar7,0);
                              }
                              DAT_1826cdc30 = pcVar3;
                            }
                            lVar4 = (*DAT_1826cdc30)(pKVar1);
                            if (lVar4 != 0) {
                              local_d8 = 0;
                              fStack_d0 = 0.0;
                              if (DAT_1826cade8 == (code *)0x0) {
                                pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                                if (pcVar3 == (code *)0x0) {
                                  uVar7 = FUN_180116240(
                                                  "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar7,0);
                                }
                                DAT_1826cade8 = pcVar3;
                              }
                              (*DAT_1826cade8)(lVar4,&local_d8);
                              local_c8._0_4_ = (__this->fields).startPos.fields.x;
                              local_c8._4_4_ = (__this->fields).startPos.fields.y;
                              if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                 ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
                                FUN_180125050();
                              }
                              fVar10 = DAT_182365cc4;
                              if (((float)local_d8 < (float)local_c8 - DAT_182365cc4) ||
                                 ((float)local_c8 + DAT_182365cc4 < (float)local_d8)) {
                                return;
                              }
                              pKVar1 = (__this->fields).wok;
                              if (pKVar1 != (KITAnimator_o *)0x0) {
                                if (DAT_1826cdc30 == (code *)0x0) {
                                  pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_transform()");
                                  if (pcVar3 == (code *)0x0) {
                                    uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar7,0);
                                  }
                                  DAT_1826cdc30 = pcVar3;
                                }
                                lVar4 = (*DAT_1826cdc30)(pKVar1);
                                if (lVar4 != 0) {
                                  local_a8 = 0;
                                  uStack_a0 = 0;
                                  if (DAT_1826cadb0 == (code *)0x0) {
                                    pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                                  );
                                    if (pcVar3 == (code *)0x0) {
                                      uVar7 = FUN_180116240(
                                                  "UnityEngine.Transform::get_localRotation_Injected(UnityEngine.Quaternion&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar7,0);
                                    }
                                    DAT_1826cadb0 = pcVar3;
                                  }
                                  (*DAT_1826cadb0)(lVar4,&local_a8);
                                  local_d8 = local_a8;
                                  fStack_d0 = (float)(undefined4)uStack_a0;
                                  uStack_cc = uStack_a0._4_4_;
                                  puVar6 = (undefined8 *)FUN_181726830(&local_78,&local_d8);
                                  local_c8 = *puVar6;
                                  local_d8._0_4_ = (__this->fields).startAngle.fields.x;
                                  local_d8._4_4_ = (__this->fields).startAngle.fields.y;
                                  if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                     ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
                                    FUN_180125050();
                                  }
                                  if ((float)local_c8 < (float)local_d8 - fVar10) {
                                    return;
                                  }
                                  if ((float)local_d8 + fVar10 < (float)local_c8) {
                                    return;
                                  }
                                  (__this->fields).isLoading = false;
                                  (__this->fields).isReset = false;
                                  return;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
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


// ==== KITSauteCtrl$$Ctrl @ 1809697a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSauteCtrl__Ctrl(KITSauteCtrl_o *__this,MethodInfo *method)

{
  uint uVar1;
  System_Collections_Generic_List_float__o *pSVar2;
  KITAnimator_o *pKVar3;
  UnityEngine_Animator_o *pUVar4;
  System_Collections_Generic_Queue_int__o *pSVar5;
  System_Single_array *pSVar6;
  char cVar7;
  code *pcVar8;
  undefined8 uVar9;
  float fVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c4fdf == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cea8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ceac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fdf = '\x01';
  }
  if (((__this->fields).isClickF == false) || ((__this->fields).isLoading != false)) {
    if (DAT_1826d4a60 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
      if (pcVar8 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826d4a60 = pcVar8;
    }
    cVar7 = (*DAT_1826d4a60)(0x66);
    if ((cVar7 == '\0') || ((__this->fields).isLoading != false)) {
      return;
    }
    fVar10 = (float)UnityEngine_Time__get_time(0);
    (__this->fields).curTime = fVar10;
    (__this->fields).isClickF = true;
    pKVar3 = (__this->fields).wok;
    if ((pKVar3 != (KITAnimator_o *)0x0) &&
       (pUVar4 = (pKVar3->fields).anim, pUVar4 != (UnityEngine_Animator_o *)0x0)) {
      UnityEngine_Behaviour__set_enabled(pUVar4,1,0);
      pKVar3 = (__this->fields).wok;
      if ((pKVar3 != (KITAnimator_o *)0x0) &&
         (pUVar4 = (pKVar3->fields).anim, pUVar4 != (UnityEngine_Animator_o *)0x0)) {
        UnityEngine_Animator__Play(pUVar4,STR_Start_271c118,0,DAT_182366b58,0);
        (__this->fields).isLoading = true;
        return;
      }
    }
  }
  else {
    if (DAT_1826cb258 == (code *)0x0) {
      pcVar8 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
      if (pcVar8 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cb258 = pcVar8;
    }
    fVar10 = (float)(*DAT_1826cb258)();
    pSVar2 = (__this->fields).stars;
    if (pSVar2 != (System_Collections_Generic_List_float__o *)0x0) {
      uVar1 = (pSVar2->fields)._size;
      if (uVar1 <= uVar1 - 1) goto LAB_180969b2a;
      if (((pSVar2->fields)._items)->m_Items[(longlong)(int)uVar1 + -1] <=
          fVar10 - (__this->fields).curTime) {
        (__this->fields).isClickF = false;
        (__this->fields).isLoading = true;
        pKVar3 = (__this->fields).wok;
        if ((pKVar3 == (KITAnimator_o *)0x0) ||
           (pUVar4 = (pKVar3->fields).anim, pUVar4 == (UnityEngine_Animator_o *)0x0))
        goto LAB_180969af6;
        UnityEngine_Animator__SetBoolString(pUVar4,STR_dish_26f1d48,1,0);
        pKVar3 = (__this->fields).wok;
        if ((pKVar3 == (KITAnimator_o *)0x0) ||
           (pUVar4 = (pKVar3->fields).anim, pUVar4 == (UnityEngine_Animator_o *)0x0))
        goto LAB_180969af6;
        UnityEngine_Animator__set_speed(pUVar4,DAT_182365f50,0);
        pSVar5 = (__this->fields).progressDelta;
        if (pSVar5 == (System_Collections_Generic_Queue_int__o *)0x0) goto LAB_180969af6;
        FUN_18001e1e0(pSVar5,0);
      }
      if (DAT_1826d4a60 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
        if (pcVar8 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826d4a60 = pcVar8;
      }
      cVar7 = (*DAT_1826d4a60)(0x66);
      if (cVar7 == '\0') {
        return;
      }
      (__this->fields).isClickF = false;
      pKVar3 = (__this->fields).wok;
      if ((pKVar3 != (KITAnimator_o *)0x0) &&
         (pUVar4 = (pKVar3->fields).anim, pUVar4 != (UnityEngine_Animator_o *)0x0)) {
        UnityEngine_Animator__SetBoolString(pUVar4,STR_dish_26f1d48,1,0);
        fVar10 = (float)UnityEngine_Time__get_time(0);
        fVar10 = fVar10 - (__this->fields).curTime;
        pSVar2 = (__this->fields).stars;
        if (pSVar2 != (System_Collections_Generic_List_float__o *)0x0) {
          uVar1 = (pSVar2->fields)._size;
          if (uVar1 == 0) {
LAB_180969b2a:
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          pSVar6 = (pSVar2->fields)._items;
          if (pSVar6->m_Items[0] <= fVar10) {
            if (uVar1 < 2) goto LAB_180969b2a;
            if (fVar10 < pSVar6->m_Items[1]) {
              pKVar3 = (__this->fields).wok;
              if ((pKVar3 != (KITAnimator_o *)0x0) &&
                 (pUVar4 = (pKVar3->fields).anim, pUVar4 != (UnityEngine_Animator_o *)0x0)) {
                UnityEngine_Animator__set_speed(pUVar4,DAT_18236609c,0);
                pSVar5 = (__this->fields).progressDelta;
                if (pSVar5 != (System_Collections_Generic_Queue_int__o *)0x0) {
                  FUN_18001e1e0(pSVar5,1);
                  return;
                }
              }
              goto LAB_180969af6;
            }
            if (uVar1 < 3) goto LAB_180969b2a;
            if (pSVar6->m_Items[2] < fVar10) {
              return;
            }
          }
          pKVar3 = (__this->fields).wok;
          if ((pKVar3 != (KITAnimator_o *)0x0) &&
             (pUVar4 = (pKVar3->fields).anim, pUVar4 != (UnityEngine_Animator_o *)0x0)) {
            UnityEngine_Animator__set_speed(pUVar4,DAT_182365f50,0);
            pSVar5 = (__this->fields).progressDelta;
            if (pSVar5 != (System_Collections_Generic_Queue_int__o *)0x0) {
              FUN_18001e1e0(pSVar5,0);
              return;
            }
          }
        }
      }
    }
  }
LAB_180969af6:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITSauteCtrl$$ResetIsLoading @ 180969b40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSauteCtrl__ResetIsLoading(KITSauteCtrl_o *__this,MethodInfo *method)

{
  (__this->fields).isLoading = false;
  return;
}


// ==== KITSauteCtrl$$ResetClick @ 180969b50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSauteCtrl__ResetClick(KITSauteCtrl_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  uint uVar3;
  System_Collections_Generic_Queue_int__o *pSVar4;
  System_Collections_Generic_List_float__o *pSVar5;
  System_Int32_array *pSVar6;
  undefined8 *puVar7;
  KITAnimator_o *pKVar8;
  UnityEngine_Animator_o *pUVar9;
  code *pcVar10;
  undefined8 uVar11;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c5004 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cec0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cec4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5004 = '\x01';
  }
  if (DAT_1826c4fc2 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ced0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ced4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fc2 = '\x01';
  }
  pSVar4 = (__this->fields).progressDelta;
  if (pSVar4 == (System_Collections_Generic_Queue_int__o *)0x0) goto LAB_180969d03;
  if (0 < (pSVar4->fields)._size) {
    fVar2 = (__this->fields).progressVal;
    pSVar5 = (__this->fields).deltas;
    pSVar6 = (pSVar4->fields)._array;
    if (pSVar6 == (System_Int32_array *)0x0) goto LAB_180969d03;
    piVar1 = &(pSVar4->fields)._head;
    uVar3 = *piVar1;
    if ((uint)pSVar6->max_length <= uVar3) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    uVar3 = pSVar6->m_Items[(int)uVar3];
    puVar7 = *(undefined8 **)
              (*(longlong *)
                (*(longlong *)(Method_System_Collections_Generic_Queue<int>_Dequeue__ + 0x18) + 0xc0
                ) + 0x20);
    (*(code *)*puVar7)(pSVar4,piVar1,puVar7);
    piVar1 = &(pSVar4->fields)._size;
    *piVar1 = *piVar1 + -1;
    piVar1 = &(pSVar4->fields)._version;
    *piVar1 = *piVar1 + 1;
    if (pSVar5 == (System_Collections_Generic_List_float__o *)0x0) goto LAB_180969d03;
    if ((uint)(pSVar5->fields)._size <= uVar3) {
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    (__this->fields).progressVal = fVar2 + ((pSVar5->fields)._items)->m_Items[(int)uVar3];
  }
  uVar11 = STR_dish_26f1d48;
  pKVar8 = (__this->fields).wok;
  if ((pKVar8 != (KITAnimator_o *)0x0) &&
     (pUVar9 = (pKVar8->fields).anim, pUVar9 != (UnityEngine_Animator_o *)0x0)) {
    if (DAT_1826d1a40 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0(
                                     "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                     );
      if (pcVar10 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826d1a40 = pcVar10;
    }
    (*DAT_1826d1a40)(pUVar9,uVar11,0);
    (__this->fields).isClickF = false;
    return;
  }
LAB_180969d03:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITSauteCtrl$$SettlementProgress @ 180969d30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITSauteCtrl__SettlementProgress(KITSauteCtrl_o *__this,MethodInfo *method)

{
  int32_t *piVar1;
  float fVar2;
  uint uVar3;
  System_Collections_Generic_Queue_int__o *pSVar4;
  System_Collections_Generic_List_float__o *pSVar5;
  System_Int32_array *pSVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c4fc2 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ced0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2ced4 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4fc2 = '\x01';
  }
  pSVar4 = (__this->fields).progressDelta;
  if (pSVar4 != (System_Collections_Generic_Queue_int__o *)0x0) {
    if ((pSVar4->fields)._size < 1) {
      return;
    }
    fVar2 = (__this->fields).progressVal;
    pSVar5 = (__this->fields).deltas;
    pSVar6 = (pSVar4->fields)._array;
    if (pSVar6 != (System_Int32_array *)0x0) {
      piVar1 = &(pSVar4->fields)._head;
      uVar3 = *piVar1;
      if ((uint)pSVar6->max_length <= uVar3) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      uVar3 = pSVar6->m_Items[(int)uVar3];
      puVar7 = *(undefined8 **)
                (*(longlong *)
                  (*(longlong *)(Method_System_Collections_Generic_Queue<int>_Dequeue__ + 0x18) +
                  0xc0) + 0x20);
      (*(code *)*puVar7)(pSVar4,piVar1,puVar7);
      piVar1 = &(pSVar4->fields)._size;
      *piVar1 = *piVar1 + -1;
      piVar1 = &(pSVar4->fields)._version;
      *piVar1 = *piVar1 + 1;
      if (pSVar5 != (System_Collections_Generic_List_float__o *)0x0) {
        if ((uint)(pSVar5->fields)._size <= uVar3) {
                    /* WARNING: Subroutine does not return */
          System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
        }
        (__this->fields).progressVal = fVar2 + ((pSVar5->fields)._items)->m_Items[(int)uVar3];
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


