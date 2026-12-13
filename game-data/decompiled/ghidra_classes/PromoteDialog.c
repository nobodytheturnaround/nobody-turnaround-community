// ==== PromoteDialog$$Start @ 181cd6de0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PromoteDialog__Start(PromoteDialog_o *__this,MethodInfo *method)

{
  int32_t width;
  int32_t height;
  PromoteController_o *__this_00;
  System_String_o *pSVar1;
  UnityEngine_UI_Text_o *pUVar2;
  intptr_t *piVar3;
  bool bVar4;
  Promote_o *pPVar5;
  System_Action_Texture2D__o *callback;
  System_Collections_IEnumerator_o *pSVar6;
  code *pcVar7;
  longlong lVar8;
  undefined8 uVar9;
  
  if (DAT_1826d5668 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a760 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5668 = '\x01';
  }
  Dialog__Start((Dialog_o *)__this,(MethodInfo *)0x0);
  __this_00 = PromoteController_TypeInfo->static_fields->instance;
  if (__this_00 != (PromoteController_o *)0x0) {
    pPVar5 = PromoteController__GetPromote(__this_00,1,(MethodInfo *)0x0);
    (__this->fields).promote = pPVar5;
    if (pPVar5 != (Promote_o *)0x0) {
      pSVar1 = (pPVar5->fields)._featureUrl_k__BackingField;
      callback = (System_Action_Texture2D__o *)FUN_18011e230(System_Action<Texture2D>_TypeInfo);
      piVar3 = Method_PromoteDialog_LoadPictureComplete__;
      (callback->fields).super.super.method_ptr = *Method_PromoteDialog_LoadPictureComplete__;
      (callback->fields).super.super.method = (intptr_t)piVar3;
      (callback->fields).super.super.m_target = (Il2CppObject *)__this;
      pPVar5 = (__this->fields).promote;
      if (pPVar5 != (Promote_o *)0x0) {
        width = (pPVar5->fields)._featureWidth_k__BackingField;
        height = (pPVar5->fields)._featureHeight_k__BackingField;
        if ((((CUtils_TypeInfo->_2).bitflags2 & 2) != 0) &&
           ((CUtils_TypeInfo->_2).cctor_finished == 0)) {
          FUN_180125050();
        }
        pSVar6 = CUtils__LoadPicture(pSVar1,callback,width,height,true,(MethodInfo *)0x0);
        UnityEngine_MonoBehaviour__StartCoroutine(__this,pSVar6,0);
        pPVar5 = (__this->fields).promote;
        if (pPVar5 != (Promote_o *)0x0) {
          pSVar1 = (pPVar5->fields)._message_k__BackingField;
          if ((pSVar1 == (System_String_o *)0x0) || ((pSVar1->fields).m_stringLength == 0)) {
LAB_181cd70be:
            PromoteDialog__HideText(__this,(MethodInfo *)0x0);
            return;
          }
          pUVar2 = (__this->fields).promoteMessage;
          if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                      (pUVar2,pSVar1,(pUVar2->klass->vtable)._75_set_text.method);
            pUVar2 = (__this->fields).promoteMessage;
            if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
              if (DAT_1826cdc30 == (code *)0x0) {
                pcVar7 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
                if (pcVar7 == (code *)0x0) {
                  uVar9 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar9,0);
                }
                DAT_1826cdc30 = pcVar7;
              }
              lVar8 = (*DAT_1826cdc30)(pUVar2);
              if (lVar8 != 0) {
                if (DAT_1826cabe8 == (code *)0x0) {
                  pcVar7 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
                  if (pcVar7 == (code *)0x0) {
                    uVar9 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar9,0);
                  }
                  DAT_1826cabe8 = pcVar7;
                }
                lVar8 = (*DAT_1826cabe8)(lVar8);
                if (lVar8 != 0) {
                  lVar8 = UnityEngine_Component__GetComponent<Renderer>
                                    (lVar8,
                                     Method_UnityEngine_Component_GetComponent<RectTransform>__);
                  pUVar2 = (__this->fields).promoteMessage;
                  if ((pUVar2 != (UnityEngine_UI_Text_o *)0x0) &&
                     ((*(pUVar2->klass->vtable)._79_get_preferredWidth.methodPtr)
                                (pUVar2,(pUVar2->klass->vtable)._79_get_preferredWidth.method),
                     lVar8 != 0)) {
                    UnityEngine_RectTransform__get_sizeDelta(lVar8,0);
                    if (DAT_1826cefc0 == (code *)0x0) {
                      pcVar7 = (code *)FUN_180117fa0(
                                                  "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                                  );
                      if (pcVar7 == (code *)0x0) {
                        uVar9 = FUN_180116240(
                                             "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                             );
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar9,0);
                      }
                      DAT_1826cefc0 = pcVar7;
                    }
                    (*DAT_1826cefc0)(lVar8);
                    pPVar5 = (__this->fields).promote;
                    if (pPVar5 != (Promote_o *)0x0) {
                      if ((pPVar5->fields)._rewardType_k__BackingField != 1) {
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
                      goto LAB_181cd70be;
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


// ==== PromoteDialog$$OnInstallClick @ 181cd7140

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PromoteDialog__OnInstallClick(PromoteDialog_o *__this,MethodInfo *method)

{
  PromoteController_o *__this_00;
  Promote_o *pPVar1;
  Sound_o *__this_01;
  
  if (DAT_1826d5695 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a758 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a75c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5695 = '\x01';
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
                    /* WARNING: Could not recover jumptable at 0x000181cd722e. Too many branches */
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


// ==== PromoteDialog$$LaterClick @ 181cd7240

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PromoteDialog__LaterClick(PromoteDialog_o *__this,MethodInfo *method)

{
  Sound_o *__this_00;
  
  if (DAT_1826d56c5 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a748 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56c5 = '\x01';
  }
  __this_00 = Sound_TypeInfo->static_fields->instance;
  if (__this_00 == (Sound_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  Sound__PlayButton(__this_00,0,(MethodInfo *)0x0);
                    /* WARNING: Could not recover jumptable at 0x000181cd72d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(__this->klass->vtable)._7_Close.methodPtr)(__this,(__this->klass->vtable)._7_Close.method);
  return;
}


// ==== PromoteDialog$$HideText @ 181cd72f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PromoteDialog__HideText(PromoteDialog_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).promoteMessage;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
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
      if (DAT_1826cabe8 == (code *)0x0) {
        pcVar2 = (code *)FUN_180117fa0("UnityEngine.Transform::GetParent()");
        if (pcVar2 == (code *)0x0) {
          uVar4 = FUN_180116240("UnityEngine.Transform::GetParent()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar4,0);
        }
        DAT_1826cabe8 = pcVar2;
      }
      lVar3 = (*DAT_1826cabe8)(lVar3);
      if (lVar3 != 0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar2 == (code *)0x0) {
            uVar4 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar4,0);
          }
          DAT_1826cda70 = pcVar2;
        }
        lVar3 = (*DAT_1826cda70)(lVar3);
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
                    /* WARNING: Could not recover jumptable at 0x000181cd73d3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(lVar3,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== PromoteDialog$$LoadPictureComplete @ 181cd7440

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void PromoteDialog__LoadPictureComplete
               (PromoteDialog_o *__this,UnityEngine_Texture2D_o *texture,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  UnityEngine_UI_Image_o *pUVar3;
  Promote_o *pPVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56e1 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a750 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3a754 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56e1 = '\x01';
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


