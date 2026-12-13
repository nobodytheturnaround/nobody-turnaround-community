// ==== SquareDanceUIPanel$$Start @ 1804652d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SquareDanceUIPanel__Start(SquareDanceUIPanel_o *__this,MethodInfo *method)

{
  SquareDanceUIPanel__ResetUI(__this,(MethodInfo *)0x0);
  return;
}


// ==== SquareDanceUIPanel$$ResetUI @ 1804652e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SquareDanceUIPanel__ResetUI(SquareDanceUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  LanguageTools_o *__this_00;
  System_Object_array *pars;
  longlong lVar3;
  System_String_o *pSVar4;
  undefined8 uVar5;
  code *pcVar6;
  
  if (DAT_1826c341d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46350 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46354 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c341d = '\x01';
  }
  pUVar1 = (__this->fields).IntimacyText;
  if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  __this_00 = LanguageTools__get_Inst((MethodInfo *)0x0);
  pars = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
  if (pars != (System_Object_array *)0x0) {
    if ((STR______2722b38 != (Il2CppObject *)0x0) &&
       (lVar3 = FUN_18011e180(STR______2722b38,(((pars->obj).klass)->_1).element_class), lVar3 == 0)
       ) {
      uVar5 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    if ((int)pars->max_length == 0) {
      uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar5,0);
    }
    pars->m_Items[0] = STR______2722b38;
    if (__this_00 != (LanguageTools_o *)0x0) {
      pSVar4 = LanguageTools__GetLanguage(__this_00,pars,(MethodInfo *)0x0);
      uVar5 = System_String__Concat(pSVar4,STR___color__FFF4C8_00__color__2722358,0);
      if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
                  (pUVar1,uVar5,(pUVar1->klass->vtable)._75_set_text.method);
        pUVar2 = (__this->fields).personTrans;
        if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar6 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cda70 = pcVar6;
          }
          lVar3 = (*DAT_1826cda70)(pUVar2);
          if (lVar3 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar6 == (code *)0x0) {
                uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826ccce0 = pcVar6;
            }
            (*DAT_1826ccce0)(lVar3,0);
            pUVar2 = (__this->fields).Settlement;
            if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar6 == (code *)0x0) {
                  uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar5,0);
                }
                DAT_1826cda70 = pcVar6;
              }
              lVar3 = (*DAT_1826cda70)(pUVar2);
              if (lVar3 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar6 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar6 == (code *)0x0) {
                    uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar5,0);
                  }
                  DAT_1826ccce0 = pcVar6;
                }
                (*DAT_1826ccce0)(lVar3,0);
                (__this->fields).isStart = false;
                (__this->fields).tempoColorTween = (DG_Tweening_Tween_o *)0x0;
                (__this->fields).tempoMoveTween = (DG_Tweening_Tween_o *)0x0;
                return;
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


// ==== SquareDanceUIPanel$$StartTipTrans @ 1804655c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SquareDanceUIPanel__StartTipTrans(SquareDanceUIPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_CameraManager_o *pFVar2;
  DANCEGameManager_o *pDVar3;
  code *pcVar4;
  longlong lVar5;
  UnityEngine_Transform_o *pUVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3401 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46390 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46394 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3401 = '\x01';
  }
  if ((__this->fields).isStart != false) {
    return;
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
    if (DAT_1826cabe8 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cabe8 = pcVar4;
    }
    pUVar6 = (UnityEngine_Transform_o *)(*DAT_1826cabe8)(lVar5);
    (__this->fields).canvas = pUVar6;
    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (pFVar2 = (pFVar1->fields).m_CameraManager, pFVar2 != (FrameWork_CameraManager_o *)0x0)) {
      (__this->fields).UICamera = (pFVar2->fields).UICamera;
      pDVar3 = DANCEGameManager_TypeInfo->static_fields->SP;
      if (pDVar3 != (DANCEGameManager_o *)0x0) {
        (__this->fields).target = (pDVar3->fields).PlayerTrans;
        (__this->fields).isStart = true;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SquareDanceUIPanel$$Init @ 180465730

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SquareDanceUIPanel__Init(SquareDanceUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).COMBO;
  (__this->fields).isUpdate = true;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar2 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cda70 = pcVar2;
    }
    lVar3 = (*DAT_1826cda70)(pUVar1);
    if (lVar3 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826ccce0 = pcVar2;
      }
      (*DAT_1826ccce0)(lVar3,0);
      pUVar1 = (__this->fields).MUSIC;
      if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cda70 = pcVar2;
        }
        lVar3 = (*DAT_1826cda70)(pUVar1);
        if (lVar3 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar2 == (code *)0x0) {
              uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar4,0);
            }
            DAT_1826ccce0 = pcVar2;
          }
          (*DAT_1826ccce0)(lVar3,1);
          pUVar1 = (__this->fields).STARTTRANS;
          if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar2 == (code *)0x0) {
                uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar4,0);
              }
              DAT_1826cda70 = pcVar2;
            }
            lVar3 = (*DAT_1826cda70)(pUVar1);
            if (lVar3 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar2 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar2 == (code *)0x0) {
                  uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar4,0);
                }
                DAT_1826ccce0 = pcVar2;
              }
                    /* WARNING: Could not recover jumptable at 0x0001804658a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*DAT_1826ccce0)(lVar3,0);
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


// ==== SquareDanceUIPanel$$HideComboUIPanel @ 180465940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SquareDanceUIPanel__HideComboUIPanel(SquareDanceUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_Animator_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  
  pUVar1 = (__this->fields).COMBO;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*DAT_1826cda70)(pUVar1);
    if (lVar4 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(lVar4,0);
      pUVar2 = (__this->fields).ComboAnimator;
      if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cdea0 = pcVar3;
        }
        (*DAT_1826cdea0)(pUVar2,0);
        pUVar1 = (__this->fields).MUSIC;
        if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826cda70 = pcVar3;
          }
          lVar4 = (*DAT_1826cda70)(pUVar1);
          if (lVar4 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar3 == (code *)0x0) {
                uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826ccce0 = pcVar3;
            }
                    /* WARNING: Could not recover jumptable at 0x000180465a78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*DAT_1826ccce0)(lVar4,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SquareDanceUIPanel$$FirstCountdown @ 180465b00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SquareDanceUIPanel__FirstCountdown(SquareDanceUIPanel_o *__this,float time,MethodInfo *method)

{
  DANCEGameManager_o *pDVar1;
  UnityEngine_AudioSource_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  UnityEngine_Animator_o *pUVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_AudioManager_o *__this_00;
  FrameWork_CoroutineManager_o *pFVar6;
  Il2CppObject *pIVar7;
  intptr_t *piVar8;
  code *pcVar9;
  longlong lVar10;
  System_Action_o *pSVar11;
  undefined8 uVar12;
  
  if (DAT_1826c33d7 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46338 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4633c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33d7 = '\x01';
  }
  pDVar1 = DANCEGameManager_TypeInfo->static_fields->SP;
  if ((pDVar1 != (DANCEGameManager_o *)0x0) &&
     (pUVar2 = (pDVar1->fields).audioSource, pUVar2 != (UnityEngine_AudioSource_o *)0x0)) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar9 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar9 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cdea0 = pcVar9;
    }
    (*DAT_1826cdea0)(pUVar2,1);
    pUVar3 = (__this->fields).COMBO;
    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar9 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826cda70 = pcVar9;
      }
      lVar10 = (*DAT_1826cda70)(pUVar3);
      if (lVar10 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar9 == (code *)0x0) {
            uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar12,0);
          }
          DAT_1826ccce0 = pcVar9;
        }
        (*DAT_1826ccce0)(lVar10,0);
        pUVar3 = (__this->fields).MUSIC;
        if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar9 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826cda70 = pcVar9;
          }
          lVar10 = (*DAT_1826cda70)(pUVar3);
          if (lVar10 != 0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar9 == (code *)0x0) {
                uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar12,0);
              }
              DAT_1826ccce0 = pcVar9;
            }
            (*DAT_1826ccce0)(lVar10,0);
            pUVar4 = (__this->fields).CDReturnAnima;
            if (pUVar4 != (UnityEngine_Animator_o *)0x0) {
              if (DAT_1826cda70 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                if (pcVar9 == (code *)0x0) {
                  uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar12,0);
                }
                DAT_1826cda70 = pcVar9;
              }
              lVar10 = (*DAT_1826cda70)(pUVar4);
              if (lVar10 != 0) {
                if (DAT_1826ccce0 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)"
                                                );
                  if (pcVar9 == (code *)0x0) {
                    uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar12,0);
                  }
                  DAT_1826ccce0 = pcVar9;
                }
                (*DAT_1826ccce0)(lVar10,0);
                pUVar3 = (__this->fields).SDCDText;
                if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar9 == (code *)0x0) {
                      uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar12,0);
                    }
                    DAT_1826cda70 = pcVar9;
                  }
                  lVar10 = (*DAT_1826cda70)(pUVar3);
                  if (lVar10 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar9 == (code *)0x0) {
                        uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar12,0);
                      }
                      DAT_1826ccce0 = pcVar9;
                    }
                    (*DAT_1826ccce0)(lVar10,1);
                    pUVar3 = (__this->fields).STARTTRANS;
                    if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
                      if (DAT_1826cda70 == (code *)0x0) {
                        pcVar9 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                        if (pcVar9 == (code *)0x0) {
                          uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar12,0);
                        }
                        DAT_1826cda70 = pcVar9;
                      }
                      lVar10 = (*DAT_1826cda70)(pUVar3);
                      if (lVar10 != 0) {
                        if (DAT_1826ccce0 == (code *)0x0) {
                          pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                          if (pcVar9 == (code *)0x0) {
                            uVar12 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar12,0);
                          }
                          DAT_1826ccce0 = pcVar9;
                        }
                        (*DAT_1826ccce0)(lVar10,1);
                        SquareDanceUIPanel__Countdown(__this,3,(MethodInfo *)0x0);
                        pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                        if ((pFVar5 != (FrameWork_GameManager_o *)0x0) &&
                           (__this_00 = (pFVar5->fields).m_AudioManager,
                           __this_00 != (FrameWork_AudioManager_o *)0x0)) {
                          FrameWork_AudioManager__PlaySound
                                    (__this_00,(__this->fields).CountinueAudioName,(MethodInfo *)0x0
                                    );
                          pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                          if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                            pFVar6 = (pFVar5->fields).m_CoroutineManager;
                            pSVar11 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                            piVar8 = Method_SquareDanceUIPanel_<FirstCountdown>b__47_0__;
                            (pSVar11->fields).super.super.method_ptr =
                                 *Method_SquareDanceUIPanel_<FirstCountdown>b__47_0__;
                            (pSVar11->fields).super.super.method = (intptr_t)piVar8;
                            (pSVar11->fields).super.super.m_target = (Il2CppObject *)__this;
                            if (pFVar6 != (FrameWork_CoroutineManager_o *)0x0) {
                              FrameWork_CoroutineManager__CallDelay
                                        (pFVar6,DAT_182365f50,pSVar11,(MethodInfo *)0x0);
                              pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                              if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                                pFVar6 = (pFVar5->fields).m_CoroutineManager;
                                pSVar11 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                                piVar8 = Method_SquareDanceUIPanel_<FirstCountdown>b__47_1__;
                                (pSVar11->fields).super.super.method_ptr =
                                     *Method_SquareDanceUIPanel_<FirstCountdown>b__47_1__;
                                (pSVar11->fields).super.super.method = (intptr_t)piVar8;
                                (pSVar11->fields).super.super.m_target = (Il2CppObject *)__this;
                                if (pFVar6 != (FrameWork_CoroutineManager_o *)0x0) {
                                  FrameWork_CoroutineManager__CallDelay
                                            (pFVar6,DAT_1823660ac,pSVar11,(MethodInfo *)0x0);
                                  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                  if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                                    pFVar6 = (pFVar5->fields).m_CoroutineManager;
                                    pSVar11 = (System_Action_o *)
                                              FUN_18011e230(System_Action_TypeInfo);
                                    piVar8 = Method_SquareDanceUIPanel_<FirstCountdown>b__47_2__;
                                    (pSVar11->fields).super.super.method_ptr =
                                         *Method_SquareDanceUIPanel_<FirstCountdown>b__47_2__;
                                    (pSVar11->fields).super.super.method = (intptr_t)piVar8;
                                    (pSVar11->fields).super.super.m_target = (Il2CppObject *)__this;
                                    if (pFVar6 != (FrameWork_CoroutineManager_o *)0x0) {
                                      FrameWork_CoroutineManager__CallDelay
                                                (pFVar6,DAT_18236619c,pSVar11,(MethodInfo *)0x0);
                                      pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->
                                               Instance;
                                      if (pFVar5 != (FrameWork_GameManager_o *)0x0) {
                                        pFVar6 = (pFVar5->fields).m_CoroutineManager;
                                        if ((((SquareDanceUIPanel_<>c_TypeInfo->_2).bitflags2 & 2)
                                             != 0) &&
                                           ((SquareDanceUIPanel_<>c_TypeInfo->_2).cctor_finished ==
                                            0)) {
                                          FUN_180125050();
                                        }
                                        pSVar11 = SquareDanceUIPanel_<>c_TypeInfo->static_fields->
                                                  __9__47_3;
                                        if (pSVar11 == (System_Action_o *)0x0) {
                                          if ((((SquareDanceUIPanel_<>c_TypeInfo->_2).bitflags2 & 2)
                                               != 0) &&
                                             ((SquareDanceUIPanel_<>c_TypeInfo->_2).cctor_finished
                                              == 0)) {
                                            FUN_180125050();
                                          }
                                          pIVar7 = (Il2CppObject *)
                                                   SquareDanceUIPanel_<>c_TypeInfo->static_fields->
                                                   __9;
                                          pSVar11 = (System_Action_o *)
                                                    FUN_18011e230(System_Action_TypeInfo);
                                          piVar8 = 
                                          Method_SquareDanceUIPanel_<>c_<FirstCountdown>b__47_3__;
                                          (pSVar11->fields).super.super.method_ptr =
                                               *
                                               Method_SquareDanceUIPanel_<>c_<FirstCountdown>b__47_3__
                                          ;
                                          (pSVar11->fields).super.super.method = (intptr_t)piVar8;
                                          (pSVar11->fields).super.super.m_target = pIVar7;
                                          SquareDanceUIPanel_<>c_TypeInfo->static_fields->__9__47_3
                                               = pSVar11;
                                        }
                                        if (pFVar6 != (FrameWork_CoroutineManager_o *)0x0) {
                                          FrameWork_CoroutineManager__CallDelay
                                                    (pFVar6,time,pSVar11,(MethodInfo *)0x0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SquareDanceUIPanel$$Countdown @ 180466150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SquareDanceUIPanel__Countdown(SquareDanceUIPanel_o *__this,int32_t cnt,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_Animator_o *pUVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int32_t local_res10 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_1826c3432 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46328 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4632c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3432 = '\x01';
  }
  pUVar1 = (__this->fields).CDNumberText;
  local_res10[0] = cnt;
  uVar3 = FUN_18011de60(int_TypeInfo,local_res10);
  uVar4 = STR__0__26dbc50;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  FUN_181694ea0(&local_48,uVar3);
  local_28 = (undefined4)local_48;
  uStack_24 = local_48._4_4_;
  uStack_20 = (undefined4)uStack_40;
  uStack_1c = uStack_40._4_4_;
  local_18 = (undefined4)local_38;
  uStack_14 = local_38._4_4_;
  uStack_10 = (undefined4)uStack_30;
  uStack_c = uStack_30._4_4_;
  uVar4 = System_String__FormatHelper(0,uVar4,&local_28,0);
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,uVar4,(pUVar1->klass->vtable)._75_set_text.method);
    pUVar2 = (__this->fields).CDNumAnimator;
    if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__Play(pUVar2,STR__270fd88,0,DAT_182366b58,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SquareDanceUIPanel$$EndCountdown @ 180466290

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SquareDanceUIPanel__EndCountdown(SquareDanceUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_Animator_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3422 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46330 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46334 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3422 = '\x01';
  }
  pUVar1 = (__this->fields).SDCDText;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*DAT_1826cda70)(pUVar1);
    if (lVar4 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826ccce0 = pcVar3;
      }
      (*DAT_1826ccce0)(lVar4,0);
      pUVar2 = (__this->fields).CDReturnAnima;
      if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cda70 = pcVar3;
        }
        lVar4 = (*DAT_1826cda70)(pUVar2);
        if (lVar4 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826ccce0 = pcVar3;
          }
          (*DAT_1826ccce0)(lVar4,1);
          pUVar2 = (__this->fields).CDReturnAnima;
          if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
            UnityEngine_Animator__Play(pUVar2,STR__270fd88,0,DAT_182366b58,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SquareDanceUIPanel$$ShowKeyCodePanel @ 180466480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SquareDanceUIPanel__ShowKeyCodePanel
               (SquareDanceUIPanel_o *__this,DANCEKeyCode_array *codes,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_GameObject_array *pUVar2;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  System_Collections_Generic_List_Image__o *pSVar5;
  System_Collections_Generic_List_DANCEKeyCode__o *pSVar6;
  longlong lVar7;
  undefined8 uVar8;
  uint uVar9;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  uVar9 = 0;
  if (DAT_1826c33c6 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46378 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4637c + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33c6 = '\x01';
  }
  pSVar5 = (System_Collections_Generic_List_Image__o *)
           FUN_18011e230(System_Collections_Generic_List<Image>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar5,Method_System_Collections_Generic_List<Image>__ctor__);
  (__this->fields).imgCodes = pSVar5;
  pSVar6 = (System_Collections_Generic_List_DANCEKeyCode__o *)
           FUN_18011e230(System_Collections_Generic_List<DANCEKeyCode>_TypeInfo);
  System_Collections_Generic_List<npcBriefConfig>___ctor
            (pSVar6,Method_System_Collections_Generic_List<DANCEKeyCode>__ctor__);
  (__this->fields).danceCodes = pSVar6;
  if (codes != (DANCEKeyCode_array *)0x0) {
    while( true ) {
      uVar1 = (uint)codes->max_length;
      if ((int)uVar1 <= (int)uVar9) {
        return;
      }
      pUVar2 = (__this->fields).MusicalNotes;
      if (uVar1 <= uVar9) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if (pUVar2 == (UnityEngine_GameObject_array *)0x0) break;
      if ((uint)pUVar2->max_length <= (uint)codes->m_Items[(int)uVar9]) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      pUVar3 = pUVar2->m_Items[codes->m_Items[(int)uVar9]];
      pUVar4 = (__this->fields).MusicalNotePoint;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar7 = UnityEngine_Object__Instantiate<object>
                        (pUVar3,pUVar4,Method_UnityEngine_Object_Instantiate<GameObject>__);
      if (lVar7 == 0) break;
      uVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                        (lVar7,Method_UnityEngine_GameObject_GetComponent<Image>__);
      pSVar5 = (__this->fields).imgCodes;
      if (pSVar5 == (System_Collections_Generic_List_Image__o *)0x0) break;
      System_Collections_Generic_List<lossItemInfo>__Add
                (pSVar5,uVar8,Method_System_Collections_Generic_List<Image>_Add__);
      pSVar6 = (__this->fields).danceCodes;
      if ((uint)codes->max_length <= uVar9) {
        uVar8 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar8,0);
      }
      if (pSVar6 == (System_Collections_Generic_List_DANCEKeyCode__o *)0x0) break;
      System_Collections_Generic_List<ParticleSystemVertexStream>__Add
                (pSVar6,codes->m_Items[(int)uVar9],
                 Method_System_Collections_Generic_List<DANCEKeyCode>_Add__);
      uVar9 = uVar9 + 1;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SquareDanceUIPanel$$HideKetCode @ 180466670

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SquareDanceUIPanel__HideKetCode(SquareDanceUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  UnityEngine_Vector2_o UVar7;
  code *pcVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  UnityEngine_Vector2_o local_res8;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3435 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46340 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46344 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3435 = '\x01';
  }
  (__this->fields).isColor = false;
  (__this->fields).isMove = false;
  pUVar1 = (__this->fields).tempo;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    lVar6 = UnityEngine_UI_Graphic__get_rectTransform(pUVar1,0);
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    UVar7 = UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
    if (lVar6 != 0) {
      local_res8 = UVar7;
      if (DAT_1826ced28 == (code *)0x0) {
        pcVar8 = (code *)FUN_180117fa0(
                                      "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                      );
        if (pcVar8 == (code *)0x0) {
          uVar10 = FUN_180116240(
                                "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        DAT_1826ced28 = pcVar8;
      }
      (*DAT_1826ced28)(lVar6,&local_res8);
      pUVar1 = (__this->fields).tempo;
      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
        puVar9 = (undefined4 *)
                 (*(pUVar1->klass->vtable)._22_get_color.methodPtr)
                           (&local_38,pUVar1,(pUVar1->klass->vtable)._22_get_color.method);
        uVar4 = *puVar9;
        pUVar2 = (__this->fields).tempo;
        if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
          puVar9 = (undefined4 *)
                   (*(pUVar2->klass->vtable)._22_get_color.methodPtr)
                             (&local_38,pUVar2,(pUVar2->klass->vtable)._22_get_color.method);
          local_38 = *puVar9;
          uStack_34 = puVar9[1];
          uStack_30 = puVar9[2];
          uStack_2c = puVar9[3];
          pUVar2 = (__this->fields).tempo;
          if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
            lVar6 = (*(pUVar2->klass->vtable)._22_get_color.methodPtr)
                              (&local_28,pUVar2,(pUVar2->klass->vtable)._22_get_color.method);
            uStack_34 = uStack_30;
            uStack_2c = DAT_182365f50;
            local_38 = uVar4;
            uStack_30 = *(undefined4 *)(lVar6 + 4);
            (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
                      (pUVar1,&local_38,(pUVar1->klass->vtable)._23_set_color.method);
            pUVar3 = (__this->fields).MusicalNotePoint;
            if (pUVar3 != (UnityEngine_Transform_o *)0x0) {
              if (DAT_1826ca918 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
                if (pcVar8 == (code *)0x0) {
                  uVar10 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826ca918 = pcVar8;
              }
              iVar5 = (*DAT_1826ca918)(pUVar3);
              if (0 < iVar5) {
                pUVar3 = (__this->fields).MusicalNotePoint;
                if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto LAB_180466987;
                if (DAT_1826ca918 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::get_childCount()");
                  if (pcVar8 == (code *)0x0) {
                    uVar10 = FUN_180116240("UnityEngine.Transform::get_childCount()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826ca918 = pcVar8;
                }
                iVar5 = (*DAT_1826ca918)(pUVar3);
                while (iVar5 = iVar5 + -1, -1 < iVar5) {
                  pUVar3 = (__this->fields).MusicalNotePoint;
                  if (pUVar3 == (UnityEngine_Transform_o *)0x0) goto LAB_180466987;
                  if (DAT_1826cac48 == (code *)0x0) {
                    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
                    if (pcVar8 == (code *)0x0) {
                      uVar10 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar10,0);
                    }
                    DAT_1826cac48 = pcVar8;
                  }
                  lVar6 = (*DAT_1826cac48)(pUVar3);
                  if (lVar6 == 0) goto LAB_180466987;
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar8 == (code *)0x0) {
                      uVar10 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar10,0);
                    }
                    DAT_1826cda70 = pcVar8;
                  }
                  uVar10 = (*DAT_1826cda70)(lVar6);
                  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                    FUN_180125050();
                  }
                  UnityEngine_Object__Destroy(uVar10);
                }
              }
              return;
            }
          }
        }
      }
    }
  }
LAB_180466987:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SquareDanceUIPanel$$OnStop @ 180466a00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SquareDanceUIPanel__OnStop(SquareDanceUIPanel_o *__this,MethodInfo *method)

{
  (__this->fields).isUpdate = false;
  return;
}


// ==== SquareDanceUIPanel$$OnContinue @ 180466a10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SquareDanceUIPanel__OnContinue(SquareDanceUIPanel_o *__this,MethodInfo *method)

{
  (__this->fields).isUpdate = true;
  return;
}


// ==== SquareDanceUIPanel$$Update @ 180466a20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SquareDanceUIPanel__Update(SquareDanceUIPanel_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_UI_Image_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  if ((__this->fields).isUpdate != false) {
    if ((__this->fields).isColor != false) {
      fVar1 = (__this->fields).colorCurTime;
      if (DAT_1826cb4a8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cb4a8 = pcVar3;
      }
      fVar5 = (float)(*DAT_1826cb4a8)();
      pUVar2 = (__this->fields).tempo;
      fVar5 = fVar5 + fVar1;
      (__this->fields).colorCurTime = fVar5;
      if ((__this->fields).colorTime <= fVar5) {
        (__this->fields).isColor = false;
        if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180466baa;
        local_38 = (__this->fields).targetColor.fields.r;
        fStack_34 = (__this->fields).targetColor.fields.g;
        fStack_30 = (__this->fields).targetColor.fields.b;
        fStack_2c = (__this->fields).targetColor.fields.a;
      }
      else {
        local_38 = (__this->fields).curColor.fields.r;
        fStack_34 = (__this->fields).curColor.fields.g;
        fStack_30 = (__this->fields).curColor.fields.b;
        fStack_2c = (__this->fields).curColor.fields.a;
        fVar5 = fVar5 / (__this->fields).colorTime;
        local_38 = local_38 + fVar5 * ((__this->fields).targetColor.fields.r - local_38);
        fStack_34 = fStack_34 + fVar5 * ((__this->fields).targetColor.fields.g - fStack_34);
        fStack_30 = fStack_30 + fVar5 * ((__this->fields).targetColor.fields.b - fStack_30);
        fStack_2c = fVar5 * ((__this->fields).targetColor.fields.a - fStack_2c) + fStack_2c;
        if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) {
LAB_180466baa:
                    /* WARNING: Subroutine does not return */
          FUN_18015bce0();
        }
      }
      (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                (pUVar2,&local_38,(pUVar2->klass->vtable)._23_set_color.method);
    }
    if ((__this->fields).isMove != false) {
      SquareDanceUIPanel__MoveLoading(__this,(MethodInfo *)0x0);
    }
  }
  return;
}


// ==== SquareDanceUIPanel$$ColorLoading @ 180466bd0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SquareDanceUIPanel__ColorLoading(SquareDanceUIPanel_o *__this,MethodInfo *method)

{
  float fVar1;
  UnityEngine_UI_Image_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  float fVar5;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  fVar1 = (__this->fields).colorCurTime;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cb4a8 = pcVar3;
  }
  fVar5 = (float)(*DAT_1826cb4a8)();
  pUVar2 = (__this->fields).tempo;
  fVar5 = fVar5 + fVar1;
  (__this->fields).colorCurTime = fVar5;
  if ((__this->fields).colorTime <= fVar5) {
    (__this->fields).isColor = false;
    if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180466d2d;
    local_38 = (__this->fields).targetColor.fields.r;
    fStack_34 = (__this->fields).targetColor.fields.g;
    fStack_30 = (__this->fields).targetColor.fields.b;
    fStack_2c = (__this->fields).targetColor.fields.a;
  }
  else {
    local_38 = (__this->fields).curColor.fields.r;
    fStack_34 = (__this->fields).curColor.fields.g;
    fStack_30 = (__this->fields).curColor.fields.b;
    fStack_2c = (__this->fields).curColor.fields.a;
    fVar5 = fVar5 / (__this->fields).colorTime;
    local_38 = local_38 + fVar5 * ((__this->fields).targetColor.fields.r - local_38);
    fStack_34 = fStack_34 + fVar5 * ((__this->fields).targetColor.fields.g - fStack_34);
    fStack_30 = fStack_30 + fVar5 * ((__this->fields).targetColor.fields.b - fStack_30);
    fStack_2c = fVar5 * ((__this->fields).targetColor.fields.a - fStack_2c) + fStack_2c;
    if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) {
LAB_180466d2d:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
  }
  (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
            (pUVar2,&local_38,(pUVar2->klass->vtable)._23_set_color.method);
  return;
}


// ==== SquareDanceUIPanel$$MoveLoading @ 180466d50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SquareDanceUIPanel__MoveLoading(SquareDanceUIPanel_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_UI_Image_o *pUVar4;
  code *pcVar5;
  longlong lVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  UnityEngine_Vector2_Fields local_res8;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  
  if (DAT_1826c33ff == '\0') {
    local_68 = 0;
    local_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46348 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4634c + DAT_1826bf490),&local_68);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33ff = '\x01';
  }
  fVar1 = (__this->fields).vectorCurTime;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
    DAT_1826cb4a8 = pcVar5;
  }
  fVar8 = (float)(*DAT_1826cb4a8)();
  fVar8 = fVar8 + fVar1;
  (__this->fields).vectorCurTime = fVar8;
  pUVar4 = (__this->fields).tempo;
  if ((__this->fields).vectorTime <= fVar8) {
    (__this->fields).isMove = false;
    if (pUVar4 == (UnityEngine_UI_Image_o *)0x0) goto LAB_180466fd1;
    lVar6 = UnityEngine_UI_Graphic__get_rectTransform(pUVar4,0);
    local_res8 = (__this->fields).targetVector.fields;
    if (lVar6 == 0) goto LAB_180466fd1;
    if (DAT_1826ced28 != (code *)0x0) goto LAB_180466f6f;
    pcVar5 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240(
                           "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
  }
  else {
    if (pUVar4 == (UnityEngine_UI_Image_o *)0x0) {
LAB_180466fd1:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    lVar6 = UnityEngine_UI_Graphic__get_rectTransform(pUVar4,0);
    fVar1 = (__this->fields).curVector.fields.x;
    fVar8 = (__this->fields).curVector.fields.y;
    fVar2 = (__this->fields).targetVector.fields.x;
    fVar3 = (__this->fields).targetVector.fields.y;
    if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    fVar9 = (__this->fields).vectorCurTime / (__this->fields).vectorTime;
    local_res8.y = fVar8 + (fVar3 - fVar8) * fVar9;
    local_res8.x = fVar1 + fVar9 * (fVar2 - fVar1);
    if (lVar6 == 0) goto LAB_180466fd1;
    if (DAT_1826ced28 != (code *)0x0) goto LAB_180466f6f;
    pcVar5 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar5 == (code *)0x0) {
      uVar7 = FUN_180116240(
                           "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar7,0);
    }
  }
  DAT_1826ced28 = pcVar5;
LAB_180466f6f:
  (*DAT_1826ced28)(lVar6,&local_res8);
  return;
}


// ==== SquareDanceUIPanel$$HideTempo @ 180466ff0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SquareDanceUIPanel__HideTempo(SquareDanceUIPanel_o *__this,float time,MethodInfo *method)

{
  float fVar1;
  undefined4 uVar2;
  UnityEngine_UI_Image_o *pUVar3;
  UnityEngine_Color_Fields UVar4;
  float fVar5;
  float *pfVar6;
  undefined4 *puVar7;
  longlong lVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 local_38;
  undefined4 uStack_34;
  float fStack_30;
  undefined4 uStack_2c;
  undefined1 local_28 [32];
  
  pUVar3 = (__this->fields).tempo;
  (__this->fields).isColor = false;
  (__this->fields).isMove = false;
  if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
    pfVar6 = (float *)(*(pUVar3->klass->vtable)._22_get_color.methodPtr)
                                (&local_38,pUVar3,(pUVar3->klass->vtable)._22_get_color.method);
    pUVar3 = (__this->fields).tempo;
    fVar9 = *pfVar6;
    if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
      puVar7 = (undefined4 *)
               (*(pUVar3->klass->vtable)._22_get_color.methodPtr)
                         (&local_38,pUVar3,(pUVar3->klass->vtable)._22_get_color.method);
      pUVar3 = (__this->fields).tempo;
      local_38 = *puVar7;
      uStack_34 = puVar7[1];
      fStack_30 = (float)puVar7[2];
      uStack_2c = puVar7[3];
      if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
        lVar8 = (*(pUVar3->klass->vtable)._22_get_color.methodPtr)
                          (local_28,pUVar3,(pUVar3->klass->vtable)._22_get_color.method);
        fVar5 = DAT_182365f50;
        fVar1 = *(float *)(lVar8 + 4);
        pUVar3 = (__this->fields).tempo;
        (__this->fields).curColor.fields.r = fVar9;
        (__this->fields).curColor.fields.g = fStack_30;
        (__this->fields).curColor.fields.b = fVar1;
        (__this->fields).curColor.fields.a = fVar5;
        if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
          puVar7 = (undefined4 *)
                   (*(pUVar3->klass->vtable)._22_get_color.methodPtr)
                             (local_28,pUVar3,(pUVar3->klass->vtable)._22_get_color.method,fVar9,
                              fVar9,fVar1);
          pUVar3 = (__this->fields).tempo;
          local_38 = *puVar7;
          uStack_34 = puVar7[1];
          fStack_30 = (float)puVar7[2];
          uStack_2c = puVar7[3];
          if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
            lVar8 = (*(pUVar3->klass->vtable)._22_get_color.methodPtr)
                              (local_28,pUVar3,(pUVar3->klass->vtable)._22_get_color.method);
            pUVar3 = (__this->fields).tempo;
            uVar10 = *(undefined4 *)(lVar8 + 8);
            if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
              lVar8 = (*(pUVar3->klass->vtable)._22_get_color.methodPtr)
                                (local_28,pUVar3,(pUVar3->klass->vtable)._22_get_color.method);
              uVar2 = *(undefined4 *)(lVar8 + 4);
              (__this->fields).colorTime = time;
              (__this->fields).colorCurTime = 0.0;
              UVar4.g = (float)uVar10;
              UVar4.r = (float)local_38;
              UVar4.b = (float)uVar2;
              UVar4.a = 0.0;
              (__this->fields).targetColor.fields = UVar4;
              (__this->fields).isColor = true;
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


// ==== SquareDanceUIPanel$$MoveTempo @ 1804671b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SquareDanceUIPanel__MoveTempo(SquareDanceUIPanel_o *__this,float time,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  UnityEngine_UI_Image_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  UnityEngine_Vector2_Fields local_res8;
  undefined8 local_res20;
  undefined8 local_28;
  undefined8 uStack_20;
  
  pUVar1 = (__this->fields).TempoPoint;
  if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
    local_28 = 0;
    uStack_20 = 0;
    if (DAT_1826ce680 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)"
                                    );
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ce680 = pcVar3;
    }
    (*DAT_1826ce680)(pUVar1,&local_28);
    pUVar2 = (__this->fields).tempo;
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      lVar4 = UnityEngine_UI_Graphic__get_rectTransform(pUVar2,0);
      if (lVar4 != 0) {
        local_res20 = 0;
        if (DAT_1826cec70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0(
                                        "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                        );
          if (pcVar3 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cec70 = pcVar3;
        }
        (*DAT_1826cec70)(lVar4,&local_res20);
        pUVar2 = (__this->fields).tempo;
        (__this->fields).vectorCurTime = 0.0;
        if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
          lVar4 = UnityEngine_UI_Graphic__get_rectTransform(pUVar2,0);
          if (lVar4 != 0) {
            local_res8.x = 0.0;
            local_res8.y = 0.0;
            if (DAT_1826cec70 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0(
                                            "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                            );
              if (pcVar3 == (code *)0x0) {
                uVar5 = FUN_180116240(
                                     "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                     );
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826cec70 = pcVar3;
            }
            (*DAT_1826cec70)(lVar4,&local_res8);
            (__this->fields).curVector.fields = local_res8;
            (__this->fields).vectorTime = time;
            (__this->fields).targetVector.fields.y = local_res20._4_4_;
            (__this->fields).targetVector.fields.x = (float)uStack_20;
            (__this->fields).isColor = false;
            (__this->fields).isMove = true;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SquareDanceUIPanel$$GetTempoPosXScale @ 180467370

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float SquareDanceUIPanel__GetTempoPosXScale(SquareDanceUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_RectTransform_o *pUVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  undefined8 local_res8;
  undefined8 local_18;
  undefined8 uStack_10;
  
  pUVar1 = (__this->fields).tempo;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    lVar3 = UnityEngine_UI_Graphic__get_rectTransform(pUVar1,0);
    if (lVar3 != 0) {
      local_res8 = 0;
      if (DAT_1826cec70 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240(
                               "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cec70 = pcVar4;
      }
      (*DAT_1826cec70)(lVar3,&local_res8);
      pUVar2 = (__this->fields).TempoPoint;
      if (pUVar2 != (UnityEngine_RectTransform_o *)0x0) {
        local_18 = 0;
        uStack_10 = 0;
        if (DAT_1826ce680 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240("UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)")
            ;
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826ce680 = pcVar4;
        }
        (*DAT_1826ce680)(pUVar2,&local_18);
        return (float)local_res8 / (float)uStack_10;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SquareDanceUIPanel$$ShowLightKeyCode @ 180467470

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SquareDanceUIPanel__ShowLightKeyCode
               (SquareDanceUIPanel_o *__this,int32_t len,MethodInfo *method)

{
  System_Collections_Generic_List_Image__o *pSVar1;
  UnityEngine_UI_Image_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c33cc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46380 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46384 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33cc = '\x01';
  }
  pSVar1 = (__this->fields).imgCodes;
  if (pSVar1 != (System_Collections_Generic_List_Image__o *)0x0) {
    if ((uint)(pSVar1->fields)._size <= (uint)len) {
LAB_1804675db:
                    /* WARNING: Subroutine does not return */
      System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
    }
    pUVar2 = ((pSVar1->fields)._items)->m_Items[len];
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdea0 = pcVar3;
      }
      (*DAT_1826cdea0)(pUVar2,1);
      pSVar1 = (__this->fields).imgCodes;
      if (pSVar1 != (System_Collections_Generic_List_Image__o *)0x0) {
        if ((uint)(pSVar1->fields)._size <= (uint)len) goto LAB_1804675db;
        pUVar2 = ((pSVar1->fields)._items)->m_Items[len];
        if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
          lVar4 = UnityEngine_Component__GetComponent<Renderer>
                            (pUVar2,Method_UnityEngine_Component_GetComponent<Animator>__);
          if (lVar4 != 0) {
            if (DAT_1826cdea0 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
              if (pcVar3 == (code *)0x0) {
                uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar5,0);
              }
              DAT_1826cdea0 = pcVar3;
            }
            (*DAT_1826cdea0)(lVar4,1);
            UnityEngine_Animator__Play(lVar4,STR__270fd88,0,0,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SquareDanceUIPanel$$ShowDarkKeyCode @ 180467620

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SquareDanceUIPanel__ShowDarkKeyCode(SquareDanceUIPanel_o *__this,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  System_Collections_Generic_List_Image__o *pSVar4;
  uint uVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar5 = 0;
  if (DAT_1826c33be == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46360 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46364 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33be = '\x01';
  }
  pSVar4 = (__this->fields).imgCodes;
  if (pSVar4 != (System_Collections_Generic_List_Image__o *)0x0) {
    lVar6 = 0x20;
    while( true ) {
      if ((pSVar4->fields)._size <= (int)uVar5) {
        return;
      }
      if (pSVar4 == (System_Collections_Generic_List_Image__o *)0x0) break;
      if ((uint)(pSVar4->fields)._size <= uVar5) {
LAB_180467791:
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar2 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar6 + -0x20);
      if (lVar2 == 0) break;
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cdea0 = pcVar1;
      }
      (*DAT_1826cdea0)(lVar2,0);
      pSVar4 = (__this->fields).imgCodes;
      if (pSVar4 == (System_Collections_Generic_List_Image__o *)0x0) break;
      if ((uint)(pSVar4->fields)._size <= uVar5) goto LAB_180467791;
      lVar2 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar6 + -0x20);
      if ((lVar2 == 0) ||
         (lVar2 = UnityEngine_Component__GetComponent<Renderer>
                            (lVar2,Method_UnityEngine_Component_GetComponent<Animator>__),
         lVar2 == 0)) break;
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cdea0 = pcVar1;
      }
      (*DAT_1826cdea0)(lVar2,0);
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + 8;
      pSVar4 = (__this->fields).imgCodes;
      if (pSVar4 == (System_Collections_Generic_List_Image__o *)0x0) break;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SquareDanceUIPanel$$ShowAddCombo @ 1804677d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SquareDanceUIPanel__ShowAddCombo(SquareDanceUIPanel_o *__this,int32_t cnt,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_Animator_o *pUVar2;
  UnityEngine_UI_Text_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int32_t local_res8 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_1826c33e0 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46358 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4635c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33e0 = '\x01';
  }
  pUVar1 = (__this->fields).COMBO;
  if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar1);
    if (lVar5 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(lVar5,1);
      pUVar2 = (__this->fields).ComboAnimator;
      if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826cdea0 = pcVar4;
        }
        (*DAT_1826cdea0)(pUVar2,1);
        pUVar2 = (__this->fields).ComboAnimator;
        if (pUVar2 != (UnityEngine_Animator_o *)0x0) {
          UnityEngine_Animator__Play(pUVar2,STR__270fd88,0,DAT_182366b58,0);
          pUVar1 = (__this->fields).COMPOTrans;
          if (pUVar1 != (UnityEngine_Transform_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar4 == (code *)0x0) {
                uVar7 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar7,0);
              }
              DAT_1826cda70 = pcVar4;
            }
            lVar5 = (*DAT_1826cda70)(pUVar1);
            if (lVar5 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar4 == (code *)0x0) {
                  uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar7,0);
                }
                DAT_1826ccce0 = pcVar4;
              }
              (*DAT_1826ccce0)(lVar5,1);
              pUVar3 = (__this->fields).CompoNumText;
              local_res8[0] = cnt;
              uVar6 = FUN_18011de60(int_TypeInfo,local_res8);
              uVar7 = STR__0__26dbc50;
              local_48 = 0;
              uStack_40 = 0;
              local_38 = 0;
              uStack_30 = 0;
              FUN_181694ea0(&local_48,uVar6);
              local_28 = (undefined4)local_48;
              uStack_24 = local_48._4_4_;
              uStack_20 = (undefined4)uStack_40;
              uStack_1c = uStack_40._4_4_;
              local_18 = (undefined4)local_38;
              uStack_14 = local_38._4_4_;
              uStack_10 = (undefined4)uStack_30;
              uStack_c = uStack_30._4_4_;
              uVar7 = System_String__FormatHelper(0,uVar7,&local_28,0);
              if (pUVar3 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000180467a2d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*(pUVar3->klass->vtable)._75_set_text.methodPtr)
                          (pUVar3,uVar7,(pUVar3->klass->vtable)._75_set_text.method);
                return;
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


// ==== SquareDanceUIPanel$$ShowSubCombo @ 180467ab0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SquareDanceUIPanel__ShowSubCombo(SquareDanceUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  longlong lVar6;
  undefined4 local_res8 [2];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_1826c33ab == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46388 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4638c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33ab = '\x01';
  }
  pUVar1 = (__this->fields).CompoNumText;
  local_res8[0] = 0;
  uVar3 = FUN_18011de60(int_TypeInfo,local_res8);
  uVar4 = STR__0__26dbc50;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  FUN_181694ea0(&local_48,uVar3);
  local_28 = (undefined4)local_48;
  uStack_24 = local_48._4_4_;
  uStack_20 = (undefined4)uStack_40;
  uStack_1c = uStack_40._4_4_;
  local_18 = (undefined4)local_38;
  uStack_14 = local_38._4_4_;
  uStack_10 = (undefined4)uStack_30;
  uStack_c = uStack_30._4_4_;
  uVar4 = System_String__FormatHelper(0,uVar4,&local_28,0);
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,uVar4,(pUVar1->klass->vtable)._75_set_text.method);
    pUVar2 = (__this->fields).COMPOTrans;
    if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      lVar6 = (*DAT_1826cda70)(pUVar2);
      if (lVar6 != 0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar5 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826ccce0 = pcVar5;
        }
                    /* WARNING: Could not recover jumptable at 0x000180467c18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826ccce0)(lVar6,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SquareDanceUIPanel$$ShowJudging @ 180467c50

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SquareDanceUIPanel__ShowJudging(SquareDanceUIPanel_o *__this,int32_t cnt,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c337b == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46370 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46374 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c337b = '\x01';
  }
  pUVar1 = (__this->fields).scoringCom;
  pUVar2 = (__this->fields).SCORINGTrans;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar3 = UnityEngine_Object__Instantiate<object>
                    (pUVar1,pUVar2,Method_UnityEngine_Object_Instantiate<GameObject>__);
  if (lVar3 == 0) goto LAB_180467f9b;
  lVar3 = UnityEngine_GameObject__GetComponent<Renderer>
                    (lVar3,Method_UnityEngine_GameObject_GetComponent<SDUIScoringCom>__);
  if (cnt == 0) {
    if ((lVar3 == 0) || (lVar6 = *(longlong *)(lVar3 + 0x28), lVar6 == 0)) goto LAB_180467f9b;
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdea0 = pcVar4;
    }
    (*DAT_1826cdea0)(lVar6,1);
    lVar6 = *(longlong *)(lVar3 + 0x30);
    if (lVar6 == 0) goto LAB_180467f9b;
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdea0 = pcVar4;
    }
    (*DAT_1826cdea0)(lVar6,0);
    lVar6 = *(longlong *)(lVar3 + 0x38);
    if (lVar6 == 0) goto LAB_180467f9b;
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
LAB_180467eed:
      DAT_1826cdea0 = pcVar4;
    }
LAB_180467ef4:
    (*DAT_1826cdea0)(lVar6,0);
  }
  else {
    if ((cnt == 1) || (cnt == 2)) {
      if ((lVar3 == 0) || (lVar6 = *(longlong *)(lVar3 + 0x38), lVar6 == 0)) goto LAB_180467f9b;
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdea0 = pcVar4;
      }
      (*DAT_1826cdea0)(lVar6,1);
      lVar6 = *(longlong *)(lVar3 + 0x28);
      if (lVar6 == 0) goto LAB_180467f9b;
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cdea0 = pcVar4;
      }
      (*DAT_1826cdea0)(lVar6,0);
      lVar6 = *(longlong *)(lVar3 + 0x30);
      if (lVar6 == 0) goto LAB_180467f9b;
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        goto LAB_180467eed;
      }
      goto LAB_180467ef4;
    }
    if (lVar3 == 0) goto LAB_180467f9b;
    if (cnt == 3) {
      if (*(longlong *)(lVar3 + 0x30) == 0) goto LAB_180467f9b;
      UnityEngine_Behaviour__set_enabled(*(longlong *)(lVar3 + 0x30),1,0);
      if (*(longlong *)(lVar3 + 0x28) == 0) goto LAB_180467f9b;
      UnityEngine_Behaviour__set_enabled(*(longlong *)(lVar3 + 0x28),0,0);
      if (*(longlong *)(lVar3 + 0x38) == 0) goto LAB_180467f9b;
      UnityEngine_Behaviour__set_enabled(*(longlong *)(lVar3 + 0x38),0,0);
    }
  }
  lVar6 = *(longlong *)(lVar3 + 0x20);
  if (lVar6 != 0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826cdea0 = pcVar4;
    }
    (*DAT_1826cdea0)(lVar6,1);
    if (*(longlong *)(lVar3 + 0x20) != 0) {
      UnityEngine_Animator__Play(*(longlong *)(lVar3 + 0x20),STR__270fd88,0,DAT_182366b58,0);
      return;
    }
  }
LAB_180467f9b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SquareDanceUIPanel$$ShowEndUIPanel @ 180468020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SquareDanceUIPanel__ShowEndUIPanel
               (SquareDanceUIPanel_o *__this,int32_t ___,int32_t hg,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_Transform_o *pUVar2;
  UnityEngine_Animator_o *pUVar3;
  UnityEngine_UI_Text_o *pUVar4;
  DANCEGameManager_o *pDVar5;
  DANCECntroller_o *pDVar6;
  FrameWork_PlayerManager_o *pFVar7;
  PlayerDataSystem_o *pPVar8;
  UnityEngine_UI_Button_o *pUVar9;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar10;
  undefined8 *puVar11;
  int iVar12;
  code *pcVar13;
  longlong lVar14;
  LanguageTools_o *pLVar15;
  System_Object_array *pSVar16;
  System_String_o *pSVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  NPCFriendShip_o *pNVar20;
  int32_t ship;
  int32_t iVar21;
  int32_t local_78 [2];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar21 = 0;
  if (DAT_1826c3397 == '\0') {
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46368 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4636c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3397 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
       (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0))
      && (FrameWork_AudioManager__PlaySound(__this_00,STR_SDEnd_26daf70,(MethodInfo *)0x0),
         DANCEGameManager_TypeInfo->static_fields->SP != (DANCEGameManager_o *)0x0)) &&
     (pUVar2 = (__this->fields).Settlement, pUVar2 != (UnityEngine_Transform_o *)0x0)) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar13 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar13 == (code *)0x0) {
        uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar19,0);
      }
      DAT_1826cda70 = pcVar13;
    }
    lVar14 = (*DAT_1826cda70)(pUVar2);
    if (lVar14 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar13 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar13 == (code *)0x0) {
          uVar19 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar19,0);
        }
        DAT_1826ccce0 = pcVar13;
      }
      (*DAT_1826ccce0)(lVar14,1);
      pUVar3 = (__this->fields).SettlementAnima;
      if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar13 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar13 == (code *)0x0) {
            uVar19 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar19,0);
          }
          DAT_1826cdea0 = pcVar13;
        }
        (*DAT_1826cdea0)(pUVar3,1);
        pUVar3 = (__this->fields).SettlementAnima;
        if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
          UnityEngine_Animator__Play(pUVar3,STR__270fd88,0,DAT_182366b58,0);
          pUVar4 = (__this->fields).SettScoreNumber;
          if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
          pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
          if (pSVar16 != (System_Object_array *)0x0) {
            if ((STR____2705998 != (Il2CppObject *)0x0) &&
               (lVar14 = FUN_18011e180(STR____2705998,(((pSVar16->obj).klass)->_1).element_class),
               lVar14 == 0)) {
              uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar19,0);
            }
            if ((int)pSVar16->max_length == 0) {
              uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar19,0);
            }
            pSVar16->m_Items[0] = STR____2705998;
            if (pLVar15 != (LanguageTools_o *)0x0) {
              pSVar17 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
              local_78[0] = ___;
              uVar18 = FUN_18011de60(int_TypeInfo,local_78);
              uVar19 = STR___0__2721e20;
              local_70 = 0;
              uStack_68 = 0;
              local_60 = 0;
              uStack_58 = 0;
              FUN_181694ea0(&local_70,uVar18);
              local_48 = local_70;
              uStack_40 = uStack_68;
              local_38 = (undefined4)local_60;
              uStack_34 = local_60._4_4_;
              uStack_30 = (undefined4)uStack_58;
              uStack_2c = uStack_58._4_4_;
              uVar19 = System_String__FormatHelper(0,uVar19,&local_48,0);
              uVar19 = System_String__Concat(pSVar17,STR___2705e58,uVar19,0);
              if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                          (pUVar4,uVar19,(pUVar4->klass->vtable)._75_set_text.method);
                pDVar5 = DANCEGameManager_TypeInfo->static_fields->SP;
                if (pDVar5 != (DANCEGameManager_o *)0x0) {
                  DANCEGameManager__SaveData(pDVar5,(MethodInfo *)0x0);
                  ship = 0;
                  pDVar5 = DANCEGameManager_TypeInfo->static_fields->SP;
                  if ((pDVar5 != (DANCEGameManager_o *)0x0) &&
                     (pDVar6 = (pDVar5->fields).danceCtrl, pDVar6 != (DANCECntroller_o *)0x0)) {
                    if ((pDVar5->fields).Sum <= (pDVar6->fields).level) {
                      if (DAT_1826cef00 == (code *)0x0) {
                        pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                                  );
                        if (pcVar13 == (code *)0x0) {
                          uVar19 = FUN_180116240(
                                                "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                                );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar19,0);
                        }
                        DAT_1826cef00 = pcVar13;
                      }
                      iVar12 = (*DAT_1826cef00)(1);
                      ship = iVar12 - (int)((float)hg * DAT_182366940);
                    }
                    pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                    if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                        (pFVar7 = (pFVar1->fields).m_PlayerManager,
                        pFVar7 != (FrameWork_PlayerManager_o *)0x0)) &&
                       (pPVar8 = (pFVar7->fields).GetPlayerDataSystem,
                       pPVar8 != (PlayerDataSystem_o *)0x0)) {
                      PlayerDataSystem__SetNPCPersionShip(pPVar8,0x7e2c,ship,(MethodInfo *)0x0);
                      pUVar4 = (__this->fields).PersonText;
                      if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
                      pSVar16 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
                      if (pSVar16 != (System_Object_array *)0x0) {
                        if ((STR____2703ec0 != (Il2CppObject *)0x0) &&
                           (lVar14 = FUN_18011e180(STR____2703ec0,
                                                   (((pSVar16->obj).klass)->_1).element_class),
                           lVar14 == 0)) {
                          uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar19,0);
                        }
                        if ((int)pSVar16->max_length == 0) {
                          uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar19,0);
                        }
                        pSVar16->m_Items[0] = STR____2703ec0;
                        if (pLVar15 != (LanguageTools_o *)0x0) {
                          pSVar17 = LanguageTools__GetLanguage(pLVar15,pSVar16,(MethodInfo *)0x0);
                          local_78[0] = ship;
                          uVar19 = FUN_18011de60(int_TypeInfo,local_78);
                          uVar19 = System_String__Concat(pSVar17,STR___2710a28,uVar19,0);
                          if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                            (*(pUVar4->klass->vtable)._75_set_text.methodPtr)(pUVar4,uVar19);
                            pUVar2 = (__this->fields).personTrans;
                            if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
                              if (DAT_1826cda70 == (code *)0x0) {
                                pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                if (pcVar13 == (code *)0x0) {
                                  uVar19 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                  FUN_180114c40(uVar19,0);
                                }
                                DAT_1826cda70 = pcVar13;
                              }
                              lVar14 = (*DAT_1826cda70)(pUVar2);
                              if (lVar14 != 0) {
                                if (DAT_1826ccce0 == (code *)0x0) {
                                  pcVar13 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                  if (pcVar13 == (code *)0x0) {
                                    uVar19 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar19,0);
                                  }
                                  DAT_1826ccce0 = pcVar13;
                                }
                                (*DAT_1826ccce0)(lVar14,1);
                                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                                if (((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
                                    (pFVar7 = (pFVar1->fields).m_PlayerManager,
                                    pFVar7 != (FrameWork_PlayerManager_o *)0x0)) &&
                                   (pPVar8 = (pFVar7->fields).GetPlayerDataSystem,
                                   pPVar8 != (PlayerDataSystem_o *)0x0)) {
                                  pNVar20 = PlayerDataSystem__GetNPCShipInfo
                                                      (pPVar8,0x7e2c,(MethodInfo *)0x0);
                                  if (pNVar20 != (NPCFriendShip_o *)0x0) {
                                    iVar21 = (pNVar20->fields).friendship;
                                  }
                                  pUVar4 = (__this->fields).IntimacyText;
                                  pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                  pSVar16 = (System_Object_array *)
                                            FUN_18010dcc0(object___TypeInfo,1);
                                  if (pSVar16 != (System_Object_array *)0x0) {
                                    if ((STR______2722b38 != (Il2CppObject *)0x0) &&
                                       (lVar14 = FUN_18011e180(STR______2722b38,
                                                               (((pSVar16->obj).klass)->_1).
                                                               element_class), lVar14 == 0)) {
                                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar19,0);
                                    }
                                    if ((int)pSVar16->max_length == 0) {
                                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                      FUN_18015bcd0(uVar19,0);
                                    }
                                    pSVar16->m_Items[0] = STR______2722b38;
                                    if (pLVar15 != (LanguageTools_o *)0x0) {
                                      pSVar17 = LanguageTools__GetLanguage
                                                          (pLVar15,pSVar16,(MethodInfo *)0x0);
                                      local_78[0] = iVar21;
                                      uVar18 = FUN_18011de60(int_TypeInfo,local_78);
                                      uVar19 = STR___color__FFF4C8__0___color__2722ac0;
                                      local_70 = 0;
                                      uStack_68 = 0;
                                      local_60 = 0;
                                      uStack_58 = 0;
                                      FUN_181694ea0(&local_70,uVar18);
                                      local_48 = local_70;
                                      uStack_40 = uStack_68;
                                      local_38 = (undefined4)local_60;
                                      uStack_34 = local_60._4_4_;
                                      uStack_30 = (undefined4)uStack_58;
                                      uStack_2c = uStack_58._4_4_;
                                      uVar19 = System_String__FormatHelper(0,uVar19,&local_48,0);
                                      uVar19 = System_String__Concat(pSVar17,uVar19,0);
                                      if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                                        (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                                                  (pUVar4,uVar19,
                                                   (pUVar4->klass->vtable)._75_set_text.method);
                                        pUVar4 = (__this->fields).IntimacyText;
                                        if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                                          uVar19 = UnityEngine_Component__GetComponent<Renderer>
                                                             (pUVar4,
                                                  Method_UnityEngine_Component_GetComponent<RectTransform>__
                                                  );
                                          if ((((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).
                                                bitflags2 & 2) != 0) &&
                                             ((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).
                                              cctor_finished == 0)) {
                                            FUN_180125050();
                                          }
                                          UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate
                                                    (uVar19,0);
                                          pUVar4 = (__this->fields).PrefectText;
                                          pDVar5 = DANCEGameManager_TypeInfo->static_fields->SP;
                                          if (pDVar5 != (DANCEGameManager_o *)0x0) {
                                            local_78[0] = (pDVar5->fields).PrefectVal;
                                            uVar18 = FUN_18011de60(int_TypeInfo,local_78);
                                            uVar19 = STR__0__26dbc50;
                                            local_70 = 0;
                                            uStack_68 = 0;
                                            local_60 = 0;
                                            uStack_58 = 0;
                                            FUN_181694ea0(&local_70,uVar18);
                                            local_48 = local_70;
                                            uStack_40 = uStack_68;
                                            local_38 = (undefined4)local_60;
                                            uStack_34 = local_60._4_4_;
                                            uStack_30 = (undefined4)uStack_58;
                                            uStack_2c = uStack_58._4_4_;
                                            uVar19 = System_String__FormatHelper
                                                               (0,uVar19,&local_48,0);
                                            pLVar15 = LanguageTools__get_Inst((MethodInfo *)0x0);
                                            pSVar16 = (System_Object_array *)
                                                      FUN_18010dcc0(object___TypeInfo,1);
                                            if (pSVar16 != (System_Object_array *)0x0) {
                                              if ((STR___2721c90 != (Il2CppObject *)0x0) &&
                                                 (lVar14 = FUN_18011e180(STR___2721c90,
                                                                         (((pSVar16->obj).klass)->_1
                                                                         ).element_class),
                                                 lVar14 == 0)) {
                                                uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar19,0);
                                              }
                                              if ((int)pSVar16->max_length == 0) {
                                                uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                FUN_18015bcd0(uVar19,0);
                                              }
                                              pSVar16->m_Items[0] = STR___2721c90;
                                              if (pLVar15 != (LanguageTools_o *)0x0) {
                                                pSVar17 = LanguageTools__GetLanguage
                                                                    (pLVar15,pSVar16,
                                                                     (MethodInfo *)0x0);
                                                uVar19 = System_String__Concat(uVar19,pSVar17,0);
                                                if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                                                  (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                                                            (pUVar4,uVar19,
                                                             (pUVar4->klass->vtable)._75_set_text.
                                                             method);
                                                  pUVar4 = (__this->fields).GreatText;
                                                  pDVar5 = DANCEGameManager_TypeInfo->static_fields
                                                           ->SP;
                                                  if (pDVar5 != (DANCEGameManager_o *)0x0) {
                                                    local_78[0] = (pDVar5->fields).GreatVal;
                                                    uVar18 = FUN_18011de60(int_TypeInfo,local_78);
                                                    uVar19 = STR__0__26dbc50;
                                                    local_70 = 0;
                                                    uStack_68 = 0;
                                                    local_60 = 0;
                                                    uStack_58 = 0;
                                                    FUN_181694ea0(&local_70,uVar18);
                                                    local_48 = local_70;
                                                    uStack_40 = uStack_68;
                                                    local_38 = (undefined4)local_60;
                                                    uStack_34 = local_60._4_4_;
                                                    uStack_30 = (undefined4)uStack_58;
                                                    uStack_2c = uStack_58._4_4_;
                                                    uVar19 = System_String__FormatHelper
                                                                       (0,uVar19,&local_48,0);
                                                    pLVar15 = LanguageTools__get_Inst
                                                                        ((MethodInfo *)0x0);
                                                    pSVar16 = (System_Object_array *)
                                                              FUN_18010dcc0(object___TypeInfo,1);
                                                    if (pSVar16 != (System_Object_array *)0x0) {
                                                      if ((STR___2721c90 != (Il2CppObject *)0x0) &&
                                                         (lVar14 = FUN_18011e180(STR___2721c90,
                                                                                 (((pSVar16->obj).
                                                                                  klass)->_1).
                                                                                 element_class),
                                                         lVar14 == 0)) {
                                                        uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                        FUN_18015bcd0(uVar19,0);
                                                      }
                                                      if ((int)pSVar16->max_length == 0) {
                                                        uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                        FUN_18015bcd0(uVar19,0);
                                                      }
                                                      pSVar16->m_Items[0] = STR___2721c90;
                                                      if (pLVar15 != (LanguageTools_o *)0x0) {
                                                        pSVar17 = LanguageTools__GetLanguage
                                                                            (pLVar15,pSVar16,
                                                                             (MethodInfo *)0x0);
                                                        uVar19 = System_String__Concat
                                                                           (uVar19,pSVar17,0);
                                                        if (pUVar4 != (UnityEngine_UI_Text_o *)0x0)
                                                        {
                                                          (*(pUVar4->klass->vtable)._75_set_text.
                                                            methodPtr)(pUVar4,uVar19,
                                                                       (pUVar4->klass->vtable).
                                                                       _75_set_text.method);
                                                          pUVar4 = (__this->fields).MissText;
                                                          pDVar5 = DANCEGameManager_TypeInfo->
                                                                   static_fields->SP;
                                                          if (pDVar5 != (DANCEGameManager_o *)0x0) {
                                                            local_78[0] = (pDVar5->fields).MissVal;
                                                            uVar18 = FUN_18011de60(int_TypeInfo,
                                                                                   local_78);
                                                            uVar19 = STR__0__26dbc50;
                                                            local_70 = 0;
                                                            uStack_68 = 0;
                                                            local_60 = 0;
                                                            uStack_58 = 0;
                                                            FUN_181694ea0(&local_70,uVar18);
                                                            local_48 = local_70;
                                                            uStack_40 = uStack_68;
                                                            local_38 = (undefined4)local_60;
                                                            uStack_34 = local_60._4_4_;
                                                            uStack_30 = (undefined4)uStack_58;
                                                            uStack_2c = uStack_58._4_4_;
                                                            uVar19 = System_String__FormatHelper
                                                                               (0,uVar19,&local_48,0
                                                                               );
                                                            pLVar15 = LanguageTools__get_Inst
                                                                                ((MethodInfo *)0x0);
                                                            pSVar16 = (System_Object_array *)
                                                                      FUN_18010dcc0(
                                                  object___TypeInfo,1);
                                                  if (pSVar16 != (System_Object_array *)0x0) {
                                                    if ((STR___2721c90 != (Il2CppObject *)0x0) &&
                                                       (lVar14 = FUN_18011e180(STR___2721c90,
                                                                               (((pSVar16->obj).
                                                                                klass)->_1).
                                                                               element_class),
                                                       lVar14 == 0)) {
                                                      uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar19,0);
                                                    }
                                                    if ((int)pSVar16->max_length == 0) {
                                                      uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                      FUN_18015bcd0(uVar19,0);
                                                    }
                                                    pSVar16->m_Items[0] = STR___2721c90;
                                                    if (pLVar15 != (LanguageTools_o *)0x0) {
                                                      pSVar17 = LanguageTools__GetLanguage
                                                                          (pLVar15,pSVar16,
                                                                           (MethodInfo *)0x0);
                                                      uVar19 = System_String__Concat
                                                                         (uVar19,pSVar17,0);
                                                      if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                                                        (*(pUVar4->klass->vtable)._75_set_text.
                                                          methodPtr)(pUVar4,uVar19,
                                                                     (pUVar4->klass->vtable).
                                                                     _75_set_text.method);
                                                        pUVar4 = (__this->fields).SumText;
                                                        pDVar5 = DANCEGameManager_TypeInfo->
                                                                 static_fields->SP;
                                                        if (pDVar5 != (DANCEGameManager_o *)0x0) {
                                                          local_78[0] = (pDVar5->fields).ComboSumVal
                                                          ;
                                                          uVar18 = FUN_18011de60(int_TypeInfo,
                                                                                 local_78);
                                                          uVar19 = STR__0__26dbc50;
                                                          local_70 = 0;
                                                          uStack_68 = 0;
                                                          local_60 = 0;
                                                          uStack_58 = 0;
                                                          FUN_181694ea0(&local_70,uVar18);
                                                          local_48 = local_70;
                                                          uStack_40 = uStack_68;
                                                          local_38 = (undefined4)local_60;
                                                          uStack_34 = local_60._4_4_;
                                                          uStack_30 = (undefined4)uStack_58;
                                                          uStack_2c = uStack_58._4_4_;
                                                          uVar19 = System_String__FormatHelper
                                                                             (0,uVar19,&local_48,0);
                                                          pLVar15 = LanguageTools__get_Inst
                                                                              ((MethodInfo *)0x0);
                                                          pSVar16 = (System_Object_array *)
                                                                    FUN_18010dcc0(object___TypeInfo,
                                                                                  1);
                                                          if (pSVar16 != (System_Object_array *)0x0)
                                                          {
                                                            if ((STR___2721c90 !=
                                                                 (Il2CppObject *)0x0) &&
                                                               (lVar14 = FUN_18011e180(STR___2721c90
                                                                                       ,(((pSVar16->
                                                                                          obj).klass
                                                                                         )->_1).
                                                  element_class), lVar14 == 0)) {
                                                    uVar19 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar19,0);
                                                  }
                                                  if ((int)pSVar16->max_length == 0) {
                                                    uVar19 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                                                    FUN_18015bcd0(uVar19,0);
                                                  }
                                                  pSVar16->m_Items[0] = STR___2721c90;
                                                  if (pLVar15 != (LanguageTools_o *)0x0) {
                                                    pSVar17 = LanguageTools__GetLanguage
                                                                        (pLVar15,pSVar16,
                                                                         (MethodInfo *)0x0);
                                                    uVar19 = System_String__Concat(uVar19,pSVar17,0)
                                                    ;
                                                    if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
                                                      (*(pUVar4->klass->vtable)._75_set_text.
                                                        methodPtr)(pUVar4,uVar19,
                                                                   (pUVar4->klass->vtable).
                                                                   _75_set_text.method);
                                                      pUVar9 = (__this->fields).SettlementBtn;
                                                      if (pUVar9 != (UnityEngine_UI_Button_o *)0x0)
                                                      {
                                                        pUVar10 = (pUVar9->fields).m_OnClick;
                                                        pDVar5 = DANCEGameManager_TypeInfo->
                                                                 static_fields->SP;
                                                        lVar14 = FUN_18011e230(
                                                  UnityEngine_Events_UnityAction_TypeInfo);
                                                  puVar11 = Method_DANCEGameManager_GameOver__;
                                                  *(undefined8 *)(lVar14 + 0x10) =
                                                       *Method_DANCEGameManager_GameOver__;
                                                  *(undefined8 **)(lVar14 + 0x28) = puVar11;
                                                  *(DANCEGameManager_o **)(lVar14 + 0x20) = pDVar5;
                                                  if (pUVar10 !=
                                                      (UnityEngine_UI_Button_ButtonClickedEvent_o *)
                                                      0x0) {
                                                    UnityEngine_Events_UnityEvent__AddListener
                                                              (pUVar10,lVar14,0);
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


// ==== SquareDanceUIPanel$$ShowTempo @ 180468d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SquareDanceUIPanel__ShowTempo
               (SquareDanceUIPanel_o *__this,float _scale,float _width,int32_t cnt,
               MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  UnityEngine_UI_Image_array *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_res8;
  undefined8 local_40;
  undefined8 uStack_38;
  
  pUVar1 = (__this->fields).TempoPoint;
  if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
    local_40 = 0;
    uStack_38 = 0;
    if (DAT_1826ce680 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)"
                                    );
      if (pcVar3 == (code *)0x0) {
        uVar5 = FUN_180116240("UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar5,0);
      }
      DAT_1826ce680 = pcVar3;
    }
    (*DAT_1826ce680)(pUVar1,&local_40);
    pUVar2 = (__this->fields).Tempos;
    if (pUVar2 != (UnityEngine_UI_Image_array *)0x0) {
      if ((uint)pUVar2->max_length <= (uint)cnt) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      if (pUVar2->m_Items[cnt] != (UnityEngine_UI_Image_o *)0x0) {
        lVar4 = UnityEngine_UI_Graphic__get_rectTransform(pUVar2->m_Items[cnt],0);
        if (lVar4 != 0) {
          local_res8 = 0;
          if (DAT_1826ceea8 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0(
                                          "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                          );
            if (pcVar3 == (code *)0x0) {
              uVar5 = FUN_180116240(
                                   "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar5,0);
            }
            DAT_1826ceea8 = pcVar3;
          }
          (*DAT_1826ceea8)(lVar4,&local_res8);
          pUVar2 = (__this->fields).Tempos;
          if (pUVar2 != (UnityEngine_UI_Image_array *)0x0) {
            if ((uint)pUVar2->max_length <= (uint)cnt) {
              uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar5,0);
            }
            if (pUVar2->m_Items[cnt] != (UnityEngine_UI_Image_o *)0x0) {
              lVar4 = UnityEngine_UI_Graphic__get_rectTransform(pUVar2->m_Items[cnt],0);
              if (lVar4 != 0) {
                local_res8 = CONCAT44(local_res8._4_4_,
                                      (float)uStack_38 * _width + (float)uStack_38 * _width);
                if (DAT_1826cefc0 == (code *)0x0) {
                  pcVar3 = (code *)FUN_180117fa0(
                                                "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                                );
                  if (pcVar3 == (code *)0x0) {
                    uVar5 = FUN_180116240(
                                         "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar5,0);
                  }
                  DAT_1826cefc0 = pcVar3;
                }
                (*DAT_1826cefc0)(lVar4,&local_res8);
                pUVar2 = (__this->fields).Tempos;
                if (pUVar2 != (UnityEngine_UI_Image_array *)0x0) {
                  if ((uint)pUVar2->max_length <= (uint)cnt) {
                    uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar5,0);
                  }
                  if (pUVar2->m_Items[cnt] != (UnityEngine_UI_Image_o *)0x0) {
                    lVar4 = UnityEngine_UI_Graphic__get_rectTransform(pUVar2->m_Items[cnt],0);
                    if (lVar4 != 0) {
                      local_res8 = 0;
                      if (DAT_1826cec70 == (code *)0x0) {
                        pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                        if (pcVar3 == (code *)0x0) {
                          uVar5 = FUN_180116240(
                                               "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                               );
                    /* WARNING: Subroutine does not return */
                          FUN_180114c40(uVar5,0);
                        }
                        DAT_1826cec70 = pcVar3;
                      }
                      (*DAT_1826cec70)(lVar4,&local_res8);
                      pUVar2 = (__this->fields).Tempos;
                      if (pUVar2 != (UnityEngine_UI_Image_array *)0x0) {
                        if ((uint)pUVar2->max_length <= (uint)cnt) {
                          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                          FUN_18015bcd0(uVar5,0);
                        }
                        if (pUVar2->m_Items[cnt] != (UnityEngine_UI_Image_o *)0x0) {
                          lVar4 = UnityEngine_UI_Graphic__get_rectTransform(pUVar2->m_Items[cnt],0);
                          if (lVar4 != 0) {
                            local_res8 = CONCAT44(local_res8._4_4_,
                                                  (_scale - _width) * (float)uStack_38);
                            if (DAT_1826ced28 == (code *)0x0) {
                              pcVar3 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                              if (pcVar3 == (code *)0x0) {
                                uVar5 = FUN_180116240(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar5,0);
                              }
                              DAT_1826ced28 = pcVar3;
                            }
                            (*DAT_1826ced28)(lVar4,&local_res8);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SquareDanceUIPanel$$<FirstCountdown>b__47_0 @ 1804690a0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SquareDanceUIPanel__<FirstCountdown>b__47_0(SquareDanceUIPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c336f == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46398 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4639c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c336f = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,(__this->fields).CountinueAudioName,(MethodInfo *)0x0)
  ;
  SquareDanceUIPanel__Countdown(__this,2,(MethodInfo *)0x0);
  return;
}


// ==== SquareDanceUIPanel$$<FirstCountdown>b__47_1 @ 180469150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SquareDanceUIPanel__<FirstCountdown>b__47_1(SquareDanceUIPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c337d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x463a0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x463a4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c337d = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,(__this->fields).CountinueAudioName,(MethodInfo *)0x0)
  ;
  SquareDanceUIPanel__Countdown(__this,1,(MethodInfo *)0x0);
  return;
}


// ==== SquareDanceUIPanel$$<FirstCountdown>b__47_2 @ 180469200

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SquareDanceUIPanel__<FirstCountdown>b__47_2(SquareDanceUIPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  
  if (DAT_1826c3429 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x463a8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x463ac + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3429 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  FrameWork_AudioManager__PlaySound(__this_00,(__this->fields).StartAudioName,(MethodInfo *)0x0);
  SquareDanceUIPanel__EndCountdown(__this,(MethodInfo *)0x0);
  return;
}


// ==== SquareDanceUIPanel.<>c$$.cctor @ 1804692b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SquareDanceUIPanel_<>c___cctor(MethodInfo *method)

{
  SquareDanceUIPanel___c_o *pSVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c338d == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x534d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x534d4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c338d = '\x01';
  }
  pSVar1 = (SquareDanceUIPanel___c_o *)FUN_18011e230(SquareDanceUIPanel_<>c_TypeInfo);
  SquareDanceUIPanel_<>c_TypeInfo->static_fields->__9 = pSVar1;
  return;
}


// ==== SquareDanceUIPanel.<>c$$<FirstCountdown>b__47_3 @ 180469330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SquareDanceUIPanel_<>c__<FirstCountdown>b__47_3
               (SquareDanceUIPanel___c_o *__this,MethodInfo *method)

{
  DANCEGameManager_o *__this_00;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c33e1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50b40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x50b44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c33e1 = '\x01';
  }
  __this_00 = DANCEGameManager_TypeInfo->static_fields->SP;
  if (__this_00 == (DANCEGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  DANCEGameManager__GameStart(__this_00,(MethodInfo *)0x0);
  return;
}


