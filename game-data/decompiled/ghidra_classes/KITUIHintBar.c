// ==== KITUIHintBar$$CreateHintBar @ 18096fd60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITUIHintBar__CreateHintBar
               (KITUIHintBar_o *__this,float min,float mid,float max,float time,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  bool bVar3;
  longlong lVar4;
  longlong lVar5;
  code *pcVar6;
  undefined8 uVar7;
  UnityEngine_RectTransform_o *pUVar8;
  UnityEngine_Vector2_Fields UVar9;
  float fVar10;
  UnityEngine_Vector2_Fields local_res8;
  float local_68;
  float fStack_64;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  
  if (DAT_1826c5011 == '\0') {
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d020 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2d024 + DAT_1826bf490),&local_60);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5011 = '\x01';
  }
  (__this->fields).maxtime = max;
  pUVar1 = (__this->fields).m_min;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    lVar4 = UnityEngine_UI_Graphic__get_rectTransform(pUVar1,0);
    fVar10 = (__this->fields).width;
    pUVar1 = (__this->fields).m_min;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      lVar5 = UnityEngine_UI_Graphic__get_rectTransform(pUVar1,0);
      if (lVar5 != 0) {
        local_res8.x = 0.0;
        local_res8.y = 0.0;
        if (DAT_1826ceea8 == (code *)0x0) {
          pcVar6 = (code *)FUN_180117fa0(
                                        "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                        );
          if (pcVar6 == (code *)0x0) {
            uVar7 = FUN_180116240(
                                 "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826ceea8 = pcVar6;
        }
        (*DAT_1826ceea8)(lVar5,&local_res8);
        _local_68 = CONCAT44(local_res8.y,(min / max) * fVar10);
        if (lVar4 != 0) {
          if (DAT_1826cefc0 == (code *)0x0) {
            pcVar6 = (code *)FUN_180117fa0(
                                          "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                          );
            if (pcVar6 == (code *)0x0) {
              uVar7 = FUN_180116240(
                                   "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                   );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar7,0);
            }
            DAT_1826cefc0 = pcVar6;
          }
          (*DAT_1826cefc0)(lVar4,&local_68);
          pUVar1 = (__this->fields).m_perfect;
          if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
            lVar4 = UnityEngine_UI_Graphic__get_rectTransform(pUVar1,0);
            fVar10 = (__this->fields).width;
            pUVar1 = (__this->fields).m_perfect;
            if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
              lVar5 = UnityEngine_UI_Graphic__get_rectTransform(pUVar1,0);
              if (lVar5 != 0) {
                local_res8.x = 0.0;
                local_res8.y = 0.0;
                if (DAT_1826ceea8 == (code *)0x0) {
                  pcVar6 = (code *)FUN_180117fa0(
                                                "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                                );
                  if (pcVar6 == (code *)0x0) {
                    uVar7 = FUN_180116240(
                                         "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar7,0);
                  }
                  DAT_1826ceea8 = pcVar6;
                }
                (*DAT_1826ceea8)(lVar5,&local_res8);
                _local_68 = CONCAT44(local_res8.y,((mid - min) / max) * fVar10);
                if (lVar4 != 0) {
                  if (DAT_1826cefc0 == (code *)0x0) {
                    pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                                  );
                    if (pcVar6 == (code *)0x0) {
                      uVar7 = FUN_180116240(
                                           "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar7,0);
                    }
                    DAT_1826cefc0 = pcVar6;
                  }
                  (*DAT_1826cefc0)(lVar4,&local_68);
                  pUVar1 = (__this->fields).m_max;
                  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
                    lVar4 = UnityEngine_UI_Graphic__get_rectTransform(pUVar1,0);
                    fVar10 = (__this->fields).width;
                    pUVar1 = (__this->fields).m_max;
                    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
                      lVar5 = UnityEngine_UI_Graphic__get_rectTransform(pUVar1,0);
                      if (lVar5 != 0) {
                        local_res8.x = 0.0;
                        local_res8.y = 0.0;
                        if (DAT_1826ceea8 == (code *)0x0) {
                          pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                                  );
                          if (pcVar6 == (code *)0x0) {
                            uVar7 = FUN_180116240(
                                                 "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar7,0);
                          }
                          DAT_1826ceea8 = pcVar6;
                        }
                        (*DAT_1826ceea8)(lVar5,&local_res8);
                        _local_68 = CONCAT44(local_res8.y,((max - mid) / max) * fVar10);
                        if (lVar4 != 0) {
                          if (DAT_1826cefc0 == (code *)0x0) {
                            pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                                  );
                            if (pcVar6 == (code *)0x0) {
                              uVar7 = FUN_180116240(
                                                  "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar7,0);
                            }
                            DAT_1826cefc0 = pcVar6;
                          }
                          (*DAT_1826cefc0)(lVar4,&local_68);
                          pUVar2 = (__this->fields).moveObj;
                          if (DAT_1826cdc30 == (code *)0x0) {
                            pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()")
                            ;
                            if (pcVar6 == (code *)0x0) {
                              uVar7 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                              FUN_180114c40(uVar7,0);
                            }
                            DAT_1826cdc30 = pcVar6;
                          }
                          lVar4 = (*DAT_1826cdc30)(__this);
                          if (lVar4 != 0) {
                            if (DAT_1826cabe8 == (code *)0x0) {
                              pcVar6 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                              if (pcVar6 == (code *)0x0) {
                                uVar7 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                                FUN_180114c40(uVar7,0);
                              }
                              DAT_1826cabe8 = pcVar6;
                            }
                            uVar7 = (*DAT_1826cabe8)(lVar4);
                            if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
                               ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
                              FUN_180125050();
                            }
                            lVar4 = UnityEngine_Object__Instantiate<object>
                                              (pUVar2,uVar7,
                                               Method_UnityEngine_Object_Instantiate<GameObject>__);
                            if (lVar4 != 0) {
                              pUVar8 = (UnityEngine_RectTransform_o *)
                                       UnityEngine_GameObject__GetComponent<Renderer>
                                                 (lVar4,
                                                  Method_UnityEngine_GameObject_GetComponent<RectTransform>__
                                                 );
                              (__this->fields).rect_move = pUVar8;
                              if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                 ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
                                FUN_180125050();
                              }
                              UVar9 = (UnityEngine_Vector2_Fields)
                                      UnityEngine_Vector2__get_zero((MethodInfo *)0x0);
                              if (pUVar8 != (UnityEngine_RectTransform_o *)0x0) {
                                local_res8 = UVar9;
                                if (DAT_1826ced28 == (code *)0x0) {
                                  pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                                  if (pcVar6 == (code *)0x0) {
                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                    FUN_180114c40(uVar7,0);
                                  }
                                  DAT_1826ced28 = pcVar6;
                                }
                                (*DAT_1826ced28)(pUVar8,&local_res8);
                                pUVar1 = (__this->fields).m_min;
                                if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
                                  if (DAT_1826cda70 == (code *)0x0) {
                                    pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                    if (pcVar6 == (code *)0x0) {
                                      uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar7,0);
                                    }
                                    DAT_1826cda70 = pcVar6;
                                  }
                                  lVar4 = (*DAT_1826cda70)(pUVar1);
                                  if (lVar4 != 0) {
                                    if (DAT_1826ccce0 == (code *)0x0) {
                                      pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                      if (pcVar6 == (code *)0x0) {
                                        uVar7 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                        FUN_180114c40(uVar7,0);
                                      }
                                      DAT_1826ccce0 = pcVar6;
                                    }
                                    (*DAT_1826ccce0)(lVar4,1);
                                    pUVar1 = (__this->fields).m_perfect;
                                    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
                                      if (DAT_1826cda70 == (code *)0x0) {
                                        pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                        if (pcVar6 == (code *)0x0) {
                                          uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                          FUN_180114c40(uVar7,0);
                                        }
                                        DAT_1826cda70 = pcVar6;
                                      }
                                      lVar4 = (*DAT_1826cda70)(pUVar1);
                                      if (lVar4 != 0) {
                                        if (DAT_1826ccce0 == (code *)0x0) {
                                          pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                          if (pcVar6 == (code *)0x0) {
                                            uVar7 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                            FUN_180114c40(uVar7,0);
                                          }
                                          DAT_1826ccce0 = pcVar6;
                                        }
                                        (*DAT_1826ccce0)(lVar4,1);
                                        if ((((RZInsert_TypeInfo->_2).bitflags2 & 2) != 0) &&
                                           ((RZInsert_TypeInfo->_2).cctor_finished == 0)) {
                                          FUN_180125050();
                                        }
                                        bVar3 = RZInsert__IsEqual(mid,max,DAT_182365c4c,
                                                                  (MethodInfo *)0x0);
                                        if (!bVar3) {
                                          pUVar1 = (__this->fields).m_max;
                                          if (pUVar1 == (UnityEngine_UI_Image_o *)0x0)
                                          goto LAB_18097048d;
                                          if (DAT_1826cda70 == (code *)0x0) {
                                            pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Component::get_gameObject()");
                                            if (pcVar6 == (code *)0x0) {
                                              uVar7 = FUN_180116240(
                                                  "UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar7,0);
                                            }
                                            DAT_1826cda70 = pcVar6;
                                          }
                                          lVar4 = (*DAT_1826cda70)(pUVar1);
                                          if (lVar4 == 0) goto LAB_18097048d;
                                          if (DAT_1826ccce0 == (code *)0x0) {
                                            pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                                            if (pcVar6 == (code *)0x0) {
                                              uVar7 = FUN_180116240(
                                                  "UnityEngine.GameObject::SetActive(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                              FUN_180114c40(uVar7,0);
                                            }
                                            DAT_1826ccce0 = pcVar6;
                                          }
                                          (*DAT_1826ccce0)(lVar4,1);
                                          fVar10 = (__this->fields).move_x;
                                          pUVar1 = (__this->fields).m_max;
                                          if (pUVar1 == (UnityEngine_UI_Image_o *)0x0)
                                          goto LAB_18097048d;
                                          lVar4 = UnityEngine_UI_Graphic__get_rectTransform
                                                            (pUVar1,0);
                                          if (lVar4 == 0) goto LAB_18097048d;
                                          local_res8 = (UnityEngine_Vector2_Fields)
                                                       UnityEngine_RectTransform__get_sizeDelta
                                                                 (lVar4,0);
                                          (__this->fields).move_x = local_res8.x + fVar10;
                                        }
                                        fVar10 = (__this->fields).move_x;
                                        pUVar1 = (__this->fields).m_min;
                                        if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
                                          lVar4 = UnityEngine_UI_Graphic__get_rectTransform
                                                            (pUVar1,0);
                                          if (lVar4 != 0) {
                                            local_res8.x = 0.0;
                                            local_res8.y = 0.0;
                                            if (DAT_1826ceea8 == (code *)0x0) {
                                              pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                                  );
                                              if (pcVar6 == (code *)0x0) {
                                                uVar7 = FUN_180116240(
                                                  "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                FUN_180114c40(uVar7,0);
                                              }
                                              DAT_1826ceea8 = pcVar6;
                                            }
                                            (*DAT_1826ceea8)(lVar4,&local_res8);
                                            fVar10 = local_res8.x + fVar10;
                                            (__this->fields).move_x = fVar10;
                                            pUVar1 = (__this->fields).m_perfect;
                                            if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
                                              lVar4 = UnityEngine_UI_Graphic__get_rectTransform
                                                                (pUVar1,0);
                                              if (lVar4 != 0) {
                                                local_res8.x = 0.0;
                                                local_res8.y = 0.0;
                                                if (DAT_1826ceea8 == (code *)0x0) {
                                                  pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                                  );
                                                  if (pcVar6 == (code *)0x0) {
                                                    uVar7 = FUN_180116240(
                                                  "UnityEngine.RectTransform::get_sizeDelta_Injected(UnityEngine.Vector2&)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                                  FUN_180114c40(uVar7,0);
                                                  }
                                                  DAT_1826ceea8 = pcVar6;
                                                }
                                                (*DAT_1826ceea8)(lVar4,&local_res8);
                                                (__this->fields).move_x = local_res8.x + fVar10;
                                                (__this->fields).startTime = time;
                                                (__this->fields).isUpdate = true;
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
LAB_18097048d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITUIHintBar$$Update @ 180970610

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITUIHintBar__Update(KITUIHintBar_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_RectTransform_o *pUVar4;
  code *pcVar5;
  undefined8 uVar6;
  float fVar7;
  undefined8 local_res8;
  undefined8 local_res18 [2];
  
  if ((__this->fields).isUpdate != false) {
    if (DAT_1826cb258 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cb258 = pcVar5;
    }
    fVar7 = (float)(*DAT_1826cb258)();
    pUVar4 = (__this->fields).rect_move;
    fVar1 = (__this->fields).startTime;
    fVar2 = (__this->fields).maxtime;
    fVar3 = (__this->fields).move_x;
    if (pUVar4 == (UnityEngine_RectTransform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    local_res8 = 0;
    if (DAT_1826cec70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240(
                             "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cec70 = pcVar5;
    }
    (*DAT_1826cec70)(pUVar4,&local_res8);
    local_res18[0] =
         CONCAT44((int)((ulonglong)local_res8 >> 0x20),((fVar7 - fVar1) / fVar2) * fVar3);
    if (DAT_1826ced28 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                    );
      if (pcVar5 == (code *)0x0) {
        uVar6 = FUN_180116240(
                             "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                             );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826ced28 = pcVar5;
    }
    (*DAT_1826ced28)(pUVar4,local_res18);
  }
  return;
}


// ==== KITUIHintBar$$Loading @ 180970760

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITUIHintBar__Loading(KITUIHintBar_o *__this,MethodInfo *method)

{
  float fVar1;
  float fVar2;
  float fVar3;
  UnityEngine_RectTransform_o *pUVar4;
  code *pcVar5;
  undefined8 uVar6;
  float fVar7;
  undefined8 local_res18;
  undefined8 local_res20;
  
  if (DAT_1826cb258 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0("UnityEngine.Time::get_time()");
    if (pcVar5 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Time::get_time()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cb258 = pcVar5;
  }
  fVar7 = (float)(*DAT_1826cb258)();
  pUVar4 = (__this->fields).rect_move;
  fVar1 = (__this->fields).startTime;
  fVar2 = (__this->fields).maxtime;
  fVar3 = (__this->fields).move_x;
  if (pUVar4 == (UnityEngine_RectTransform_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  local_res18 = 0;
  if (DAT_1826cec70 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar5 == (code *)0x0) {
      uVar6 = FUN_180116240(
                           "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cec70 = pcVar5;
  }
  (*DAT_1826cec70)(pUVar4,&local_res18);
  local_res20 = CONCAT44((int)((ulonglong)local_res18 >> 0x20),((fVar7 - fVar1) / fVar2) * fVar3);
  if (DAT_1826ced28 == (code *)0x0) {
    pcVar5 = (code *)FUN_180117fa0(
                                  "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                  );
    if (pcVar5 == (code *)0x0) {
      uVar6 = FUN_180116240(
                           "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                           );
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826ced28 = pcVar5;
  }
  (*DAT_1826ced28)(pUVar4,&local_res20);
  return;
}


