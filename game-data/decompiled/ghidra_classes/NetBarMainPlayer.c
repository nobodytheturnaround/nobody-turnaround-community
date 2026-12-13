// ==== NetBarMainPlayer$$InitMainPlayer @ 18050baa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarMainPlayer__InitMainPlayer(NetBarMainPlayer_o *__this,float speed,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_AudioSource_o *pUVar2;
  char cVar3;
  code *pcVar4;
  longlong lVar5;
  NetBarPlayerController_o *pNVar6;
  undefined8 *puVar7;
  UnityEngine_GameObject_o *pUVar8;
  UnityEngine_Animator_o *pUVar9;
  UnityEngine_CharacterController_o *pUVar10;
  undefined8 uVar11;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826c36e1 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x348b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x348bc + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36e1 = '\x01';
  }
  pUVar1 = (__this->fields).NoodlesOFF;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar1);
    if (lVar5 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar11,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(lVar5,0);
      pUVar1 = (__this->fields).NoodlesON;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar5 = (*DAT_1826cda70)(pUVar1);
        if (lVar5 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826ccce0 = pcVar4;
          }
          (*DAT_1826ccce0)(lVar5,0);
          pUVar2 = (__this->fields).paomianAudio;
          if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
            if (DAT_1826cdea0 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
              if (pcVar4 == (code *)0x0) {
                uVar11 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar11,0);
              }
              DAT_1826cdea0 = pcVar4;
            }
            (*DAT_1826cdea0)(pUVar2,0);
            pUVar2 = (__this->fields).jiaofeiAudio;
            if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
              if (DAT_1826cdea0 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                ;
                if (pcVar4 == (code *)0x0) {
                  uVar11 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826cdea0 = pcVar4;
              }
              (*DAT_1826cdea0)(pUVar2,0);
              pUVar2 = (__this->fields).xiuliAudio;
              if (pUVar2 != (UnityEngine_AudioSource_o *)0x0) {
                if (DAT_1826cdea0 == (code *)0x0) {
                  pcVar4 = (code *)FUN_180117fa0(
                                                "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                );
                  if (pcVar4 == (code *)0x0) {
                    uVar11 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar11,0);
                  }
                  DAT_1826cdea0 = pcVar4;
                }
                (*DAT_1826cdea0)(pUVar2,0);
                (__this->fields).state = -1;
                (__this->fields).isRenew = false;
                (__this->fields).isRepair = false;
                (__this->fields).isWater = false;
                (__this->fields).isGet = false;
                (__this->fields).isUpdate = true;
                pNVar6 = (NetBarPlayerController_o *)FUN_18011e230(NetBarPlayerController_TypeInfo);
                if (DAT_1826c36a7 == '\0') {
                  local_38 = 0;
                  local_30 = 0;
                  local_28 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34948 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3494c +
                                    DAT_1826bf490),&local_38);
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c36a7 = '\x01';
                }
                if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                   ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                  FUN_180125050();
                }
                puVar7 = (undefined8 *)UnityEngine_Vector3__get_zero(&local_38,0);
                uVar11 = *puVar7;
                (pNVar6->fields).moveDir.fields.x = (float)(int)uVar11;
                (pNVar6->fields).moveDir.fields.y = (float)(int)((ulonglong)uVar11 >> 0x20);
                (pNVar6->fields).moveDir.fields.z = *(float *)(puVar7 + 1);
                UnityEngine_Component___ctor(pNVar6,0);
                (__this->fields).manCtrl = pNVar6;
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar4 == (code *)0x0) {
                    uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar11,0);
                  }
                  DAT_1826cda70 = pcVar4;
                }
                pUVar8 = (UnityEngine_GameObject_o *)(*DAT_1826cda70)(__this);
                if (DAT_1826c36b4 == '\0') {
                  local_38 = 0;
                  local_30 = 0;
                  local_28 = 0;
                  FUN_18011c660(*(undefined4 *)
                                 ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34938 + DAT_1826bf490
                                 ),*(undefined4 *)
                                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3493c +
                                    DAT_1826bf490),&local_38);
                  (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                  DAT_1826c36b4 = '\x01';
                }
                (pNVar6->fields).PlayerPrefab = pUVar8;
                if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                  pUVar9 = (UnityEngine_Animator_o *)
                           UnityEngine_GameObject__GetComponent<Renderer>
                                     (pUVar8,Method_UnityEngine_GameObject_GetComponent<Animator>__)
                  ;
                  (pNVar6->fields).animator = pUVar9;
                  if (pUVar9 != (UnityEngine_Animator_o *)0x0) {
                    if (DAT_1826d1d00 == (code *)0x0) {
                      pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Animator::set_speed(System.Single)");
                      if (pcVar4 == (code *)0x0) {
                        uVar11 = FUN_180116240("UnityEngine.Animator::set_speed(System.Single)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar11,0);
                      }
                      DAT_1826d1d00 = pcVar4;
                    }
                    (*DAT_1826d1d00)(pUVar9,speed);
                    pUVar8 = (pNVar6->fields).PlayerPrefab;
                    if (pUVar8 != (UnityEngine_GameObject_o *)0x0) {
                      pUVar10 = (UnityEngine_CharacterController_o *)
                                UnityEngine_GameObject__GetComponent<Renderer>
                                          (pUVar8,
                                           Method_UnityEngine_GameObject_GetComponent<CharacterController>__
                                          );
                      (pNVar6->fields).character = pUVar10;
                      if (pUVar10 != (UnityEngine_CharacterController_o *)0x0) {
                        if (DAT_1826d31b0 == (code *)0x0) {
                          pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Collider::set_enabled(System.Boolean)"
                                                  );
                          if (pcVar4 == (code *)0x0) {
                            uVar11 = FUN_180116240(
                                                  "UnityEngine.Collider::set_enabled(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar11,0);
                          }
                          DAT_1826d31b0 = pcVar4;
                        }
                        (*DAT_1826d31b0)(pUVar10,1);
                        (pNVar6->fields).tween = (DG_Tweening_Tween_o *)0x0;
                        (pNVar6->fields).isUpdate = true;
                        pNVar6 = (__this->fields).manCtrl;
                        if (pNVar6 != (NetBarPlayerController_o *)0x0) {
                          if (DAT_1826c3705 == '\0') {
                            local_38 = 0;
                            local_30 = 0;
                            local_28 = 0;
                            FUN_18011c660(*(undefined4 *)
                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34940 +
                                           DAT_1826bf490),
                                          *(undefined4 *)
                                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34944 +
                                           DAT_1826bf490),&local_38);
                            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
                            DAT_1826c3705 = '\x01';
                          }
                          pUVar9 = (pNVar6->fields).animator;
                          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                            FUN_180125050();
                          }
                          cVar3 = UnityEngine_Object__op_Equality(pUVar9,0,0);
                          if (cVar3 != '\0') {
                            return;
                          }
                          pUVar9 = (pNVar6->fields).animator;
                          if (pUVar9 != (UnityEngine_Animator_o *)0x0) {
                            UnityEngine_Animator__CrossFade
                                      (pUVar9,STR_idle01_2711618,0,0xffffffff,DAT_182366b58,0,0);
                            pUVar9 = (pNVar6->fields).animator;
                            if (pUVar9 != (UnityEngine_Animator_o *)0x0) {
                              UnityEngine_Animator__SetBoolString(pUVar9,STR_work_26f49b8,0,0);
                              (pNVar6->fields).curstate = 0;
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarMainPlayer$$Update @ 18050c0b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarMainPlayer__Update(NetBarMainPlayer_o *__this,MethodInfo *method)

{
  NetBarPlayerController_o *pNVar1;
  NetBarGameManager_o *pNVar2;
  UnityEngine_AudioSource_o *pUVar3;
  UnityEngine_Animator_o *pUVar4;
  UnityEngine_Transform_o *pUVar5;
  char cVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  float fVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c365e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x348f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x348fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c365e = '\x01';
  }
  if ((__this->fields).isUpdate != false) {
    pNVar1 = (__this->fields).manCtrl;
    if (pNVar1 == (NetBarPlayerController_o *)0x0) goto LAB_18050c43e;
    if (((pNVar1->fields).curstate == 0) && ((pNVar1->fields).isUpdate != false)) {
      NetBarPlayerController__HandleCharacterMovement(pNVar1,(MethodInfo *)0x0);
    }
    NetBarMainPlayer__Loading(__this,(MethodInfo *)0x0);
  }
  pNVar2 = NetBarGameManager_TypeInfo->static_fields->SP;
  if (pNVar2 == (NetBarGameManager_o *)0x0) goto LAB_18050c43e;
  if ((pNVar2->fields).enable != false) {
    if ((__this->fields).isWater != false) {
      pUVar3 = (__this->fields).paomianAudio;
      if (pUVar3 == (UnityEngine_AudioSource_o *)0x0) goto LAB_18050c43e;
      if (DAT_1826cde70 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cde70 = pcVar7;
      }
      cVar6 = (*DAT_1826cde70)(pUVar3);
      if (cVar6 == '\0') {
        pUVar3 = (__this->fields).paomianAudio;
        if (pUVar3 == (UnityEngine_AudioSource_o *)0x0) goto LAB_18050c43e;
        UnityEngine_Behaviour__set_enabled(pUVar3,1,0);
      }
      if (DAT_1826cb258 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cb258 = pcVar7;
      }
      fVar10 = (float)(*DAT_1826cb258)();
      pNVar2 = NetBarGameManager_TypeInfo->static_fields->SP;
      if (pNVar2 == (NetBarGameManager_o *)0x0) goto LAB_18050c43e;
      if ((pNVar2->fields).pmoperationTime <= fVar10 - (__this->fields).workTime) {
        pNVar1 = (__this->fields).manCtrl;
        if ((pNVar1 == (NetBarPlayerController_o *)0x0) ||
           (pUVar4 = (pNVar1->fields).animator, pUVar4 == (UnityEngine_Animator_o *)0x0))
        goto LAB_18050c43e;
        UnityEngine_Animator__SetBoolString(pUVar4,STR_water_2710c90,0,0);
        pUVar5 = (__this->fields).NoodlesOFF;
        if (pUVar5 == (UnityEngine_Transform_o *)0x0) goto LAB_18050c43e;
        lVar8 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject(pUVar5,0);
        if (lVar8 == 0) goto LAB_18050c43e;
        UnityEngine_GameObject__SetActive(lVar8,1,0);
        if ((__this->fields).NoodlesON == (UnityEngine_Transform_o *)0x0) goto LAB_18050c43e;
        lVar8 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject();
        if (lVar8 == 0) goto LAB_18050c43e;
        UnityEngine_GameObject__SetActive(lVar8,0,0);
        (__this->fields).isWater = false;
        pUVar3 = (__this->fields).paomianAudio;
        if (pUVar3 == (UnityEngine_AudioSource_o *)0x0) goto LAB_18050c43e;
        UnityEngine_Behaviour__set_enabled(pUVar3,0,0);
        NetBarMainPlayer__WorkEnd(__this,(MethodInfo *)0x0);
      }
    }
    if ((__this->fields).isRenew != false) {
      pUVar3 = (__this->fields).jiaofeiAudio;
      if (pUVar3 == (UnityEngine_AudioSource_o *)0x0) goto LAB_18050c43e;
      if (DAT_1826cde70 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cde70 = pcVar7;
      }
      cVar6 = (*DAT_1826cde70)(pUVar3);
      if (cVar6 == '\0') {
        pUVar3 = (__this->fields).jiaofeiAudio;
        if (pUVar3 == (UnityEngine_AudioSource_o *)0x0) goto LAB_18050c43e;
        UnityEngine_Behaviour__set_enabled(pUVar3,1,0);
      }
      if (DAT_1826cb258 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cb258 = pcVar7;
      }
      fVar10 = (float)(*DAT_1826cb258)();
      pNVar2 = NetBarGameManager_TypeInfo->static_fields->SP;
      if (pNVar2 == (NetBarGameManager_o *)0x0) goto LAB_18050c43e;
      if ((pNVar2->fields).operationTime <= fVar10 - (__this->fields).workTime) {
        (__this->fields).isRenew = false;
        pUVar3 = (__this->fields).jiaofeiAudio;
        if (pUVar3 == (UnityEngine_AudioSource_o *)0x0) goto LAB_18050c43e;
        UnityEngine_Behaviour__set_enabled(pUVar3,0,0);
        NetBarMainPlayer__WorkEnd(__this,(MethodInfo *)0x0);
      }
    }
    if ((__this->fields).isRepair != false) {
      if (DAT_1826cb258 == (code *)0x0) {
        pcVar7 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
        if (pcVar7 == (code *)0x0) {
          uVar9 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar9,0);
        }
        DAT_1826cb258 = pcVar7;
      }
      fVar10 = (float)(*DAT_1826cb258)();
      pNVar2 = NetBarGameManager_TypeInfo->static_fields->SP;
      if (pNVar2 == (NetBarGameManager_o *)0x0) {
LAB_18050c43e:
                    /* WARNING: Subroutine does not return */
        FUN_18015bce0();
      }
      if ((pNVar2->fields).xloperationTime <= fVar10 - (__this->fields).workTime) {
        NetBarGameManager__StopPlayerAnimation(pNVar2,(MethodInfo *)0x0);
        (__this->fields).isRepair = false;
        pUVar3 = (__this->fields).xiuliAudio;
        if (pUVar3 == (UnityEngine_AudioSource_o *)0x0) goto LAB_18050c43e;
        UnityEngine_Behaviour__set_enabled(pUVar3,0,0);
        NetBarMainPlayer__WorkEnd(__this,(MethodInfo *)0x0);
        NetBarMainPlayer__Finish(__this,(MethodInfo *)0x0);
      }
    }
  }
  return;
}


// ==== NetBarMainPlayer$$Loading @ 18050c4a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarMainPlayer__Loading(NetBarMainPlayer_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  NetBarNeedTable_o *pNVar3;
  NetBarGameManager_o *pNVar4;
  NetBarGameUIPanel_o *pNVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_AudioManager_o *pFVar7;
  char cVar8;
  code *pcVar9;
  UnityEngine_Transform_o *pUVar10;
  longlong lVar11;
  undefined8 uVar12;
  int iVar13;
  float fVar14;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3643 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x348c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x348c4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3643 = '\x01';
  }
  if (DAT_1826d4a60 == (code *)0x0) {
    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
    if (pcVar9 == (code *)0x0) {
      uVar12 = FUN_180116240("UnityEngine.Input::GetKeyDownInt(UnityEngine.KeyCode)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar12,0);
    }
    DAT_1826d4a60 = pcVar9;
  }
  cVar8 = (*DAT_1826d4a60)(0x66);
  if (cVar8 != '\0') {
    pNVar3 = (__this->fields).triggerNeed;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar8 = UnityEngine_Object__op_Inequality(pNVar3,0,0);
    if ((cVar8 != '\0') && ((__this->fields).isGet != false)) {
      pNVar3 = (__this->fields).triggerNeed;
      iVar1 = (__this->fields).state;
      iVar13 = (__this->fields).flowNumber;
      if (pNVar3 == (NetBarNeedTable_o *)0x0) goto LAB_18050ca18;
      iVar2 = (pNVar3->fields).nowState;
      if (((iVar2 != -1) && (iVar1 == iVar2)) && ((pNVar3->fields).nowFlow == iVar13)) {
        pNVar4 = NetBarGameManager_TypeInfo->static_fields->SP;
        if ((pNVar4 == (NetBarGameManager_o *)0x0) ||
           (pNVar5 = (pNVar4->fields).UIPanel, pNVar5 == (NetBarGameUIPanel_o *)0x0))
        goto LAB_18050ca18;
        NetBarGameUIPanel__PlayTaskOperationTip(pNVar5,iVar1,iVar13,false,(MethodInfo *)0x0);
        pNVar3 = (__this->fields).triggerNeed;
        if (pNVar3 == (NetBarNeedTable_o *)0x0) goto LAB_18050ca18;
        iVar13 = (pNVar3->fields).nowFlow + -1;
        (__this->fields).flowNumber = iVar13;
        iVar1 = (__this->fields).state;
        if (iVar1 == 0) {
          if (iVar13 == 2) {
            pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
               (pFVar7 = (pFVar6->fields).m_AudioManager, pFVar7 == (FrameWork_AudioManager_o *)0x0)
               ) goto LAB_18050ca18;
            FrameWork_AudioManager__PlaySound(pFVar7,STR_NetBar_NaPaoMian_270f8b8,(MethodInfo *)0x0)
            ;
            NetBarMainPlayer__GetNoodles(__this,(MethodInfo *)0x0);
          }
          else if (iVar13 == 1) {
            NetBarMainPlayer__GetWater(__this,(MethodInfo *)0x0);
          }
          else if (iVar13 == 0) {
            pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
               (pFVar7 = (pFVar6->fields).m_AudioManager, pFVar7 == (FrameWork_AudioManager_o *)0x0)
               ) goto LAB_18050ca18;
            FrameWork_AudioManager__PlaySound
                      (pFVar7,STR_NetBar_GeiPaoMian_2711330,(MethodInfo *)0x0);
            NetBarMainPlayer__NoodlesOver(__this,(MethodInfo *)0x0);
            NetBarMainPlayer__Finish(__this,(MethodInfo *)0x0);
          }
        }
        else if (iVar1 == 1) {
          if (iVar13 == 1) {
            NetBarMainPlayer__GetRenew(__this,(MethodInfo *)0x0);
          }
          else if (iVar13 == 0) {
            pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
            if ((pFVar6 == (FrameWork_GameManager_o *)0x0) ||
               (pFVar7 = (pFVar6->fields).m_AudioManager, pFVar7 == (FrameWork_AudioManager_o *)0x0)
               ) goto LAB_18050ca18;
            FrameWork_AudioManager__PlaySound(pFVar7,STR_NetBar_ShouQian_2711288,(MethodInfo *)0x0);
            NetBarMainPlayer__Finish(__this,(MethodInfo *)0x0);
          }
        }
        else if ((iVar1 == 2) && (iVar13 == 0)) {
          if (DAT_1826c369d == '\0') {
            local_28 = 0;
            local_20 = 0;
            local_18 = 0;
            FUN_18011c660(*(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x348a8 + DAT_1826bf490),
                          *(undefined4 *)
                           ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x348ac + DAT_1826bf490),
                          &local_28);
            (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
            DAT_1826c369d = '\x01';
          }
          NetBarMainPlayer__OnWork(__this,(MethodInfo *)0x0);
          if (DAT_1826cb258 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
            if (pcVar9 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826cb258 = pcVar9;
          }
          fVar14 = (float)(*DAT_1826cb258)();
          (__this->fields).workTime = fVar14;
          pNVar4 = NetBarGameManager_TypeInfo->static_fields->SP;
          if (pNVar4 == (NetBarGameManager_o *)0x0) goto LAB_18050ca18;
          NetBarGameManager__PlayPlayerAnimation(pNVar4,(MethodInfo *)0x0);
          (__this->fields).isRepair = true;
          pNVar4 = NetBarGameManager_TypeInfo->static_fields->SP;
          if (pNVar4 == (NetBarGameManager_o *)0x0) goto LAB_18050ca18;
          pNVar5 = (pNVar4->fields).UIPanel;
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar9 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826cdc30 = pcVar9;
          }
          pUVar10 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
          pNVar4 = NetBarGameManager_TypeInfo->static_fields->SP;
          if (pNVar4 == (NetBarGameManager_o *)0x0) goto LAB_18050ca18;
          if (pNVar5 == (NetBarGameUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_18015bce0();
          }
          NetBarGameUIPanel__SetFollow
                    (pNVar5,(pNVar5->fields).playerXLTip,pUVar10,(pNVar4->fields).xloperationTime,
                     (MethodInfo *)0x0);
        }
      }
    }
    pNVar3 = (__this->fields).triggerNeed;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar8 = UnityEngine_Object__op_Inequality(pNVar3,0,0);
    if (((cVar8 != '\0') && ((__this->fields).state == 0)) && (0 < (__this->fields).flowNumber)) {
      pNVar4 = NetBarGameManager_TypeInfo->static_fields->SP;
      if (((pNVar4 != (NetBarGameManager_o *)0x0) &&
          (pNVar5 = (pNVar4->fields).UIPanel, pNVar5 != (NetBarGameUIPanel_o *)0x0)) &&
         (pUVar10 = (pNVar5->fields).TaskOperationTips, pUVar10 != (UnityEngine_Transform_o *)0x0))
      {
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar9 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826cac48 = pcVar9;
        }
        lVar11 = (*DAT_1826cac48)(pUVar10);
        if (lVar11 != 0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar9 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826cda70 = pcVar9;
          }
          lVar11 = (*DAT_1826cda70)(lVar11);
          if (lVar11 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar9 == (code *)0x0) {
                uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826ccce0 = pcVar9;
            }
            (*DAT_1826ccce0)(lVar11);
            pNVar3 = (__this->fields).triggerNeed;
            if (pNVar3 != (NetBarNeedTable_o *)0x0) {
              if ((pNVar3->fields).nowState != -1) {
                return;
              }
              if ((pNVar3->fields).nowFlow != -1) {
                return;
              }
              NetBarMainPlayer__NoodlesOver(__this,(MethodInfo *)0x0);
              if ((__this->fields).isGet == false) {
                (__this->fields).state = -1;
                (__this->fields).nowNeed = (NetBarUIGuestNeeds_o *)0x0;
                (__this->fields).isGet = false;
                (__this->fields).flowNumber = -1;
                return;
              }
              (__this->fields).flowNumber = 3;
              return;
            }
          }
        }
      }
LAB_18050ca18:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  return;
}


// ==== NetBarMainPlayer$$OnStop @ 18050caa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarMainPlayer__OnStop(NetBarMainPlayer_o *__this,MethodInfo *method)

{
  NetBarPlayerController_o *pNVar1;
  UnityEngine_Animator_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pNVar1 = (__this->fields).manCtrl;
  if (pNVar1 != (NetBarPlayerController_o *)0x0) {
    pUVar2 = (pNVar1->fields).animator;
    (pNVar1->fields).isUpdate = false;
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cdea0 = pcVar3;
      }
      (*DAT_1826cdea0)(pUVar2,0);
      DG_Tweening_TweenExtensions__Kill((pNVar1->fields).tween,0,0);
      (__this->fields).isUpdate = false;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarMainPlayer$$OnContinue @ 18050cb40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarMainPlayer__OnContinue(NetBarMainPlayer_o *__this,float ftime,MethodInfo *method)

{
  NetBarPlayerController_o *pNVar1;
  UnityEngine_Animator_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pNVar1 = (__this->fields).manCtrl;
  (__this->fields).workTime = ftime + (__this->fields).workTime;
  if (pNVar1 != (NetBarPlayerController_o *)0x0) {
    pUVar2 = (pNVar1->fields).animator;
    (pNVar1->fields).isUpdate = true;
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cdea0 = pcVar3;
      }
      (*DAT_1826cdea0)(pUVar2,1);
      if ((((__this->fields).isRenew == false) && ((__this->fields).isRepair == false)) &&
         ((__this->fields).isWater == false)) {
        (__this->fields).isUpdate = true;
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarMainPlayer$$GetNeed @ 18050cbe0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarMainPlayer__GetNeed
               (NetBarMainPlayer_o *__this,int32_t _state,NetBarUIGuestNeeds_o *_need,
               MethodInfo *method)

{
  NetBarGameManager_o *pNVar1;
  NetBarGameUIPanel_o *__this_00;
  NetBarNpcTable_o *__this_01;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36c4 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34890 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34894 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36c4 = '\x01';
  }
  pNVar1 = NetBarGameManager_TypeInfo->static_fields->SP;
  if ((pNVar1 != (NetBarGameManager_o *)0x0) &&
     (__this_00 = (pNVar1->fields).UIPanel, __this_00 != (NetBarGameUIPanel_o *)0x0)) {
    NetBarGameUIPanel__PlayTaskTips(__this_00,_state,true,(MethodInfo *)0x0);
    (__this->fields).isGet = true;
    (__this->fields).state = _state;
    if (_state == 0) {
      (__this->fields).flowNumber = 3;
    }
    else if (_state == 1) {
      (__this->fields).flowNumber = 2;
    }
    else if (_state == 2) {
      (__this->fields).flowNumber = 1;
    }
    (__this->fields).nowNeed = _need;
    if (((_need != (NetBarUIGuestNeeds_o *)0x0) &&
        (NetBarGameManager_TypeInfo->static_fields->SP != (NetBarGameManager_o *)0x0)) &&
       (__this_01 = (_need->fields).npc, __this_01 != (NetBarNpcTable_o *)0x0)) {
      NetBarNpcTable__ChangeStateToIdle(__this_01,(MethodInfo *)0x0);
      pNVar1 = NetBarGameManager_TypeInfo->static_fields->SP;
      if (pNVar1 != (NetBarGameManager_o *)0x0) {
        NetBarGameManager__ResetTask(pNVar1,(_need->fields).npc,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarMainPlayer$$NewNeed @ 18050cd20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarMainPlayer__NewNeed
               (NetBarMainPlayer_o *__this,NetBarUIGuestNeeds_o *_need,MethodInfo *method)

{
  NetBarGameManager_o *pNVar1;
  NetBarGameUIPanel_o *__this_00;
  NetBarNpcTable_o *__this_01;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3703 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x348d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x348d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3703 = '\x01';
  }
  pNVar1 = NetBarGameManager_TypeInfo->static_fields->SP;
  if ((pNVar1 != (NetBarGameManager_o *)0x0) &&
     (__this_00 = (pNVar1->fields).UIPanel, __this_00 != (NetBarGameUIPanel_o *)0x0)) {
    NetBarGameUIPanel__PlayTaskTips(__this_00,0,true,(MethodInfo *)0x0);
    (__this->fields).nowNeed = _need;
    (__this->fields).isGet = true;
    if ((_need != (NetBarUIGuestNeeds_o *)0x0) &&
       ((NetBarGameManager_TypeInfo->static_fields->SP != (NetBarGameManager_o *)0x0 &&
        (__this_01 = (_need->fields).npc, __this_01 != (NetBarNpcTable_o *)0x0)))) {
      NetBarNpcTable__ChangeStateToIdle(__this_01,(MethodInfo *)0x0);
      pNVar1 = NetBarGameManager_TypeInfo->static_fields->SP;
      if (pNVar1 != (NetBarGameManager_o *)0x0) {
        NetBarGameManager__ResetTask(pNVar1,(_need->fields).npc,(MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarMainPlayer$$OnTriggerEnter @ 18050ce20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarMainPlayer__OnTriggerEnter
               (NetBarMainPlayer_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  int iVar1;
  int flow;
  int state;
  NetBarGameManager_o *pNVar2;
  NetBarGameUIPanel_o *pNVar3;
  UnityEngine_Transform_o *pUVar4;
  char cVar5;
  NetBarNeedTable_o *pNVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36d2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x348e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x348e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36d2 = '\x01';
  }
  if (other == (UnityEngine_Collider_o *)0x0) {
LAB_18050d04b:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pNVar6 = (NetBarNeedTable_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (other,Method_UnityEngine_Component_GetComponent<NetBarNeedTable>__);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Inequality(pNVar6,0,0);
  if (cVar5 != '\0') {
    (__this->fields).triggerNeed = pNVar6;
    if (pNVar6 == (NetBarNeedTable_o *)0x0) goto LAB_18050d04b;
    iVar1 = (pNVar6->fields).nowState;
    if (iVar1 == -1) {
      if (((pNVar6->fields).nowFlow == -1) && ((__this->fields).state == 0)) {
        pNVar2 = NetBarGameManager_TypeInfo->static_fields->SP;
        if ((pNVar2 != (NetBarGameManager_o *)0x0) &&
           ((pNVar3 = (pNVar2->fields).UIPanel, pNVar3 != (NetBarGameUIPanel_o *)0x0 &&
            (pUVar4 = (pNVar3->fields).TaskOperationTips, pUVar4 != (UnityEngine_Transform_o *)0x0))
           )) {
          if (DAT_1826cac48 == (code *)0x0) {
            pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
            if (pcVar7 == (code *)0x0) {
              uVar9 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar9,0);
            }
            DAT_1826cac48 = pcVar7;
          }
          lVar8 = (*DAT_1826cac48)(pUVar4,6);
          if (lVar8 != 0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar7 == (code *)0x0) {
                uVar9 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar9,0);
              }
              DAT_1826cda70 = pcVar7;
            }
            lVar8 = (*DAT_1826cda70)(lVar8);
            if (lVar8 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar7 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826ccce0 = pcVar7;
              }
                    /* WARNING: Could not recover jumptable at 0x00018050d031. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*DAT_1826ccce0)(lVar8,1);
              return;
            }
          }
        }
        goto LAB_18050d04b;
      }
    }
    else {
      flow = (__this->fields).flowNumber;
      state = (__this->fields).state;
      if ((state == iVar1) && ((pNVar6->fields).nowFlow == flow)) {
        pNVar2 = NetBarGameManager_TypeInfo->static_fields->SP;
        if ((pNVar2 == (NetBarGameManager_o *)0x0) ||
           (pNVar3 = (pNVar2->fields).UIPanel, pNVar3 == (NetBarGameUIPanel_o *)0x0))
        goto LAB_18050d04b;
        NetBarGameUIPanel__PlayTaskOperationTip(pNVar3,state,flow,true,(MethodInfo *)0x0);
      }
    }
  }
  return;
}


// ==== NetBarMainPlayer$$OnTriggerExit @ 18050d080

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarMainPlayer__OnTriggerExit
               (NetBarMainPlayer_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  int state;
  NetBarNeedTable_o *pNVar1;
  NetBarGameManager_o *pNVar2;
  NetBarGameUIPanel_o *pNVar3;
  UnityEngine_Transform_o *pUVar4;
  bool bVar5;
  char cVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  code *pcVar10;
  undefined8 uVar11;
  longlong *plVar12;
  int iVar13;
  longlong *plVar14;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3642 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x348e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x348ec + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3642 = '\x01';
  }
  if (other == (UnityEngine_Collider_o *)0x0) {
LAB_18050d39b:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  lVar7 = UnityEngine_Component__GetComponent<Renderer>
                    (other,Method_UnityEngine_Component_GetComponent<NetBarNeedTable>__);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar6 = UnityEngine_Object__op_Inequality(lVar7,0,0);
  if (cVar6 != '\0') {
    pNVar1 = (__this->fields).triggerNeed;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar6 = UnityEngine_Object__op_Inequality(pNVar1,0,0);
    if (cVar6 != '\0') {
      if (lVar7 != 0) {
        lVar8 = UnityEngine_Object__get_name(lVar7,0);
        pNVar1 = (__this->fields).triggerNeed;
        if (pNVar1 != (NetBarNeedTable_o *)0x0) {
          lVar9 = UnityEngine_Object__get_name(pNVar1,0);
          if (lVar8 != lVar9) {
            if (lVar8 == 0) {
              return;
            }
            if (lVar9 == 0) {
              return;
            }
            iVar13 = *(int *)(lVar8 + 0x10);
            if (iVar13 != *(int *)(lVar9 + 0x10)) {
              return;
            }
            plVar12 = (longlong *)(lVar8 + 0x14);
            plVar14 = (longlong *)(lVar9 + 0x14);
            for (; 0xb < iVar13; iVar13 = iVar13 + -0xc) {
              if (((*plVar12 != *plVar14) || (plVar12[1] != plVar14[1])) ||
                 (plVar12[2] != plVar14[2])) {
                bVar5 = false;
                goto LAB_18050d238;
              }
              plVar12 = plVar12 + 3;
              plVar14 = plVar14 + 3;
            }
            if (0 < iVar13) {
              lVar8 = (longlong)plVar14 - (longlong)plVar12;
              do {
                if ((int)*plVar12 != *(int *)((longlong)plVar12 + lVar8)) break;
                plVar12 = (longlong *)((longlong)plVar12 + 4);
                iVar13 = iVar13 + -2;
              } while (0 < iVar13);
            }
            bVar5 = iVar13 < 1;
LAB_18050d238:
            if (!bVar5) {
              return;
            }
          }
          (__this->fields).triggerNeed = (NetBarNeedTable_o *)0x0;
          if (*(int *)(lVar7 + 0x1c) == -1) {
            if (*(int *)(lVar7 + 0x18) != -1) {
              return;
            }
            if ((__this->fields).state != 0) {
              return;
            }
            pNVar2 = NetBarGameManager_TypeInfo->static_fields->SP;
            if (((pNVar2 != (NetBarGameManager_o *)0x0) &&
                (pNVar3 = (pNVar2->fields).UIPanel, pNVar3 != (NetBarGameUIPanel_o *)0x0)) &&
               (pUVar4 = (pNVar3->fields).TaskOperationTips,
               pUVar4 != (UnityEngine_Transform_o *)0x0)) {
              if (DAT_1826cac48 == (code *)0x0) {
                pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
                if (pcVar10 == (code *)0x0) {
                  uVar11 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826cac48 = pcVar10;
              }
              lVar7 = (*DAT_1826cac48)(pUVar4,6);
              if (lVar7 != 0) {
                if (DAT_1826cda70 == (code *)0x0) {
                  pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                  if (pcVar10 == (code *)0x0) {
                    uVar11 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar11,0);
                  }
                  DAT_1826cda70 = pcVar10;
                }
                lVar7 = (*DAT_1826cda70)(lVar7);
                if (lVar7 != 0) {
                  if (DAT_1826ccce0 == (code *)0x0) {
                    pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    if (pcVar10 == (code *)0x0) {
                      uVar11 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar11,0);
                    }
                    DAT_1826ccce0 = pcVar10;
                  }
                  (*DAT_1826ccce0)(lVar7,0);
                  return;
                }
              }
            }
          }
          else {
            iVar13 = (__this->fields).flowNumber;
            state = (__this->fields).state;
            if (state != *(int *)(lVar7 + 0x1c)) {
              return;
            }
            if (*(int *)(lVar7 + 0x18) != iVar13) {
              return;
            }
            pNVar2 = NetBarGameManager_TypeInfo->static_fields->SP;
            if ((pNVar2 != (NetBarGameManager_o *)0x0) &&
               (pNVar3 = (pNVar2->fields).UIPanel, pNVar3 != (NetBarGameUIPanel_o *)0x0)) {
              NetBarGameUIPanel__PlayTaskOperationTip(pNVar3,state,iVar13,false,(MethodInfo *)0x0);
              return;
            }
          }
        }
      }
      goto LAB_18050d39b;
    }
  }
  return;
}


// ==== NetBarMainPlayer$$MissionFailed @ 18050d3d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarMainPlayer__MissionFailed(NetBarMainPlayer_o *__this,MethodInfo *method)

{
  int iVar1;
  NetBarGameManager_o *pNVar2;
  NetBarGameUIPanel_o *pNVar3;
  NetBarPlayerController_o *pNVar4;
  UnityEngine_Animator_o *pUVar5;
  code *pcVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c365b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x348c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x348cc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c365b = '\x01';
  }
  pNVar2 = NetBarGameManager_TypeInfo->static_fields->SP;
  if ((pNVar2 == (NetBarGameManager_o *)0x0) ||
     (pNVar3 = (pNVar2->fields).UIPanel, pNVar3 == (NetBarGameUIPanel_o *)0x0)) goto LAB_18050d56e;
  NetBarGameUIPanel__PlayTaskOperationTip
            (pNVar3,(__this->fields).state,(__this->fields).flowNumber,false,(MethodInfo *)0x0);
  pNVar2 = NetBarGameManager_TypeInfo->static_fields->SP;
  if ((pNVar2 == (NetBarGameManager_o *)0x0) ||
     (pNVar3 = (pNVar2->fields).UIPanel, pNVar3 == (NetBarGameUIPanel_o *)0x0)) goto LAB_18050d56e;
  NetBarGameUIPanel__PlayTaskTips(pNVar3,(__this->fields).state,false,(MethodInfo *)0x0);
  if (((__this->fields).state == 0) && (iVar1 = (__this->fields).flowNumber, iVar1 < 3)) {
    if (iVar1 - 1U < 2) goto LAB_18050d4d6;
  }
  else {
    (__this->fields).state = -1;
    (__this->fields).nowNeed = (NetBarUIGuestNeeds_o *)0x0;
    (__this->fields).flowNumber = -1;
LAB_18050d4d6:
    (__this->fields).isGet = false;
  }
  (__this->fields).nowNeed = (NetBarUIGuestNeeds_o *)0x0;
  if ((__this->fields).isRepair != false) {
    (__this->fields).workTime = (__this->fields).workTime + 0.0;
    pNVar4 = (__this->fields).manCtrl;
    if (pNVar4 == (NetBarPlayerController_o *)0x0) goto LAB_18050d56e;
    (pNVar4->fields).isUpdate = true;
    pUVar5 = (pNVar4->fields).animator;
    if (pUVar5 == (UnityEngine_Animator_o *)0x0) goto LAB_18050d56e;
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar6 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cdea0 = pcVar6;
    }
    (*DAT_1826cdea0)(pUVar5,1);
    if ((((__this->fields).isRenew == false) && ((__this->fields).isRepair == false)) &&
       ((__this->fields).isWater == false)) {
      (__this->fields).isUpdate = true;
    }
    (__this->fields).isRepair = false;
  }
  if (NetBarGameManager_TypeInfo->static_fields->SP != (NetBarGameManager_o *)0x0) {
    return;
  }
LAB_18050d56e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarMainPlayer$$GetNoodles @ 18050d590

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarMainPlayer__GetNoodles(NetBarMainPlayer_o *__this,MethodInfo *method)

{
  NetBarPlayerController_o *pNVar1;
  UnityEngine_Animator_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3685 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34898 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3489c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3685 = '\x01';
  }
  uVar6 = STR_service_2710cc8;
  pNVar1 = (__this->fields).manCtrl;
  if ((pNVar1 != (NetBarPlayerController_o *)0x0) &&
     (pUVar2 = (pNVar1->fields).animator, pUVar2 != (UnityEngine_Animator_o *)0x0)) {
    if (DAT_1826d1a40 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826d1a40 = pcVar4;
    }
    (*DAT_1826d1a40)(pUVar2,uVar6,1);
    uVar6 = STR_walk_2736828;
    pNVar1 = (__this->fields).manCtrl;
    if ((pNVar1 != (NetBarPlayerController_o *)0x0) &&
       (pUVar2 = (pNVar1->fields).animator, pUVar2 != (UnityEngine_Animator_o *)0x0)) {
      if (DAT_1826d1a40 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Animator::SetBoolString(System.String,System.Boolean)")
          ;
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826d1a40 = pcVar4;
      }
      (*DAT_1826d1a40)(pUVar2,uVar6,0);
      pUVar3 = (__this->fields).NoodlesOFF;
      if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar5 = (*DAT_1826cda70)(pUVar3);
        if (lVar5 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826ccce0 = pcVar4;
          }
          (*DAT_1826ccce0)(lVar5,1);
          pUVar3 = (__this->fields).NoodlesON;
          if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cda70 = pcVar4;
            }
            lVar5 = (*DAT_1826cda70)(pUVar3);
            if (lVar5 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar4 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826ccce0 = pcVar4;
              }
                    /* WARNING: Could not recover jumptable at 0x00018050d792. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*DAT_1826ccce0)(lVar5,0);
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


// ==== NetBarMainPlayer$$GetWater @ 18050d830

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarMainPlayer__GetWater(NetBarMainPlayer_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  NetBarPlayerController_o *pNVar2;
  UnityEngine_Animator_o *pUVar3;
  NetBarGameManager_o *pNVar4;
  NetBarGameUIPanel_o *__this_00;
  code *pcVar5;
  longlong lVar6;
  UnityEngine_Transform_o *pUVar7;
  undefined8 uVar8;
  float fVar9;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36c2 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x348b0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x348b4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36c2 = '\x01';
  }
  pUVar1 = (__this->fields).paomianAudio;
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cdea0 = pcVar5;
    }
    (*DAT_1826cdea0)(pUVar1);
    pUVar1 = (__this->fields).paomianAudio;
    if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
      if (DAT_1826d4260 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0(
                                      "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                      );
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240(
                               "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826d4260 = pcVar5;
      }
      (*DAT_1826d4260)(pUVar1);
      NetBarMainPlayer__OnWork(__this,(MethodInfo *)0x0);
      uVar8 = STR_water_2710c90;
      pNVar2 = (__this->fields).manCtrl;
      if ((pNVar2 != (NetBarPlayerController_o *)0x0) &&
         (pUVar3 = (pNVar2->fields).animator, pUVar3 != (UnityEngine_Animator_o *)0x0)) {
        if (DAT_1826d1a40 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar8 = FUN_180116240(
                                 "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826d1a40 = pcVar5;
        }
        (*DAT_1826d1a40)(pUVar3,uVar8,1);
        pUVar7 = (__this->fields).NoodlesOFF;
        if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar5 == (code *)0x0) {
              uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar8,0);
            }
            DAT_1826cda70 = pcVar5;
          }
          lVar6 = (*DAT_1826cda70)(pUVar7);
          if (lVar6 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar5 == (code *)0x0) {
                uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar8,0);
              }
              DAT_1826ccce0 = pcVar5;
            }
            (*DAT_1826ccce0)(lVar6,0);
            pUVar7 = (__this->fields).NoodlesON;
            if (pUVar7 != (UnityEngine_Transform_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar5 == (code *)0x0) {
                  uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar8,0);
                }
                DAT_1826cda70 = pcVar5;
              }
              lVar6 = (*DAT_1826cda70)(pUVar7);
              if (lVar6 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar5 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826ccce0 = pcVar5;
                }
                (*DAT_1826ccce0)(lVar6,1);
                if (DAT_1826cb258 == (code *)0x0) {
                  pcVar5 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
                  if (pcVar5 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cb258 = pcVar5;
                }
                fVar9 = (float)(*DAT_1826cb258)();
                (__this->fields).workTime = fVar9;
                (__this->fields).isWater = true;
                pNVar4 = NetBarGameManager_TypeInfo->static_fields->SP;
                if (pNVar4 != (NetBarGameManager_o *)0x0) {
                  __this_00 = (pNVar4->fields).UIPanel;
                  if (DAT_1826cdc30 == (code *)0x0) {
                    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                    if (pcVar5 == (code *)0x0) {
                      uVar8 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar8,0);
                    }
                    DAT_1826cdc30 = pcVar5;
                  }
                  pUVar7 = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
                  pNVar4 = NetBarGameManager_TypeInfo->static_fields->SP;
                  if ((pNVar4 != (NetBarGameManager_o *)0x0) &&
                     (__this_00 != (NetBarGameUIPanel_o *)0x0)) {
                    NetBarGameUIPanel__SetFollow
                              (__this_00,(__this_00->fields).playerPMTip,pUVar7,
                               (pNVar4->fields).pmoperationTime,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarMainPlayer$$NoodlesOver @ 18050dc00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarMainPlayer__NoodlesOver(NetBarMainPlayer_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  NetBarPlayerController_o *pNVar2;
  UnityEngine_Animator_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c364e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x348d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x348dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c364e = '\x01';
  }
  pUVar1 = (__this->fields).NoodlesOFF;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar1);
    if (lVar5 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(lVar5,0);
      pUVar1 = (__this->fields).NoodlesON;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar5 = (*DAT_1826cda70)(pUVar1);
        if (lVar5 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826ccce0 = pcVar4;
          }
          (*DAT_1826ccce0)(lVar5,0);
          uVar6 = STR_service_2710cc8;
          pNVar2 = (__this->fields).manCtrl;
          if ((pNVar2 != (NetBarPlayerController_o *)0x0) &&
             (pUVar3 = (pNVar2->fields).animator, pUVar3 != (UnityEngine_Animator_o *)0x0)) {
            if (DAT_1826d1a40 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0(
                                            "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                            );
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240(
                                     "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826d1a40 = pcVar4;
            }
                    /* WARNING: Could not recover jumptable at 0x00018050dda0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*DAT_1826d1a40)(pUVar3,uVar6,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarMainPlayer$$OnWork @ 18050de20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarMainPlayer__OnWork(NetBarMainPlayer_o *__this,MethodInfo *method)

{
  NetBarPlayerController_o *pNVar1;
  NetBarNeedTable_o *pNVar2;
  UnityEngine_Animator_o *pUVar3;
  undefined4 uVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c36f5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x348f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x348f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c36f5 = '\x01';
  }
  pNVar1 = (__this->fields).manCtrl;
  if (pNVar1 != (NetBarPlayerController_o *)0x0) {
    (pNVar1->fields).tween = (DG_Tweening_Tween_o *)0x0;
    pNVar2 = (__this->fields).triggerNeed;
    if (pNVar2 != (NetBarNeedTable_o *)0x0) {
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar5 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826cdc30 = pcVar5;
      }
      lVar6 = (*DAT_1826cdc30)(pNVar2);
      if (lVar6 != 0) {
        local_38 = 0;
        local_30 = 0;
        if (DAT_1826cade8 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0(
                                        "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                        );
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cade8 = pcVar5;
        }
        (*DAT_1826cade8)(lVar6,&local_38);
        uVar4 = local_30;
        local_28 = local_38;
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar5 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdc30 = pcVar5;
        }
        lVar6 = (*DAT_1826cdc30)(__this);
        if (lVar6 != 0) {
          local_38 = 0;
          local_30 = 0;
          if (DAT_1826cade8 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0(
                                          "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                          );
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cade8 = pcVar5;
          }
          (*DAT_1826cade8)(lVar6,&local_38);
          local_28 = CONCAT44(local_38._4_4_,(undefined4)local_28);
          if (DAT_1826cdc30 == (code *)0x0) {
            pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
            if (pcVar5 == (code *)0x0) {
              uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cdc30 = pcVar5;
          }
          lVar6 = (*DAT_1826cdc30)(__this);
          if (lVar6 != 0) {
            local_20 = CONCAT44(local_20._4_4_,uVar4);
            UnityEngine_Transform__LookAt(lVar6,&local_28,0);
            uVar7 = STR_walk_2736828;
            pNVar1 = (__this->fields).manCtrl;
            if ((pNVar1 != (NetBarPlayerController_o *)0x0) &&
               (pUVar3 = (pNVar1->fields).animator, pUVar3 != (UnityEngine_Animator_o *)0x0)) {
              if (DAT_1826d1a40 == (code *)0x0) {
                pcVar5 = (code *)FUN_180117fa0(
                                              "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                              );
                if (pcVar5 == (code *)0x0) {
                  uVar7 = FUN_180116240(
                                       "UnityEngine.Animator::SetBoolString(System.String,System.Boolean)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826d1a40 = pcVar5;
              }
              (*DAT_1826d1a40)(pUVar3,uVar7,0);
              (__this->fields).isUpdate = false;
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


// ==== NetBarMainPlayer$$WorkEnd @ 18050e100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarMainPlayer__WorkEnd(NetBarMainPlayer_o *__this,MethodInfo *method)

{
  NetBarPlayerController_o *pNVar1;
  UnityEngine_Animator_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pNVar1 = (__this->fields).manCtrl;
  if (pNVar1 != (NetBarPlayerController_o *)0x0) {
    pUVar2 = (pNVar1->fields).animator;
    (pNVar1->fields).isUpdate = true;
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cdea0 = pcVar3;
      }
      (*DAT_1826cdea0)(pUVar2,1);
      (__this->fields).isUpdate = true;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarMainPlayer$$GetRenew @ 18050e180

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarMainPlayer__GetRenew(NetBarMainPlayer_o *__this,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  NetBarGameManager_o *pNVar2;
  NetBarGameUIPanel_o *__this_00;
  code *pcVar3;
  UnityEngine_Transform_o *trans;
  undefined8 uVar4;
  float fVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c369f == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x348a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x348a4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c369f = '\x01';
  }
  pUVar1 = (__this->fields).jiaofeiAudio;
  if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdea0 = pcVar3;
    }
    (*DAT_1826cdea0)(pUVar1);
    pUVar1 = (__this->fields).jiaofeiAudio;
    if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
      if (DAT_1826d4260 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0(
                                      "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                      );
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240(
                               "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826d4260 = pcVar3;
      }
      (*DAT_1826d4260)(pUVar1);
      NetBarMainPlayer__OnWork(__this,(MethodInfo *)0x0);
      if (DAT_1826cb258 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cb258 = pcVar3;
      }
      fVar5 = (float)(*DAT_1826cb258)();
      (__this->fields).workTime = fVar5;
      (__this->fields).isRenew = true;
      pNVar2 = NetBarGameManager_TypeInfo->static_fields->SP;
      if (pNVar2 != (NetBarGameManager_o *)0x0) {
        __this_00 = (pNVar2->fields).UIPanel;
        if (DAT_1826cdc30 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
          if (pcVar3 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cdc30 = pcVar3;
        }
        trans = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
        pNVar2 = NetBarGameManager_TypeInfo->static_fields->SP;
        if ((pNVar2 != (NetBarGameManager_o *)0x0) && (__this_00 != (NetBarGameUIPanel_o *)0x0)) {
          NetBarGameUIPanel__SetFollow
                    (__this_00,(__this_00->fields).playerXFTip,trans,(pNVar2->fields).operationTime,
                     (MethodInfo *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarMainPlayer$$GetRepair @ 18050e3a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarMainPlayer__GetRepair(NetBarMainPlayer_o *__this,MethodInfo *method)

{
  NetBarGameManager_o *pNVar1;
  NetBarGameUIPanel_o *__this_00;
  code *pcVar2;
  UnityEngine_Transform_o *trans;
  undefined8 uVar3;
  float fVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c369d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x348a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x348ac + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c369d = '\x01';
  }
  NetBarMainPlayer__OnWork(__this,(MethodInfo *)0x0);
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cb258 = pcVar2;
  }
  fVar4 = (float)(*DAT_1826cb258)();
  (__this->fields).workTime = fVar4;
  pNVar1 = NetBarGameManager_TypeInfo->static_fields->SP;
  if (pNVar1 != (NetBarGameManager_o *)0x0) {
    NetBarGameManager__PlayPlayerAnimation(pNVar1,(MethodInfo *)0x0);
    (__this->fields).isRepair = true;
    pNVar1 = NetBarGameManager_TypeInfo->static_fields->SP;
    if (pNVar1 != (NetBarGameManager_o *)0x0) {
      __this_00 = (pNVar1->fields).UIPanel;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cdc30 = pcVar2;
      }
      trans = (UnityEngine_Transform_o *)(*DAT_1826cdc30)(__this);
      pNVar1 = NetBarGameManager_TypeInfo->static_fields->SP;
      if (pNVar1 != (NetBarGameManager_o *)0x0) {
        if (__this_00 == (NetBarGameUIPanel_o *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
        NetBarGameUIPanel__SetFollow
                  (__this_00,(__this_00->fields).playerXLTip,trans,(pNVar1->fields).xloperationTime,
                   (MethodInfo *)0x0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarMainPlayer$$PlayerXiuLiAudio @ 18050e530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarMainPlayer__PlayerXiuLiAudio(NetBarMainPlayer_o *__this,bool isPlay,MethodInfo *method)

{
  UnityEngine_AudioSource_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined7 in_register_00000011;
  
  pUVar1 = (__this->fields).xiuliAudio;
  if (isPlay) {
    if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cdea0 = pcVar2;
      }
      (*DAT_1826cdea0)(pUVar1,CONCAT71(in_register_00000011,1));
      pUVar1 = (__this->fields).xiuliAudio;
      if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
        if (DAT_1826d4260 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0(
                                        "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                        );
          if (pcVar2 == (code *)0x0) {
            uVar3 = FUN_180116240(
                                 "UnityEngine.AudioSource::PlayHelper(UnityEngine.AudioSource,System.UInt64)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar3,0);
          }
          DAT_1826d4260 = pcVar2;
        }
                    /* WARNING: Could not recover jumptable at 0x00018050e5f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826d4260)(pUVar1,0);
        return;
      }
    }
  }
  else if (pUVar1 != (UnityEngine_AudioSource_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cdea0 = pcVar2;
    }
                    /* WARNING: Could not recover jumptable at 0x00018050e585. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_1826cdea0)(pUVar1,0);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarMainPlayer$$Finish @ 18050e650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarMainPlayer__Finish(NetBarMainPlayer_o *__this,MethodInfo *method)

{
  NetBarGameManager_o *pNVar1;
  NetBarGameUIPanel_o *__this_00;
  NetBarUIGuestNeeds_o *__this_01;
  
  if (DAT_1826c3655 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x34888 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3488c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3655 = '\x01';
  }
  pNVar1 = NetBarGameManager_TypeInfo->static_fields->SP;
  if ((pNVar1 != (NetBarGameManager_o *)0x0) &&
     (__this_00 = (pNVar1->fields).UIPanel, __this_00 != (NetBarGameUIPanel_o *)0x0)) {
    NetBarGameUIPanel__PlayTaskTips(__this_00,(__this->fields).state,false,(MethodInfo *)0x0);
    __this_01 = (__this->fields).nowNeed;
    if (__this_01 != (NetBarUIGuestNeeds_o *)0x0) {
      NetBarUIGuestNeeds__Finish(__this_01,(MethodInfo *)0x0);
      (__this->fields).state = -1;
      (__this->fields).nowNeed = (NetBarUIGuestNeeds_o *)0x0;
      (__this->fields).isGet = false;
      (__this->fields).flowNumber = -1;
      if (NetBarGameManager_TypeInfo->static_fields->SP != (NetBarGameManager_o *)0x0) {
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== NetBarMainPlayer$$End @ 18050e730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarMainPlayer__End(NetBarMainPlayer_o *__this,MethodInfo *method)

{
  (__this->fields).state = -1;
  (__this->fields).nowNeed = (NetBarUIGuestNeeds_o *)0x0;
  (__this->fields).isGet = false;
  (__this->fields).flowNumber = -1;
  return;
}


// ==== NetBarMainPlayer$$NoodlesEnd @ 18050e750

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void NetBarMainPlayer__NoodlesEnd(NetBarMainPlayer_o *__this,MethodInfo *method)

{
  (__this->fields).isGet = false;
  return;
}


