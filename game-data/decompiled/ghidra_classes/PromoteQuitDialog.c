// ==== PromoteQuitDialog$$Start @ 181cd7580

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PromoteQuitDialog__Start(PromoteQuitDialog_o *__this,MethodInfo *method)

{
  int32_t width;
  int32_t height;
  PromoteController_o *__this_00;
  System_String_o *pSVar1;
  UnityEngine_UI_Text_o *pUVar2;
  intptr_t *piVar3;
  bool bVar4;
  System_Action_o *pSVar5;
  Promote_o *pPVar6;
  System_Action_Texture2D__o *callback;
  System_Collections_IEnumerator_o *pSVar7;
  code *pcVar8;
  longlong lVar9;
  undefined8 uVar10;
  
  if (DAT_1826d5686 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a780 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5686 = '\x01';
  }
  Dialog__Start((Dialog_o *)__this,(MethodInfo *)0x0);
  pSVar5 = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
  piVar3 = Method_PromoteQuitDialog_Quit__;
  (pSVar5->fields).super.super.method_ptr = *Method_PromoteQuitDialog_Quit__;
  (pSVar5->fields).super.super.method = (intptr_t)piVar3;
  (pSVar5->fields).super.super.m_target = (Il2CppObject *)__this;
  (__this->fields).super.onYesClick = pSVar5;
  __this_00 = PromoteController_TypeInfo->static_fields->instance;
  if (__this_00 != (PromoteController_o *)0x0) {
    pPVar6 = PromoteController__GetPromote(__this_00,0,(MethodInfo *)0x0);
    (__this->fields).promote = pPVar6;
    if (pPVar6 != (Promote_o *)0x0) {
      pSVar1 = (pPVar6->fields)._featureUrl_k__BackingField;
      callback = (System_Action_Texture2D__o *)FUN_18011e230(System_Action<Texture2D>_TypeInfo);
      piVar3 = Method_PromoteQuitDialog_LoadPictureComplete__;
      (callback->fields).super.super.method_ptr = *Method_PromoteQuitDialog_LoadPictureComplete__;
      (callback->fields).super.super.method = (intptr_t)piVar3;
      (callback->fields).super.super.m_target = (Il2CppObject *)__this;
      pPVar6 = (__this->fields).promote;
      if (pPVar6 != (Promote_o *)0x0) {
        width = (pPVar6->fields)._featureWidth_k__BackingField;
        height = (pPVar6->fields)._featureHeight_k__BackingField;
        if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pSVar7 = CUtils__LoadPicture(pSVar1,callback,width,height,true,(MethodInfo *)0x0);
        UnityEngine_MonoBehaviour__StartCoroutine(__this,pSVar7,0);
        pPVar6 = (__this->fields).promote;
        if (pPVar6 != (Promote_o *)0x0) {
          pSVar1 = (pPVar6->fields)._message_k__BackingField;
          if ((pSVar1 == (System_String_o *)0x0) || ((pSVar1->fields).m_stringLength == 0)) {
LAB_181cd7885:
            PromoteQuitDialog__HideText(__this,(MethodInfo *)0x0);
            return;
          }
          pUVar2 = (__this->fields).promoteMessage;
          if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                      (pUVar2,pSVar1,(pUVar2->klass->vtable)._75_set_text.method);
            pUVar2 = (__this->fields).promoteMessage;
            if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar8 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar8 == (code *)0x0) {
                  uVar10 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar10,0);
                }
                DAT_1826cdc30 = pcVar8;
              }
              lVar9 = (*DAT_1826cdc30)(pUVar2);
              if (lVar9 != 0) {
                if (DAT_1826cabe8 == (code *)0x0) {
                  pcVar8 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                  if (pcVar8 == (code *)0x0) {
                    uVar10 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar10,0);
                  }
                  DAT_1826cabe8 = pcVar8;
                }
                lVar9 = (*DAT_1826cabe8)(lVar9);
                if (lVar9 != 0) {
                  lVar9 = UnityEngine_Component__GetComponent<Renderer>
                                    (lVar9,
                                     Method_UnityEngine_Component_GetComponent<RectTransform>__);
                  pUVar2 = (__this->fields).promoteMessage;
                  if ((pUVar2 != (UnityEngine_UI_Text_o *)0x0) &&
                     ((*(pUVar2->klass->vtable)._79_get_preferredWidth.methodPtr)
                                (pUVar2,(pUVar2->klass->vtable)._79_get_preferredWidth.method),
                     lVar9 != 0)) {
                    UnityEngine_RectTransform__get_sizeDelta(lVar9,0);
                    if (DAT_1826cefc0 == (code *)0x0) {
                      pcVar8 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                                  );
                      if (pcVar8 == (code *)0x0) {
                        uVar10 = FUN_180116240(
                                              "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                              );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar10,0);
                      }
                      DAT_1826cefc0 = pcVar8;
                    }
                    (*DAT_1826cefc0)(lVar9);
                    pPVar6 = (__this->fields).promote;
                    if (pPVar6 != (Promote_o *)0x0) {
                      if ((pPVar6->fields)._rewardType_k__BackingField != 1) {
                        return;
                      }
                      if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) &&
                         ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
                        FUN_180125050();
                      }
                      bVar4 = CUtils__IsAdsRemoved((MethodInfo *)0x0);
                      if (!bVar4) {
                        return;
                      }
                      goto LAB_181cd7885;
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


// ==== PromoteQuitDialog$$HideText @ 181cd7900

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PromoteQuitDialog__HideText(PromoteQuitDialog_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  float fVar7;
  undefined8 local_58;
  float local_50;
  float local_40;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5676 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a768 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a76c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5676 = '\x01';
  }
  pUVar1 = (__this->fields).promoteMessage;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    if (DAT_1826cdc30 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cdc30 = pcVar3;
    }
    lVar4 = (*DAT_1826cdc30)(pUVar1);
    if (lVar4 != 0) {
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar3 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar3 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826cabe8 = pcVar3;
      }
      lVar4 = (*DAT_1826cabe8)(lVar4);
      if (lVar4 != 0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar3 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar3;
        }
        lVar4 = (*DAT_1826cda70)(lVar4);
        if (lVar4 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar3 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar3 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826ccce0 = pcVar3;
          }
          (*DAT_1826ccce0)(lVar4,0);
          pUVar2 = (__this->fields).installBtn;
          pUVar1 = (__this->fields).promoteMessage;
          if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
            if (DAT_1826cdc30 == (code *)0x0) {
              pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
              if (pcVar3 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826cdc30 = pcVar3;
            }
            lVar4 = (*DAT_1826cdc30)(pUVar1);
            if (lVar4 != 0) {
              local_58 = 0;
              local_50 = 0.0;
              if (DAT_1826cade8 == (code *)0x0) {
                pcVar3 = (code *)FUN_180117fa0(
                                              "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                              );
                if (pcVar3 == (code *)0x0) {
                  uVar6 = FUN_180116240(
                                       "UnityEngine.Transform::get_position_Injected(UnityEngine.Vector3&)"
                                       );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar6,0);
                }
                DAT_1826cade8 = pcVar3;
              }
              (*DAT_1826cade8)(lVar4,&local_58);
              if ((((UnityEngine_Vector3_TypeInfo->_2).bitflags2 & 2) != 0) &&
                 ((UnityEngine_Vector3_TypeInfo->_2).cctor_finished == 0)) {
                FUN_180125050();
              }
              puVar5 = (undefined8 *)UnityEngine_Vector3__get_up(&local_28,0);
              local_40 = *(float *)(puVar5 + 1);
              fVar7 = local_40 * DAT_182365d18 + local_50;
              if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
                local_58 = CONCAT44((float)((ulonglong)*puVar5 >> 0x20) * DAT_182365d18 +
                                    local_58._4_4_,(float)*puVar5 * DAT_182365d18 + (float)local_58)
                ;
                local_50 = fVar7;
                if (DAT_1826cb220 == (code *)0x0) {
                  pcVar3 = (code *)FUN_180117fa0(
                                                "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                                );
                  if (pcVar3 == (code *)0x0) {
                    uVar6 = FUN_180116240(
                                         "UnityEngine.Transform::set_position_Injected(UnityEngine.Vector3&)"
                                         );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar6,0);
                  }
                  DAT_1826cb220 = pcVar3;
                }
                (*DAT_1826cb220)(pUVar2,&local_58);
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


// ==== PromoteQuitDialog$$OnInstallClick @ 181cd7c40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PromoteQuitDialog__OnInstallClick(PromoteQuitDialog_o *__this,MethodInfo *method)

{
  PromoteController_o *__this_00;
  Promote_o *pPVar1;
  Sound_o *__this_01;
  
  if (DAT_1826d567d == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a778 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a77c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d567d = '\x01';
  }
  if ((__this->fields).promote != (Promote_o *)0x0) {
    if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0))
    {
      FUN_180125050();
    }
    __this_00 = PromoteController_TypeInfo->static_fields->instance;
    pPVar1 = (__this->fields).promote;
    if ((pPVar1 != (Promote_o *)0x0) && (__this_00 != (PromoteController_o *)0x0)) {
      PromoteController__OnInstallClick
                (__this_00,(pPVar1->fields)._package_k__BackingField,(MethodInfo *)0x0);
      __this_01 = Sound_TypeInfo->static_fields->instance;
      if (__this_01 != (Sound_o *)0x0) {
        Sound__PlayButton(__this_01,0,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x000181cd7d2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(__this->klass->vtable)._7_Close.methodPtr)
                  (__this,(__this->klass->vtable)._7_Close.method);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PromoteQuitDialog$$LoadPictureComplete @ 181cd7d40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PromoteQuitDialog__LoadPictureComplete
               (PromoteQuitDialog_o *__this,UnityEngine_Texture2D_o *texture,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  UnityEngine_UI_Image_o *pUVar3;
  Promote_o *pPVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56e9 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a770 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a774 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56e9 = '\x01';
  }
  pUVar3 = (__this->fields).feature;
  pPVar4 = (__this->fields).promote;
  if (pPVar4 != (Promote_o *)0x0) {
    iVar1 = (pPVar4->fields)._featureWidth_k__BackingField;
    iVar2 = (pPVar4->fields)._featureHeight_k__BackingField;
    if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) && ((CUtils_TypeInfo->_2).cctor_finished == 0))
    {
      FUN_180125050();
    }
    local_28 = 0;
    local_20 = CONCAT44((float)iVar2,(float)iVar1);
    uVar5 = UnityEngine_Sprite__Create
                      (texture,&local_28,CONCAT44(DAT_182365e44,DAT_182365e44),DAT_1823666f8,0);
    if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
      UnityEngine_UI_Image__set_sprite(pUVar3,uVar5,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


