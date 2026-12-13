// ==== BearDecisionBox$$get_getTime @ 1802da2d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

float BearDecisionBox__get_getTime(BearDecisionBox_o *__this,MethodInfo *method)

{
  return (__this->fields).nowTime;
}


// ==== BearDecisionBox$$Init @ 1806dc020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearDecisionBox__Init
               (BearDecisionBox_o *__this,UnityEngine_Vector2Int_o _pos,BearTime_o *_timeCom,
               RZBearUIPanel_o *_uipanel,UnityEngine_Sprite_o *_bg,UnityEngine_Sprite_o *_keycode,
               int32_t _dir,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  UnityEngine_Animator_o *pUVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  float fVar7;
  undefined8 local_48;
  ulonglong uStack_40;
  undefined8 local_38;
  
  if (DAT_1826c4206 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbdd0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbdd4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4206 = '\x01';
  }
  pUVar1 = (__this->fields).bg;
  if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1806dc62e;
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar2 == (code *)0x0) {
      uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar6,0);
    }
    DAT_1826cdea0 = pcVar2;
  }
  (*DAT_1826cdea0)(pUVar1,1);
  if (_timeCom == (BearTime_o *)0x0) goto LAB_1806dc62e;
  fVar7 = (((_timeCom->fields).display + (_timeCom->fields).create) / (_timeCom->fields).perfect) *
          DAT_182365e44;
  (__this->fields).judCirSizeMax = fVar7;
  (__this->fields).judCirSizeAdd = fVar7 - DAT_182365f50;
  (__this->fields).pos.fields = _pos.fields;
  (__this->fields).directionID = _dir;
  if (_dir == 0) {
LAB_1806dc145:
    pUVar1 = (__this->fields).dirImg;
    if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1806dc62e;
    lVar3 = UnityEngine_Component__GetComponent<Renderer>
                      (pUVar1,Method_UnityEngine_Component_GetComponent<RectTransform>__);
    if (lVar3 == 0) goto LAB_1806dc62e;
    uStack_40 = uStack_40 & 0xffffffff00000000;
LAB_1806dc16e:
    local_48 = 0;
    UnityEngine_Transform__Rotate(lVar3,&local_48,1);
  }
  else {
    if (_dir == 1) {
      pUVar1 = (__this->fields).dirImg;
      if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1806dc62e;
      lVar3 = UnityEngine_Component__GetComponent<Renderer>
                        (pUVar1,Method_UnityEngine_Component_GetComponent<RectTransform>__);
      if (lVar3 == 0) goto LAB_1806dc62e;
      uStack_40 = CONCAT44(uStack_40._4_4_,DAT_18236674c);
      goto LAB_1806dc16e;
    }
    if (_dir == 2) {
      pUVar1 = (__this->fields).dirImg;
      if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1806dc62e;
      lVar3 = UnityEngine_Component__GetComponent<Renderer>
                        (pUVar1,Method_UnityEngine_Component_GetComponent<RectTransform>__);
      if (lVar3 == 0) goto LAB_1806dc62e;
      uStack_40 = CONCAT44(uStack_40._4_4_,DAT_1823666ec);
      goto LAB_1806dc16e;
    }
    if (_dir == 3) {
      pUVar1 = (__this->fields).dirImg;
      if (pUVar1 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1806dc62e;
      lVar3 = UnityEngine_Component__GetComponent<Renderer>
                        (pUVar1,Method_UnityEngine_Component_GetComponent<RectTransform>__);
      if (lVar3 == 0) goto LAB_1806dc62e;
      uStack_40 = CONCAT44(uStack_40._4_4_,DAT_182366a9c);
      goto LAB_1806dc16e;
    }
    if (_dir == 4) goto LAB_1806dc145;
  }
  pUVar1 = (__this->fields).bg;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_sprite(pUVar1,_bg,0);
    pUVar1 = (__this->fields).dirImg;
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_UI_Image__set_sprite(pUVar1,_keycode,0);
      (__this->fields).timeCom = _timeCom;
      (__this->fields).uiPanel = _uipanel;
      pUVar4 = (UnityEngine_Animator_o *)
               UnityEngine_Component__GetComponent<Renderer>
                         (__this,Method_UnityEngine_Component_GetComponent<Animator>__);
      (__this->fields).thisAnimator = pUVar4;
      if (pUVar4 != (UnityEngine_Animator_o *)0x0) {
        if (DAT_1826cdea0 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
          if (pcVar2 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cdea0 = pcVar2;
        }
        (*DAT_1826cdea0)(pUVar4,0);
        pUVar1 = (__this->fields).dirCirImg;
        if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
          if (DAT_1826cdea0 == (code *)0x0) {
            pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
            if (pcVar2 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826cdea0 = pcVar2;
          }
          (*DAT_1826cdea0)(pUVar1,0);
          pUVar1 = (__this->fields).judWordImg;
          if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
            if (DAT_1826cdea0 == (code *)0x0) {
              pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
              if (pcVar2 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cdea0 = pcVar2;
            }
            (*DAT_1826cdea0)(pUVar1,0);
            pUVar1 = (__this->fields).judCirImg;
            if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
              lVar3 = UnityEngine_UI_Graphic__get_rectTransform(pUVar1,0);
              fVar7 = (__this->fields).judCirSizeMax;
              if ((((UnityEngine_Vector2_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Vector2_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              if (lVar3 != 0) {
                local_48 = CONCAT44(fVar7,fVar7);
                uStack_40 = uStack_40 & 0xffffffff00000000;
                if (DAT_1826cae70 == (code *)0x0) {
                  pcVar2 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar2 == (code *)0x0) {
                    uVar6 = FUN_180116240(
                                         "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar6,0);
                  }
                  DAT_1826cae70 = pcVar2;
                }
                (*DAT_1826cae70)(lVar3,&local_48);
                pUVar1 = (__this->fields).bg;
                if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
                  puVar5 = (undefined8 *)
                           (*(pUVar1->klass->vtable)._22_get_color.methodPtr)
                                     (&local_48,pUVar1,(pUVar1->klass->vtable)._22_get_color.method)
                  ;
                  local_48 = *puVar5;
                  uStack_40 = puVar5[1];
                  pUVar1 = (__this->fields).bg;
                  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
                    uStack_40 = uStack_40 & 0xffffffff;
                    (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
                              (pUVar1,&local_48,(pUVar1->klass->vtable)._23_set_color.method);
                    pUVar1 = (__this->fields).dirImg;
                    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
                      puVar5 = (undefined8 *)
                               (*(pUVar1->klass->vtable)._22_get_color.methodPtr)
                                         (&local_48,pUVar1,
                                          (pUVar1->klass->vtable)._22_get_color.method);
                      local_48 = *puVar5;
                      uStack_40 = puVar5[1];
                      pUVar1 = (__this->fields).dirImg;
                      if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
                        uStack_40 = uStack_40 & 0xffffffff;
                        (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
                                  (pUVar1,&local_48,(pUVar1->klass->vtable)._23_set_color.method);
                        pUVar1 = (__this->fields).judCirImg;
                        if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
                          puVar5 = (undefined8 *)
                                   (*(pUVar1->klass->vtable)._22_get_color.methodPtr)
                                             (&local_48,pUVar1,
                                              (pUVar1->klass->vtable)._22_get_color.method);
                          local_48 = *puVar5;
                          uStack_40 = puVar5[1];
                          pUVar1 = (__this->fields).judCirImg;
                          if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
                            uStack_40 = uStack_40 & 0xffffffff;
                            (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
                                      (pUVar1,&local_48,(pUVar1->klass->vtable)._23_set_color.method
                                      );
                            pUVar1 = (__this->fields).dirCirImg;
                            if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
                              puVar5 = (undefined8 *)
                                       (*(pUVar1->klass->vtable)._22_get_color.methodPtr)
                                                 (&local_48,pUVar1,
                                                  (pUVar1->klass->vtable)._22_get_color.method);
                              local_48 = *puVar5;
                              uStack_40 = puVar5[1];
                              pUVar1 = (__this->fields).dirCirImg;
                              if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
                                uStack_40 = uStack_40 & 0xffffffff;
                                (*(pUVar1->klass->vtable)._23_set_color.methodPtr)
                                          (pUVar1,&local_48,
                                           (pUVar1->klass->vtable)._23_set_color.method);
                                pUVar1 = (__this->fields).judCirImg;
                                if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
                                  if (DAT_1826cdea0 == (code *)0x0) {
                                    pcVar2 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                                    if (pcVar2 == (code *)0x0) {
                                      uVar6 = FUN_180116240(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                    /* WARNING: Subroutine does not return */
                                      FUN_180114c40(uVar6,0);
                                    }
                                    DAT_1826cdea0 = pcVar2;
                                  }
                                  (*DAT_1826cdea0)(pUVar1,1);
                                  (__this->fields).nowTime = 0.0;
                                  (__this->fields).isUpdate = true;
                                  (__this->fields).isJudge = false;
                                  (__this->fields).isDestroy = false;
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
LAB_1806dc62e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BearDecisionBox$$Update @ 1806dc6b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearDecisionBox__Update(BearDecisionBox_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  
  if (((__this->fields).isUpdate != false) && ((__this->fields).isDestroy == false)) {
    fVar1 = (__this->fields).nowTime;
    if (DAT_1826cb4a8 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cb4a8 = pcVar2;
    }
    fVar4 = (float)(*DAT_1826cb4a8)();
    (__this->fields).nowTime = fVar4 + fVar1;
    if ((__this->fields).isJudge != false) {
      BearDecisionBox__OnJudge(__this,(MethodInfo *)0x0);
      return;
    }
    BearDecisionBox__KeyCodeAndBgChangeAlpha(__this,(MethodInfo *)0x0);
  }
  return;
}


// ==== BearDecisionBox$$Loading @ 1806dc740

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearDecisionBox__Loading(BearDecisionBox_o *__this,MethodInfo *method)

{
  float fVar1;
  code *pcVar2;
  undefined8 uVar3;
  float fVar4;
  
  fVar1 = (__this->fields).nowTime;
  if (DAT_1826cb4a8 == (code *)0x0) {
    pcVar2 = (code *)FUN_180117fa0("UnityEngine.Time::get_deltaTime()");
    if (pcVar2 == (code *)0x0) {
      uVar3 = FUN_180116240("UnityEngine.Time::get_deltaTime()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar3,0);
    }
    DAT_1826cb4a8 = pcVar2;
  }
  fVar4 = (float)(*DAT_1826cb4a8)();
  (__this->fields).nowTime = fVar4 + fVar1;
  if ((__this->fields).isJudge == false) {
    BearDecisionBox__KeyCodeAndBgChangeAlpha(__this,(MethodInfo *)0x0);
    return;
  }
  BearDecisionBox__OnJudge(__this,(MethodInfo *)0x0);
  return;
}


// ==== BearDecisionBox$$OnJudge @ 1806dc7d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearDecisionBox__OnJudge(BearDecisionBox_o *__this,MethodInfo *method)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  BearTime_o *pBVar6;
  UnityEngine_UI_Image_o *pUVar7;
  undefined8 *puVar8;
  longlong lVar9;
  code *pcVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  undefined8 local_48;
  undefined8 uStack_40;
  
  pBVar6 = (__this->fields).timeCom;
  if ((__this->fields).isPerfect == false) {
    if (pBVar6 == (BearTime_o *)0x0) goto LAB_1806dcac5;
    pUVar7 = (__this->fields).dirCirImg;
    pfVar1 = &(__this->fields).nowTime;
    fVar12 = *pfVar1 / (pBVar6->fields).perfect;
    if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1806dcac5;
    puVar8 = (undefined8 *)
             (*(pUVar7->klass->vtable)._22_get_color.methodPtr)
                       (&local_48,pUVar7,(pUVar7->klass->vtable)._22_get_color.method);
    pUVar7 = (__this->fields).dirCirImg;
    local_48 = *puVar8;
    uStack_40 = puVar8[1];
    if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1806dcac5;
    uStack_40 = CONCAT44(fVar12,(int)uStack_40);
    (*(pUVar7->klass->vtable)._23_set_color.methodPtr)
              (pUVar7,&local_48,(pUVar7->klass->vtable)._23_set_color.method);
    pUVar7 = (__this->fields).judCirImg;
    if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1806dcac5;
    lVar9 = UnityEngine_UI_Graphic__get_rectTransform(pUVar7,0);
    fVar12 = DAT_182365f50 - fVar12 * (__this->fields).perFloat;
    if (lVar9 == 0) goto LAB_1806dcac5;
    local_48 = CONCAT44(fVar12,fVar12);
    uStack_40 = CONCAT44(uStack_40._4_4_,0x3f800000);
    if (DAT_1826cae70 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar10 == (code *)0x0) {
        uVar11 = FUN_180116240(
                              "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cae70 = pcVar10;
    }
    (*DAT_1826cae70)(lVar9,&local_48);
    pBVar6 = (__this->fields).timeCom;
    if (pBVar6 == (BearTime_o *)0x0) goto LAB_1806dcac5;
    if ((pBVar6->fields).perfect <= *pfVar1) {
      (__this->fields).isPerfect = true;
    }
  }
  else {
    fVar12 = (__this->fields).nowTime;
    if (pBVar6 == (BearTime_o *)0x0) goto LAB_1806dcac5;
    pUVar7 = (__this->fields).dirCirImg;
    fVar2 = (pBVar6->fields).perfect;
    fVar3 = (pBVar6->fields).display;
    if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1806dcac5;
    puVar8 = (undefined8 *)
             (*(pUVar7->klass->vtable)._22_get_color.methodPtr)
                       (&local_48,pUVar7,(pUVar7->klass->vtable)._22_get_color.method);
    fVar13 = DAT_182365f50;
    pUVar7 = (__this->fields).dirCirImg;
    local_48 = *puVar8;
    uStack_40 = puVar8[1];
    if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1806dcac5;
    uStack_40 = CONCAT44(DAT_182365f50 - (fVar12 - fVar2) / (fVar3 - fVar2),(int)uStack_40);
    (*(pUVar7->klass->vtable)._23_set_color.methodPtr)
              (pUVar7,&local_48,(pUVar7->klass->vtable)._23_set_color.method);
    pBVar6 = (__this->fields).timeCom;
    if (pBVar6 == (BearTime_o *)0x0) goto LAB_1806dcac5;
    fVar12 = (pBVar6->fields).display;
    fVar2 = (__this->fields).perFloat;
    fVar3 = (pBVar6->fields).perfect;
    fVar4 = (__this->fields).nowTime;
    fVar5 = (pBVar6->fields).perfect;
    pUVar7 = (__this->fields).judCirImg;
    if (pUVar7 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1806dcac5;
    lVar9 = UnityEngine_UI_Graphic__get_rectTransform(pUVar7,0);
    fVar13 = fVar13 - (((fVar13 - fVar2) / (fVar12 - fVar3)) * (fVar4 - fVar5) +
                      (__this->fields).perFloat);
    if (lVar9 == 0) goto LAB_1806dcac5;
    local_48 = CONCAT44(fVar13,fVar13);
    uStack_40 = CONCAT44(uStack_40._4_4_,0x3f800000);
    if (DAT_1826cae70 == (code *)0x0) {
      pcVar10 = (code *)FUN_180117fa0(
                                     "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                     );
      if (pcVar10 == (code *)0x0) {
        uVar11 = FUN_180116240(
                              "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                              );
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar11,0);
      }
      DAT_1826cae70 = pcVar10;
    }
    (*DAT_1826cae70)(lVar9,&local_48);
  }
  pBVar6 = (__this->fields).timeCom;
  if (pBVar6 != (BearTime_o *)0x0) {
    if ((pBVar6->fields).display <= (__this->fields).nowTime) {
      (__this->fields).isDestroy = true;
    }
    return;
  }
LAB_1806dcac5:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BearDecisionBox$$KeyCodeAndBgChangeAlpha @ 1806dcb00

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearDecisionBox__KeyCodeAndBgChangeAlpha(BearDecisionBox_o *__this,MethodInfo *method)

{
  BearTime_o *pBVar1;
  UnityEngine_UI_Image_o *pUVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  longlong lVar5;
  code *pcVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  float fStack_1c;
  
  pBVar1 = (__this->fields).timeCom;
  if (pBVar1 != (BearTime_o *)0x0) {
    pUVar2 = (__this->fields).bg;
    fVar9 = (__this->fields).nowTime / (pBVar1->fields).create;
    if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
      puVar3 = (undefined8 *)
               (*(pUVar2->klass->vtable)._22_get_color.methodPtr)
                         (&local_28,pUVar2,(pUVar2->klass->vtable)._22_get_color.method);
      pUVar2 = (__this->fields).bg;
      fVar8 = fVar9 * (__this->fields).alphaBG;
      uVar7 = *puVar3;
      uStack_30 = puVar3[1];
      local_38 = uVar7;
      if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
        local_38._0_4_ = (undefined4)uVar7;
        local_38._4_4_ = (undefined4)((ulonglong)uVar7 >> 0x20);
        uStack_30 = CONCAT44(fVar8,(undefined4)uStack_30);
        local_28 = (undefined4)local_38;
        uStack_24 = local_38._4_4_;
        uStack_20 = (undefined4)uStack_30;
        fStack_1c = fVar8;
        (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                  (pUVar2,&local_28,(pUVar2->klass->vtable)._23_set_color.method);
        pUVar2 = (__this->fields).dirImg;
        if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
          puVar3 = (undefined8 *)
                   (*(pUVar2->klass->vtable)._22_get_color.methodPtr)
                             (&local_28,pUVar2,(pUVar2->klass->vtable)._22_get_color.method);
          pUVar2 = (__this->fields).dirImg;
          uVar7 = *puVar3;
          uStack_30 = puVar3[1];
          local_38 = uVar7;
          if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
            local_38._0_4_ = (undefined4)uVar7;
            local_38._4_4_ = (undefined4)((ulonglong)uVar7 >> 0x20);
            uStack_30 = CONCAT44(fVar9,(undefined4)uStack_30);
            local_28 = (undefined4)local_38;
            uStack_24 = local_38._4_4_;
            uStack_20 = (undefined4)uStack_30;
            fStack_1c = fVar9;
            (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                      (pUVar2,&local_28,(pUVar2->klass->vtable)._23_set_color.method);
            pUVar2 = (__this->fields).dirImg;
            if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
              puVar4 = (undefined4 *)
                       (*(pUVar2->klass->vtable)._22_get_color.methodPtr)
                                 (&local_28,pUVar2,(pUVar2->klass->vtable)._22_get_color.method);
              pUVar2 = (__this->fields).judCirImg;
              local_28 = *puVar4;
              uStack_24 = puVar4[1];
              uStack_20 = puVar4[2];
              fStack_1c = (float)puVar4[3];
              if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
                lVar5 = UnityEngine_UI_Graphic__get_rectTransform(pUVar2,0);
                fVar8 = (__this->fields).judCirSizeMax - fVar9 * (__this->fields).judCirSizeAdd;
                if (lVar5 != 0) {
                  local_38 = CONCAT44(fVar8,fVar8);
                  uStack_30 = CONCAT44(uStack_30._4_4_,DAT_182365f50);
                  if (DAT_1826cae70 == (code *)0x0) {
                    pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                                  );
                    if (pcVar6 == (code *)0x0) {
                      uVar7 = FUN_180116240(
                                           "UnityEngine.Transform::set_localScale_Injected(UnityEngine.Vector3&)"
                                           );
                    /* WARNING: Subroutine does not return */
                      FUN_180114c40(uVar7,0);
                    }
                    DAT_1826cae70 = pcVar6;
                  }
                  (*DAT_1826cae70)(lVar5,&local_38);
                  pUVar2 = (__this->fields).judCirImg;
                  if (pUVar2 != (UnityEngine_UI_Image_o *)0x0) {
                    fStack_1c = fVar9 * (__this->fields).alphaBG;
                    (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                              (pUVar2,&local_28,(pUVar2->klass->vtable)._23_set_color.method);
                    pBVar1 = (__this->fields).timeCom;
                    if (pBVar1 != (BearTime_o *)0x0) {
                      if ((pBVar1->fields).create <= (__this->fields).nowTime) {
                        pUVar2 = (__this->fields).dirCirImg;
                        (__this->fields).isJudge = true;
                        (__this->fields).isPerfect = false;
                        if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1806dcd9d;
                        if (DAT_1826cdea0 == (code *)0x0) {
                          pcVar6 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                          if (pcVar6 == (code *)0x0) {
                            uVar7 = FUN_180116240(
                                                 "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                 );
                    /* WARNING: Subroutine does not return */
                            FUN_180114c40(uVar7,0);
                          }
                          DAT_1826cdea0 = pcVar6;
                        }
                        (*DAT_1826cdea0)(pUVar2,1);
                        (__this->fields).nowTime = 0.0;
                      }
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
LAB_1806dcd9d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BearDecisionBox$$OnClickKeyCode @ 1806dcde0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BearDecisionBox__OnClickKeyCode(BearDecisionBox_o *__this,bool isRight,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  UnityEngine_Animator_o *pUVar3;
  BearTime_o *pBVar4;
  FrameWork_GameManager_o *pFVar5;
  FrameWork_AudioManager_o *__this_00;
  RZBearUIPanel_o *pRVar6;
  code *pcVar7;
  UnityEngine_Sprite_array *pUVar8;
  undefined8 uVar9;
  UnityEngine_UI_Image_o *pUVar10;
  uint uVar11;
  longlong lVar12;
  float fVar13;
  
  if (DAT_1826c419c == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbde0 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbde4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c419c = '\x01';
  }
  (__this->fields).isUpdate = false;
  pUVar3 = (__this->fields).thisAnimator;
  if (pUVar3 == (UnityEngine_Animator_o *)0x0) goto LAB_1806dd123;
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar7 == (code *)0x0) {
      uVar9 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar9,0);
    }
    DAT_1826cdea0 = pcVar7;
  }
  (*DAT_1826cdea0)(pUVar3,1);
  lVar12 = 0;
  if (isRight) {
    if (DAT_1826c41d6 == '\0') {
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbdc8 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbdcc + DAT_1826bf490));
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826c41d6 = '\x01';
    }
    fVar1 = (__this->fields).nowTime;
    pBVar4 = (__this->fields).timeCom;
    if (pBVar4 == (BearTime_o *)0x0) goto LAB_1806dd123;
    fVar13 = BearTime__GetTime(pBVar4,STR________26d91e8,(MethodInfo *)0x0);
    if (fVar1 < fVar13) {
LAB_1806dcf44:
      pBVar4 = (__this->fields).timeCom;
      if (pBVar4 == (BearTime_o *)0x0) goto LAB_1806dd123;
      fVar13 = BearTime__GetTime(pBVar4,STR________26d9078,(MethodInfo *)0x0);
      if (fVar13 <= fVar1) {
        pBVar4 = (__this->fields).timeCom;
        if (pBVar4 == (BearTime_o *)0x0) goto LAB_1806dd123;
        fVar13 = BearTime__GetTime(pBVar4,STR________26d95e0,(MethodInfo *)0x0);
        lVar12 = 2;
        if (fVar1 <= fVar13) goto LAB_1806dcf90;
      }
      lVar12 = 1;
    }
    else {
      pBVar4 = (__this->fields).timeCom;
      if (pBVar4 == (BearTime_o *)0x0) goto LAB_1806dd123;
      fVar13 = BearTime__GetTime(pBVar4,STR________26d9388,(MethodInfo *)0x0);
      if (fVar13 < fVar1) goto LAB_1806dcf44;
      lVar12 = 3;
    }
LAB_1806dcf90:
    pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if ((pFVar5 == (FrameWork_GameManager_o *)0x0) ||
       (__this_00 = (pFVar5->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0))
    goto LAB_1806dd123;
    FrameWork_AudioManager__PlaySound(__this_00,STR_BearPickup_26d9110,(MethodInfo *)0x0);
    pUVar3 = (__this->fields).thisAnimator;
    if (pUVar3 == (UnityEngine_Animator_o *)0x0) goto LAB_1806dd123;
    UnityEngine_Animator__Play(pUVar3,STR_click_26d8de8,1,0,0);
  }
  pFVar5 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar5 == (FrameWork_GameManager_o *)0x0) goto LAB_1806dd123;
  iVar2 = (pFVar5->fields).CurLanguage;
  uVar11 = (uint)lVar12;
  if (iVar2 == 1) {
    pUVar10 = (__this->fields).judWordImg;
    pRVar6 = (__this->fields).uiPanel;
    if ((pRVar6 == (RZBearUIPanel_o *)0x0) ||
       (pUVar8 = (pRVar6->fields).judgewords, pUVar8 == (UnityEngine_Sprite_array *)0x0))
    goto LAB_1806dd123;
    if ((uint)pUVar8->max_length <= uVar11) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
LAB_1806dd06d:
    if (pUVar10 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1806dd123;
    UnityEngine_UI_Image__set_sprite(pUVar10,pUVar8->m_Items[lVar12],0);
  }
  else if (iVar2 == 2) {
    pUVar10 = (__this->fields).judWordImg;
    pRVar6 = (__this->fields).uiPanel;
    if ((pRVar6 == (RZBearUIPanel_o *)0x0) ||
       (pUVar8 = (pRVar6->fields).englishjudgewords, pUVar8 == (UnityEngine_Sprite_array *)0x0))
    goto LAB_1806dd123;
    if ((uint)pUVar8->max_length <= uVar11) {
      uVar9 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar9,0);
    }
    goto LAB_1806dd06d;
  }
  pUVar10 = (__this->fields).judWordImg;
  if (pUVar10 != (UnityEngine_UI_Image_o *)0x0) {
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar7 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar7 == (code *)0x0) {
        uVar9 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar9,0);
      }
      DAT_1826cdea0 = pcVar7;
    }
    (*DAT_1826cdea0)(pUVar10,1);
    pUVar3 = (__this->fields).thisAnimator;
    if (pUVar3 != (UnityEngine_Animator_o *)0x0) {
      UnityEngine_Animator__Play(pUVar3,STR__270fd88,0,0,0);
      return uVar11;
    }
  }
LAB_1806dd123:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BearDecisionBox$$GetJudge @ 1806dd150

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int32_t BearDecisionBox__GetJudge(BearDecisionBox_o *__this,MethodInfo *method)

{
  float fVar1;
  BearTime_o *pBVar2;
  float fVar3;
  
  if (DAT_1826c41d6 == '\0') {
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbdc8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbdcc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41d6 = '\x01';
  }
  fVar1 = (__this->fields).nowTime;
  pBVar2 = (__this->fields).timeCom;
  if (pBVar2 != (BearTime_o *)0x0) {
    fVar3 = BearTime__GetTime(pBVar2,STR________26d91e8,(MethodInfo *)0x0);
    if (fVar3 <= fVar1) {
      pBVar2 = (__this->fields).timeCom;
      if (pBVar2 == (BearTime_o *)0x0) goto LAB_1806dd259;
      fVar3 = BearTime__GetTime(pBVar2,STR________26d9388,(MethodInfo *)0x0);
      if (fVar1 <= fVar3) {
        return 3;
      }
    }
    pBVar2 = (__this->fields).timeCom;
    if (pBVar2 != (BearTime_o *)0x0) {
      fVar3 = BearTime__GetTime(pBVar2,STR________26d9078,(MethodInfo *)0x0);
      if (fVar3 <= fVar1) {
        pBVar2 = (__this->fields).timeCom;
        if (pBVar2 == (BearTime_o *)0x0) goto LAB_1806dd259;
        fVar3 = BearTime__GetTime(pBVar2,STR________26d95e0,(MethodInfo *)0x0);
        if (fVar1 <= fVar3) {
          return 2;
        }
      }
      return 1;
    }
  }
LAB_1806dd259:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BearDecisionBox$$OnStop @ 1806dd260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearDecisionBox__OnStop(BearDecisionBox_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  bool bVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).thisAnimator;
  if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
    if (DAT_1826cde70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cde70 = pcVar3;
    }
    bVar2 = (bool)(*DAT_1826cde70)(pUVar1);
    (__this->fields).playAnima = bVar2;
    (__this->fields).isStop = (__this->fields).isUpdate;
    (__this->fields).isUpdate = false;
    pUVar1 = (__this->fields).thisAnimator;
    if (pUVar1 != (UnityEngine_Animator_o *)0x0) {
      if (DAT_1826cdea0 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
        if (pcVar3 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cdea0 = pcVar3;
      }
                    /* WARNING: Could not recover jumptable at 0x0001806dd2ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826cdea0)(pUVar1,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BearDecisionBox$$OnContinue @ 1806dd330

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearDecisionBox__OnContinue(BearDecisionBox_o *__this,float time,MethodInfo *method)

{
  bool bVar1;
  UnityEngine_Animator_o *pUVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pUVar2 = (__this->fields).thisAnimator;
  bVar1 = (__this->fields).playAnima;
  (__this->fields).isUpdate = (__this->fields).isStop;
  if (pUVar2 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cdea0 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cdea0 = pcVar3;
  }
                    /* WARNING: Could not recover jumptable at 0x0001806dd389. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_1826cdea0)(pUVar2,bVar1);
  return;
}


// ==== BearDecisionBox$$OnAnimatorEnd @ 1806dd3b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BearDecisionBox__OnAnimatorEnd(BearDecisionBox_o *__this,MethodInfo *method)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c41fa == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbdd8 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xbddc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41fa = '\x01';
  }
  if (DAT_1826cda70 == (code *)0x0) {
    pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
    if (pcVar1 == (code *)0x0) {
      uVar2 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar2,0);
    }
    DAT_1826cda70 = pcVar1;
  }
  uVar2 = (*DAT_1826cda70)(__this);
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(uVar2,0);
  return;
}


