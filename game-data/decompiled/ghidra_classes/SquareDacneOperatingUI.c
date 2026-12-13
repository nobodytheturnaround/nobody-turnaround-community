// ==== SquareDacneOperatingUI$$Init @ 180464650

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SquareDacneOperatingUI__Init
               (SquareDacneOperatingUI_o *__this,UnityEngine_Events_UnityAction_o *action,
               MethodInfo *method)

{
  UnityEngine_Transform_array *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  longlong lVar3;
  code *pcVar4;
  UnityEngine_Events_UnityEvent_o *pUVar5;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3373 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46310 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46314 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3373 = '\x01';
  }
  lVar3 = UnityEngine_Component__GetComponent<Renderer>
                    (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
  if (lVar3 != 0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdea0 = pcVar4;
    }
    (*DAT_1826cdea0)(lVar3,1);
    lVar3 = UnityEngine_Component__GetComponent<Renderer>
                      (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
    if (lVar3 != 0) {
      UnityEngine_Animator__Play(lVar3,STR__270fd88,0,0,0);
      pUVar5 = (UnityEngine_Events_UnityEvent_o *)
               FUN_18011e230(UnityEngine_Events_UnityEvent_TypeInfo);
      (pUVar5->fields).m_InvokeArray = (System_Object_array *)0x0;
      UnityEngine_Events_UnityEventBase___ctor(pUVar5,0);
      (__this->fields).m_event = pUVar5;
      UnityEngine_Events_UnityEventBase__RemoveAllListeners(pUVar5,0);
      pUVar5 = (__this->fields).m_event;
      if (pUVar5 != (UnityEngine_Events_UnityEvent_o *)0x0) {
        UnityEngine_Events_UnityEvent__AddListener(pUVar5,action,0);
        pUVar1 = (__this->fields).Tips;
        if (pUVar1 != (UnityEngine_Transform_array *)0x0) {
          if ((int)pUVar1->max_length == 0) {
            uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar6,0);
          }
          pUVar2 = pUVar1->m_Items[0];
          if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
            if (DAT_1826cda70 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cda70 = pcVar4;
            }
            lVar3 = (*DAT_1826cda70)(pUVar2);
            if (lVar3 != 0) {
              if (DAT_1826ccce0 == (code *)0x0) {
                pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
                if (pcVar4 == (code *)0x0) {
                  uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826ccce0 = pcVar4;
              }
              (*DAT_1826ccce0)(lVar3,1);
              pUVar1 = (__this->fields).Tips;
              if (pUVar1 != (UnityEngine_Transform_array *)0x0) {
                if ((uint)pUVar1->max_length < 2) {
                  uVar6 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar6,0);
                }
                pUVar2 = pUVar1->m_Items[1];
                if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
                  if (DAT_1826cda70 == (code *)0x0) {
                    pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                    if (pcVar4 == (code *)0x0) {
                      uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar6,0);
                    }
                    DAT_1826cda70 = pcVar4;
                  }
                  lVar3 = (*DAT_1826cda70)(pUVar2);
                  if (lVar3 != 0) {
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar4 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar4 == (code *)0x0) {
                        uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar6,0);
                      }
                      DAT_1826ccce0 = pcVar4;
                    }
                    /* WARNING: Could not recover jumptable at 0x0001804648a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*DAT_1826ccce0)(lVar3,0);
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


// ==== SquareDacneOperatingUI$$Update @ 180464940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SquareDacneOperatingUI__Update(SquareDacneOperatingUI_o *__this,MethodInfo *method)

{
  if ((__this->fields).isUpdate == false) {
    return;
  }
  SquareDacneOperatingUI__Loading(__this,(MethodInfo *)0x0);
  return;
}


// ==== SquareDacneOperatingUI$$Loading @ 180464950

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SquareDacneOperatingUI__Loading(SquareDacneOperatingUI_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_Animator_array *pUVar2;
  UnityEngine_Animator_o *pUVar3;
  UnityEngine_Transform_array *pUVar4;
  UnityEngine_GameObject_o *pUVar5;
  FrameWork_GameManager_o *pFVar6;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar7;
  bool bVar8;
  undefined4 uVar9;
  code *pcVar10;
  longlong lVar11;
  System_Action_o *pCallback;
  undefined8 uVar12;
  uint uVar13;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar13 = 0;
  if (DAT_1826c33b3 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46318 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x4631c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)();
    DAT_1826c33b3 = '\x01';
  }
  if (((__this->fields).operating1 != false) &&
     (bVar8 = SmallGameControl__getUp((MethodInfo *)0x0), bVar8)) {
    (__this->fields).isUpdate = false;
    (__this->fields).operating1 = false;
    pUVar1 = (__this->fields).AnText;
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_180464f40;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cda70 = pcVar10;
    }
    lVar11 = (*DAT_1826cda70)(pUVar1);
    if (lVar11 == 0) goto LAB_180464f40;
    UnityEngine_GameObject__SetActive(lVar11,0,0);
    lVar11 = UnityEngine_Component__GetComponent<Renderer>
                       (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
    if (lVar11 == 0) goto LAB_180464f40;
    UnityEngine_Behaviour__set_enabled(lVar11,0,0);
    pUVar2 = (__this->fields).MusicalNotes;
    if (pUVar2 == (UnityEngine_Animator_array *)0x0) goto LAB_180464f40;
    if ((int)pUVar2->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pUVar3 = pUVar2->m_Items[0];
    if (pUVar3 == (UnityEngine_Animator_o *)0x0) goto LAB_180464f40;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cda70 = pcVar10;
    }
    lVar11 = (*DAT_1826cda70)(pUVar3);
    if (lVar11 == 0) goto LAB_180464f40;
    UnityEngine_GameObject__SetActive(lVar11,0,0);
    pUVar3 = (__this->fields).NoteAnimator;
    if (pUVar3 == (UnityEngine_Animator_o *)0x0) goto LAB_180464f40;
    UnityEngine_Behaviour__set_enabled(pUVar3,1,0);
    pUVar3 = (__this->fields).NoteAnimator;
    if (pUVar3 == (UnityEngine_Animator_o *)0x0) goto LAB_180464f40;
    UnityEngine_Animator__Play(pUVar3,STR__270fd88,0,0,0);
    pUVar4 = (__this->fields).Tips;
    if (pUVar4 == (UnityEngine_Transform_array *)0x0) goto LAB_180464f40;
    if ((int)pUVar4->max_length == 0) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pUVar1 = pUVar4->m_Items[0];
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_180464f40;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cda70 = pcVar10;
    }
    lVar11 = (*DAT_1826cda70)(pUVar1);
    if (lVar11 == 0) goto LAB_180464f40;
    UnityEngine_GameObject__SetActive(lVar11,0,0);
    pUVar4 = (__this->fields).Tips;
    if (pUVar4 == (UnityEngine_Transform_array *)0x0) goto LAB_180464f40;
    if ((uint)pUVar4->max_length < 2) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    pUVar1 = pUVar4->m_Items[1];
    if (pUVar1 == (UnityEngine_Transform_o *)0x0) goto LAB_180464f40;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cda70 = pcVar10;
    }
    lVar11 = (*DAT_1826cda70)(pUVar1);
    if (lVar11 == 0) goto LAB_180464f40;
    UnityEngine_GameObject__SetActive(lVar11,1,0);
    pUVar2 = (__this->fields).MusicalNotes;
    if (pUVar2 == (UnityEngine_Animator_array *)0x0) goto LAB_180464f40;
    if ((uint)pUVar2->max_length < 2) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if (pUVar2->m_Items[1] == (UnityEngine_Animator_o *)0x0) goto LAB_180464f40;
    UnityEngine_Behaviour__set_enabled(pUVar2->m_Items[1],1,0);
    pUVar2 = (__this->fields).MusicalNotes;
    if (pUVar2 == (UnityEngine_Animator_array *)0x0) goto LAB_180464f40;
    if ((uint)pUVar2->max_length < 2) {
      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar12,0);
    }
    if (pUVar2->m_Items[1] == (UnityEngine_Animator_o *)0x0) goto LAB_180464f40;
    UnityEngine_Animator__Play(pUVar2->m_Items[1],STR__270fd88,0,0,0);
  }
  if (((__this->fields).operating2 == false) ||
     (bVar8 = SmallGameControl__danceSpace((MethodInfo *)0x0), !bVar8)) {
    return;
  }
  (__this->fields).isUpdate = false;
  (__this->fields).operating2 = false;
  pUVar3 = (__this->fields).SpaceAnimator;
  if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar10 == (code *)0x0) {
        uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar12,0);
      }
      DAT_1826cda70 = pcVar10;
    }
    lVar11 = (*DAT_1826cda70)(pUVar3);
    if (lVar11 != 0) {
      UnityEngine_GameObject__SetActive(lVar11,0,0);
      pUVar2 = (__this->fields).MusicalNotes;
      if (pUVar2 != (UnityEngine_Animator_array *)0x0) {
        if ((uint)pUVar2->max_length < 2) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        pUVar3 = pUVar2->m_Items[1];
        if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
          if (DAT_1826cda70 == (code *)0x0) {
            pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
            if (pcVar10 == (code *)0x0) {
              uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar12,0);
            }
            DAT_1826cda70 = pcVar10;
          }
          lVar11 = (*DAT_1826cda70)(pUVar3);
          if (lVar11 != 0) {
            UnityEngine_GameObject__SetActive(lVar11,0,0);
            pUVar5 = (__this->fields).BG;
            if (pUVar5 != (UnityEngine_GameObject_o *)0x0) {
              UnityEngine_GameObject__SetActive(pUVar5,0,0);
              pFVar6 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
              if (pFVar6 != (FrameWork_GameManager_o *)0x0) {
                __this_00 = (pFVar6->fields).m_CoroutineManager;
                pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                piVar7 = Method_SquareDacneOperatingUI_<Loading>b__14_0__;
                (pCallback->fields).super.super.method_ptr =
                     *Method_SquareDacneOperatingUI_<Loading>b__14_0__;
                (pCallback->fields).super.super.method = (intptr_t)piVar7;
                (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
                if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
                  FrameWork_CoroutineManager__CallDelay
                            (__this_00,DAT_182365e44,pCallback,(MethodInfo *)0x0);
                  pUVar2 = (__this->fields).EndAnimator;
                  while (pUVar2 != (UnityEngine_Animator_array *)0x0) {
                    if ((int)pUVar2->max_length <= (int)uVar13) {
                      return;
                    }
                    if (pUVar2 == (UnityEngine_Animator_array *)0x0) break;
                    if ((uint)pUVar2->max_length <= uVar13) {
                      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar12,0);
                    }
                    pUVar3 = pUVar2->m_Items[(int)uVar13];
                    if (pUVar3 == (UnityEngine_Animator_o *)0x0) break;
                    if (DAT_1826cda70 == (code *)0x0) {
                      pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
                      if (pcVar10 == (code *)0x0) {
                        uVar12 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar12,0);
                      }
                      DAT_1826cda70 = pcVar10;
                    }
                    lVar11 = (*DAT_1826cda70)(pUVar3);
                    if (lVar11 == 0) break;
                    if (DAT_1826ccce0 == (code *)0x0) {
                      pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                      if (pcVar10 == (code *)0x0) {
                        uVar12 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar12,0);
                      }
                      DAT_1826ccce0 = pcVar10;
                    }
                    (*DAT_1826ccce0)(lVar11,1);
                    pUVar2 = (__this->fields).EndAnimator;
                    if (pUVar2 == (UnityEngine_Animator_array *)0x0) break;
                    if ((uint)pUVar2->max_length <= uVar13) {
                      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar12,0);
                    }
                    pUVar3 = pUVar2->m_Items[(int)uVar13];
                    if (pUVar3 == (UnityEngine_Animator_o *)0x0) break;
                    if (DAT_1826cdea0 == (code *)0x0) {
                      pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                      if (pcVar10 == (code *)0x0) {
                        uVar12 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)")
                        ;
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar12,0);
                      }
                      DAT_1826cdea0 = pcVar10;
                    }
                    (*DAT_1826cdea0)(pUVar3,1);
                    uVar12 = STR__270fd88;
                    pUVar2 = (__this->fields).EndAnimator;
                    if (pUVar2 == (UnityEngine_Animator_array *)0x0) break;
                    if ((uint)pUVar2->max_length <= uVar13) {
                      uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                      FUN_18015bcd0(uVar12,0);
                    }
                    pUVar3 = pUVar2->m_Items[(int)uVar13];
                    if (pUVar3 == (UnityEngine_Animator_o *)0x0) break;
                    if (DAT_1826d1b88 == (code *)0x0) {
                      pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Animator::StringToHash(System.String)"
                                                  );
                      if (pcVar10 == (code *)0x0) {
                        uVar12 = FUN_180116240("UnityEngine.Animator::StringToHash(System.String)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar12,0);
                      }
                      DAT_1826d1b88 = pcVar10;
                    }
                    uVar9 = (*DAT_1826d1b88)(uVar12);
                    if (DAT_1826d19c8 == (code *)0x0) {
                      pcVar10 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Animator::Play(System.Int32,System.Int32,System.Single)"
                                                  );
                      if (pcVar10 == (code *)0x0) {
                        uVar12 = FUN_180116240(
                                              "UnityEngine.Animator::Play(System.Int32,System.Int32,System.Single)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar12,0);
                      }
                      DAT_1826d19c8 = pcVar10;
                    }
                    (*DAT_1826d19c8)(pUVar3,uVar9,0,0);
                    uVar13 = uVar13 + 1;
                    pUVar2 = (__this->fields).EndAnimator;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_180464f40:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SquareDacneOperatingUI$$Operating2Animator1End @ 1804650d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SquareDacneOperatingUI__Operating2Animator1End
               (SquareDacneOperatingUI_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c342c == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46320 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x46324 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c342c = '\x01';
  }
  pUVar1 = (__this->fields).SpaceAnimator;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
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
      pUVar1 = (__this->fields).SpaceAnimator;
      if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cdea0 = pcVar2;
        }
        (*DAT_1826cdea0)(pUVar1,1);
        pUVar1 = (__this->fields).SpaceAnimator;
        if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
          UnityEngine_Animator__Play(pUVar1,STR__270fd88,0,0,0);
          (__this->fields).operating2 = true;
          (__this->fields).isUpdate = true;
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== SquareDacneOperatingUI$$AnimatorMid @ 180465270

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SquareDacneOperatingUI__AnimatorMid(SquareDacneOperatingUI_o *__this,MethodInfo *method)

{
  (__this->fields).isUpdate = true;
  (__this->fields).operating1 = true;
  (__this->fields).operating2 = false;
  return;
}


// ==== SquareDacneOperatingUI$$<Loading>b__14_0 @ 180465280

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void SquareDacneOperatingUI__<Loading>b__14_0(SquareDacneOperatingUI_o *__this,MethodInfo *method)

{
  UnityEngine_Events_UnityEvent_o *pUVar1;
  
  pUVar1 = (__this->fields).m_event;
  if (pUVar1 == (UnityEngine_Events_UnityEvent_o *)0x0) {
    return;
  }
  UnityEngine_Events_UnityEvent__Invoke(pUVar1,0);
  return;
}


