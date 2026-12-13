// ==== RZBearUIPanel$$ShowPanel @ 181cf26f0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBearUIPanel__ShowPanel(RZBearUIPanel_o *__this,System_Object_array *objs,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  UnityEngine_Animator_o *pUVar5;
  undefined8 uVar6;
  
  FrameWork_BasePanel__ShowPanel((FrameWork_BasePanel_o *)__this,objs,(MethodInfo *)0x0);
  if (DAT_1826d56e0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b5d8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56e0 = '\x01';
  }
  pUVar1 = (__this->fields).smallGameGuideContent;
  if ((((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar1);
  pUVar2 = (__this->fields).EffBearTrans;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*DAT_1826cda70)(pUVar2);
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
      (*DAT_1826ccce0)(lVar4);
      RZBearUIPanel__InitRangeArr(__this,(MethodInfo *)0x0);
      if ((__this->fields).EnergyBarTrans != (UnityEngine_Transform_o *)0x0) {
        pUVar5 = (UnityEngine_Animator_o *)UnityEngine_Component__GetComponent<Renderer>();
        (__this->fields).EnergyBarAnim = pUVar5;
        RZBearUIPanel__ShowHot(__this,false,(MethodInfo *)0x0);
        (__this->fields).isTask = false;
        (__this->fields).isStop = false;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZBearUIPanel$$ResetUI @ 181cf2880

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBearUIPanel__ResetUI(RZBearUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  UnityEngine_Transform_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  UnityEngine_Animator_o *pUVar5;
  undefined8 uVar6;
  
  if (DAT_1826d56e0 == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b5d8 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56e0 = '\x01';
  }
  pUVar1 = (__this->fields).smallGameGuideContent;
  if ((((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_UI_LayoutRebuilder_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_UI_LayoutRebuilder__ForceRebuildLayoutImmediate(pUVar1);
  pUVar2 = (__this->fields).EffBearTrans;
  if (pUVar2 != (UnityEngine_Transform_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar3 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar3;
    }
    lVar4 = (*DAT_1826cda70)(pUVar2);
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
      (*DAT_1826ccce0)(lVar4);
      RZBearUIPanel__InitRangeArr(__this,(MethodInfo *)0x0);
      if ((__this->fields).EnergyBarTrans != (UnityEngine_Transform_o *)0x0) {
        pUVar5 = (UnityEngine_Animator_o *)UnityEngine_Component__GetComponent<Renderer>();
        (__this->fields).EnergyBarAnim = pUVar5;
        RZBearUIPanel__ShowHot(__this,false,(MethodInfo *)0x0);
        (__this->fields).isTask = false;
        (__this->fields).isStop = false;
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZBearUIPanel$$SetTrans @ 181cf2a10

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBearUIPanel__SetTrans(RZBearUIPanel_o *__this,bool isShow,MethodInfo *method)

{
  code *pcVar1;
  longlong lVar2;
  undefined8 uVar3;
  System_Collections_Generic_List_Transform__o *pSVar4;
  longlong lVar5;
  uint uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar6 = 0;
  if (DAT_1826d566a == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b5e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b5e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d566a = '\x01';
  }
  pSVar4 = (__this->fields).StartTrans;
  if (pSVar4 != (System_Collections_Generic_List_Transform__o *)0x0) {
    lVar5 = 0x20;
    do {
      if ((pSVar4->fields)._size <= (int)uVar6) {
        return;
      }
      if (pSVar4 == (System_Collections_Generic_List_Transform__o *)0x0) break;
      if ((uint)(pSVar4->fields)._size <= uVar6) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
      }
      lVar2 = *(longlong *)((longlong)((pSVar4->fields)._items)->m_Items + lVar5 + -0x20);
      if (lVar2 == 0) break;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826cda70 = pcVar1;
      }
      lVar2 = (*DAT_1826cda70)(lVar2);
      if (lVar2 == 0) break;
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar1 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar1 == (code *)0x0) {
          uVar3 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar3,0);
        }
        DAT_1826ccce0 = pcVar1;
      }
      (*DAT_1826ccce0)(lVar2,isShow);
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 8;
      pSVar4 = (__this->fields).StartTrans;
    } while (pSVar4 != (System_Collections_Generic_List_Transform__o *)0x0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZBearUIPanel$$InitRangeArr @ 181cf2ba0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBearUIPanel__InitRangeArr(RZBearUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_RectTransform_o *pUVar1;
  longlong lVar2;
  UnityEngine_Vector2Int_o UVar3;
  code *pcVar4;
  System_Boolean_array *pSVar5;
  UnityEngine_Vector2Int_array *pUVar6;
  undefined8 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  undefined8 local_58;
  undefined8 uStack_50;
  longlong local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (DAT_1826d56f7 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b5c0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b5c4 + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56f7 = '\x01';
  }
  pUVar1 = (__this->fields).DecRangeTrans;
  if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
    local_58 = 0;
    uStack_50 = 0;
    if (DAT_1826ce680 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0(
                                    "UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)"
                                    );
      if (pcVar4 == (code *)0x0) {
        uVar7 = FUN_180116240("UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar7,0);
      }
      DAT_1826ce680 = pcVar4;
    }
    (*DAT_1826ce680)(pUVar1,&local_58);
    pUVar1 = (__this->fields).DecRangeTrans;
    if (pUVar1 != (UnityEngine_RectTransform_o *)0x0) {
      local_48 = 0;
      uStack_40 = 0;
      if (DAT_1826ce680 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar7 = FUN_180116240("UnityEngine.RectTransform::get_rect_Injected(UnityEngine.Rect&)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar7,0);
        }
        DAT_1826ce680 = pcVar4;
      }
      (*DAT_1826ce680)(pUVar1,&local_48);
      iVar12 = (__this->fields).rangeAge;
      iVar11 = (int)(float)((int)(float)uStack_50 / iVar12);
      iVar12 = (int)(float)((int)uStack_40._4_4_ / iVar12);
      fVar14 = (float)iVar11 * DAT_182365e44;
      fVar13 = (float)iVar12 * DAT_182365e44;
      local_48 = (longlong)iVar11;
      uStack_40 = (longlong)iVar12;
      pSVar5 = (System_Boolean_array *)FUN_18010dde0(bool____TypeInfo,&local_48,0);
      (__this->fields)._______ = pSVar5;
      local_48 = (longlong)iVar11;
      uStack_40 = (longlong)iVar12;
      pUVar6 = (UnityEngine_Vector2Int_array *)
               FUN_18010dde0(UnityEngine_Vector2Int____TypeInfo,&local_48,0);
      (__this->fields).dicPos = pUVar6;
      uVar10 = 0;
      if (0 < iVar11) {
        do {
          uVar8 = 0;
          if (0 < iVar12) {
            iVar9 = (int)fVar13;
            do {
              pUVar6 = (__this->fields).dicPos;
              if (pUVar6 == (UnityEngine_Vector2Int_array *)0x0) goto LAB_181cf2e1b;
              if ((uint)pUVar6->bounds->length <= uVar10) {
                uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar7,0);
              }
              lVar2 = pUVar6->bounds[1].length;
              if ((uint)lVar2 <= uVar8) {
                uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar7,0);
              }
              UVar3.fields.m_Y = iVar9;
              UVar3.fields.m_X = uVar10 - (int)fVar14;
              pUVar6->m_Items[(int)uVar10 * lVar2 + (longlong)(int)uVar8].fields = UVar3.fields;
              pSVar5 = (__this->fields)._______;
              if (pSVar5 == (System_Boolean_array *)0x0) goto LAB_181cf2e1b;
              FUN_18023cc30(pSVar5,(longlong)(int)uVar10,(longlong)(int)uVar8,0);
              uVar8 = uVar8 + 1;
              iVar9 = iVar9 + -1;
            } while ((int)uVar8 < iVar12);
          }
          uVar10 = uVar10 + 1;
        } while ((int)uVar10 < iVar11);
      }
      return;
    }
  }
LAB_181cf2e1b:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZBearUIPanel$$ShowEffBear @ 181cf2e60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBearUIPanel__ShowEffBear(RZBearUIPanel_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  UnityEngine_Transform_o *pUVar2;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar3;
  code *pcVar4;
  longlong lVar5;
  System_Action_o *pCallback;
  undefined8 uVar6;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5667 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b5f8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b5fc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5667 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 == (FrameWork_GameManager_o *)0x0) goto LAB_181cf310e;
  if ((pFVar1->fields).CurLanguage == 1) {
    pUVar2 = (__this->fields).EffBearTrans;
    if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_181cf310e;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar2);
    if (lVar5 == 0) goto LAB_181cf310e;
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
    pUVar2 = (__this->fields).EffBearTrans;
    if ((pUVar2 == (UnityEngine_Transform_o *)0x0) ||
       (lVar5 = UnityEngine_Component__GetComponent<Renderer>
                          (pUVar2,Method_UnityEngine_Component_GetComponent<ParticleSystem>__),
       lVar5 == 0)) goto LAB_181cf310e;
    if (DAT_1826d25c0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.ParticleSystem::Play(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.ParticleSystem::Play(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      goto LAB_181cf3071;
    }
  }
  else {
    pUVar2 = (__this->fields).EffBearEnglishTrans;
    if (pUVar2 == (UnityEngine_Transform_o *)0x0) goto LAB_181cf310e;
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar2);
    if (lVar5 == 0) goto LAB_181cf310e;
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
    pUVar2 = (__this->fields).EffBearEnglishTrans;
    if ((pUVar2 == (UnityEngine_Transform_o *)0x0) ||
       (lVar5 = UnityEngine_Component__GetComponent<Renderer>
                          (pUVar2,Method_UnityEngine_Component_GetComponent<ParticleSystem>__),
       lVar5 == 0)) goto LAB_181cf310e;
    if (DAT_1826d25c0 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.ParticleSystem::Play(System.Boolean)");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.ParticleSystem::Play(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
LAB_181cf3071:
      DAT_1826d25c0 = pcVar4;
    }
  }
  (*DAT_1826d25c0)(lVar5,1);
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
    __this_00 = (pFVar1->fields).m_CoroutineManager;
    pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
    piVar3 = Method_RZBearUIPanel_<ShowEffBear>b__50_0__;
    (pCallback->fields).super.super.method_ptr = *Method_RZBearUIPanel_<ShowEffBear>b__50_0__;
    (pCallback->fields).super.super.method = (intptr_t)piVar3;
    (pCallback->fields).super.super.m_target = (Il2CppObject *)__this;
    if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
      FrameWork_CoroutineManager__CallDelay(__this_00,DAT_182365f7c,pCallback,(MethodInfo *)0x0);
      return;
    }
  }
LAB_181cf310e:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZBearUIPanel$$ResetDicRangeArr @ 181cf3170

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBearUIPanel__ResetDicRangeArr
               (RZBearUIPanel_o *__this,UnityEngine_Vector2Int_o v2i,MethodInfo *method)

{
  System_Boolean_array *pSVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  pSVar1 = (__this->fields)._______;
  if (pSVar1 == (System_Boolean_array *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((uint)pSVar1->bounds->length <= (uint)v2i.fields.m_X) {
    uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  lVar2 = pSVar1->bounds[1].length;
  if ((uint)lVar2 <= (uint)v2i.fields.m_Y) {
    uVar3 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
    FUN_18015bcd0(uVar3,0);
  }
  pSVar1->m_Items[lVar2 * v2i.fields.m_X + (longlong)v2i.fields.m_Y] = false;
  return;
}


// ==== RZBearUIPanel$$RandomRangePos @ 181cf31e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

UnityEngine_Vector2Int_o RZBearUIPanel__RandomRangePos(RZBearUIPanel_o *__this,MethodInfo *method)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  longlong lVar7;
  Il2CppArrayBounds *pIVar8;
  code *pcVar9;
  undefined8 uVar10;
  System_Boolean_array *pSVar11;
  longlong lVar12;
  Il2CppClass *pIVar13;
  int iVar14;
  int iVar15;
  
  if (DAT_1826d568b == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b5d0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b5d4 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d568b = '\x01';
  }
  lVar7 = FUN_18011e230(System_Collections_Generic_List<Vector2Int>_TypeInfo);
  lVar3 = Method_System_Collections_Generic_List<Vector2Int>__ctor__;
  if (lVar7 != 0) {
    lVar12 = *(longlong *)(Method_System_Collections_Generic_List<Vector2Int>__ctor__ + 0x18);
    lVar2 = **(longlong **)(lVar12 + 0xc0);
    if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar2);
      lVar12 = *(longlong *)(lVar3 + 0x18);
    }
    if ((*(byte *)(lVar2 + 0x12f) & 2) != 0) {
      lVar2 = **(longlong **)(lVar12 + 0xc0);
      if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
        FUN_180114120(lVar2);
        lVar12 = *(longlong *)(lVar3 + 0x18);
      }
      if (*(int *)(lVar2 + 0xe0) == 0) {
        lVar2 = **(longlong **)(lVar12 + 0xc0);
        if ((*(byte *)(lVar2 + 0x12e) & 1) == 0) {
          FUN_180114120(lVar2);
        }
        FUN_180125050(lVar2);
      }
    }
    lVar3 = **(longlong **)(*(longlong *)(lVar3 + 0x18) + 0xc0);
    if ((*(byte *)(lVar3 + 0x12e) & 1) == 0) {
      FUN_180114120(lVar3);
    }
    *(undefined8 *)(lVar7 + 0x10) = **(undefined8 **)(lVar3 + 0xb8);
    iVar15 = 0;
    pSVar11 = (__this->fields)._______;
    if (pSVar11 != (System_Boolean_array *)0x0) {
      pIVar13 = (pSVar11->obj).klass;
      do {
        if ((pIVar13->_2).rank == 0) {
          uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar10,0);
        }
        pIVar8 = pSVar11->bounds;
        if (pIVar8 == (Il2CppArrayBounds *)0x0) {
          pIVar8 = (Il2CppArrayBounds *)&pSVar11->max_length;
        }
        if ((int)pIVar8->length <= iVar15) {
          uVar1 = *(undefined4 *)(lVar7 + 0x18);
          if (DAT_1826cef00 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0(
                                          "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                          );
            if (pcVar9 == (code *)0x0) {
              uVar10 = FUN_180116240("UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar10,0);
            }
            DAT_1826cef00 = pcVar9;
          }
          uVar6 = (*DAT_1826cef00)(0,uVar1);
          if (*(uint *)(lVar7 + 0x18) <= uVar6) {
                    /* WARNING: Subroutine does not return */
            System_ThrowHelper__ThrowArgumentOutOfRangeException(0);
          }
          return (UnityEngine_Vector2Int_o)
                 *(UnityEngine_Vector2Int_Fields *)
                  (*(longlong *)(lVar7 + 0x10) + 0x20 + (longlong)(int)uVar6 * 8);
        }
        iVar14 = 0;
        while( true ) {
          pSVar11 = (__this->fields)._______;
          if (pSVar11 == (System_Boolean_array *)0x0) goto LAB_181cf343d;
          pIVar13 = (pSVar11->obj).klass;
          if ((pIVar13->_2).rank < 2) {
            uVar10 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar10,0);
          }
          if (pSVar11->bounds == (Il2CppArrayBounds *)0x0) {
            iVar5 = (int)pSVar11->max_length;
          }
          else {
            iVar5 = (int)pSVar11->bounds[1].length;
          }
          if (iVar5 <= iVar14) break;
          cVar4 = FUN_18001d800(pSVar11,(longlong)iVar15,(longlong)iVar14);
          if (cVar4 == '\0') {
            FUN_18023cc80(lVar7,CONCAT44(iVar14,iVar15));
          }
          iVar14 = iVar14 + 1;
        }
        iVar15 = iVar15 + 1;
      } while( true );
    }
  }
LAB_181cf343d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZBearUIPanel$$Update @ 181cf3480

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBearUIPanel__Update(RZBearUIPanel_o *__this,MethodInfo *method)

{
  BearGameManager_o *pBVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56fc == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b620 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b624 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56fc = '\x01';
  }
  pBVar1 = BearGameManager_TypeInfo->static_fields->SP;
  if (pBVar1 == (BearGameManager_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if ((pBVar1->fields).enable == false) {
    return;
  }
  RZBearUIPanel__Loading(__this,(MethodInfo *)0x0);
  return;
}


// ==== RZBearUIPanel$$ShowTime @ 181cf3520

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBearUIPanel__ShowTime(RZBearUIPanel_o *__this,float time,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float local_res10 [6];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if (DAT_1826d56f9 == '\0') {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b618 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b61c + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56f9 = '\x01';
  }
  pUVar1 = (__this->fields).countdownText;
  local_res10[0] = time;
  uVar2 = FUN_18011de60(float_TypeInfo,local_res10);
  uVar3 = STR__0_N0__271ac18;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  FUN_181694ea0(&local_58,uVar2);
  local_38 = (undefined4)local_58;
  uStack_34 = local_58._4_4_;
  uStack_30 = (undefined4)uStack_50;
  uStack_2c = uStack_50._4_4_;
  local_28 = (undefined4)local_48;
  uStack_24 = local_48._4_4_;
  uStack_20 = (undefined4)uStack_40;
  uStack_1c = uStack_40._4_4_;
  uVar3 = System_String__FormatHelper(0,uVar3,&local_38,0);
  if (pUVar1 == (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
                    /* WARNING: Could not recover jumptable at 0x000181cf3620. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
            (pUVar1,uVar3,(pUVar1->klass->vtable)._75_set_text.method);
  return;
}


// ==== RZBearUIPanel$$Loading @ 181cf3630

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBearUIPanel__Loading(RZBearUIPanel_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_UI_Text_o *pUVar2;
  BearGameManager_o *pBVar3;
  UnityEngine_UI_Image_o *pUVar4;
  UnityEngine_Animator_o *pUVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  UnityEngine_Color_o *pUVar8;
  code *pcVar9;
  float fVar10;
  float local_res8 [2];
  UnityEngine_Color_Fields local_58;
  undefined8 local_48;
  undefined8 uStack_40;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined8 local_28;
  undefined8 uStack_20;
  
  if (DAT_1826d5698 == '\0') {
    local_58.r = 0.0;
    local_58.g = 0.0;
    local_58.b = 0.0;
    local_58.a = 0.0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b5c8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b5cc + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5698 = '\x01';
  }
  pUVar2 = (__this->fields).countdownText;
  pBVar3 = BearGameManager_TypeInfo->static_fields->SP;
  if (pBVar3 != (BearGameManager_o *)0x0) {
    local_res8[0] = BearGameManager__get_NowTime(pBVar3,(MethodInfo *)0x0);
    uVar6 = FUN_18011de60(float_TypeInfo,local_res8);
    uVar7 = STR__0_N0__271ac18;
    local_58.r = 0.0;
    local_58.g = 0.0;
    local_58.b = 0.0;
    local_58.a = 0.0;
    local_48 = 0;
    uStack_40 = 0;
    FUN_181694ea0(&local_58,uVar6);
    local_38 = local_58.r;
    fStack_34 = local_58.g;
    fStack_30 = local_58.b;
    fStack_2c = local_58.a;
    local_28 = local_48;
    uStack_20 = uStack_40;
    uVar7 = System_String__FormatHelper(0,uVar7,&local_38,0);
    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                (pUVar2,uVar7,(pUVar2->klass->vtable)._75_set_text.method);
      pUVar4 = (__this->fields).countdownImg;
      pBVar3 = BearGameManager_TypeInfo->static_fields->SP;
      if (pBVar3 != (BearGameManager_o *)0x0) {
        BearGameManager__get_NowTime(pBVar3,(MethodInfo *)0x0);
        if ((BearGameManager_TypeInfo->static_fields->SP != (BearGameManager_o *)0x0) &&
           (pUVar4 != (UnityEngine_UI_Image_o *)0x0)) {
          UnityEngine_UI_Image__set_fillAmount(pUVar4,BearGameManager_TypeInfo->static_fields,0);
          pUVar4 = (__this->fields).countdownImg;
          if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
            pUVar8 = UnityEngine_Color__HSVToRGB
                               ((UnityEngine_Color_o *)&local_58,
                                ((pUVar4->fields).m_FillAmount * DAT_18236670c) / DAT_1823667a8,
                                DAT_182365f50,DAT_182365f50,true,(MethodInfo *)0x0);
            uVar7._0_4_ = (pUVar8->fields).r;
            uVar7._4_4_ = (pUVar8->fields).g;
            uVar6._0_4_ = (pUVar8->fields).b;
            uVar6._4_4_ = (pUVar8->fields).a;
            pUVar2 = (__this->fields).countdownText;
            if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
              local_58._0_8_ = uVar7;
              local_58._8_8_ = uVar6;
              (*(pUVar2->klass->vtable)._23_set_color.methodPtr)
                        (pUVar2,&local_58,(pUVar2->klass->vtable)._23_set_color.method);
              pUVar4 = (__this->fields).countdownImg;
              if (pUVar4 != (UnityEngine_UI_Image_o *)0x0) {
                local_58._0_8_ = uVar7;
                local_58._8_8_ = uVar6;
                (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
                          (pUVar4,&local_58,(pUVar4->klass->vtable)._23_set_color.method);
                pBVar3 = BearGameManager_TypeInfo->static_fields->SP;
                if (pBVar3 != (BearGameManager_o *)0x0) {
                  fVar10 = BearGameManager__get_NowTime(pBVar3,(MethodInfo *)0x0);
                  iVar1 = (__this->fields).overtime;
                  if ((float)iVar1 < fVar10) {
                    return;
                  }
                  (__this->fields).overtime = iVar1 + -1;
                  pUVar5 = (__this->fields).countdownAnima;
                  if (pUVar5 != (UnityEngine_Animator_o *)0x0) {
                    if (DAT_1826cdea0 == (code *)0x0) {
                      pcVar9 = (code *)FUN_180117fa0(
                                                  "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                  );
                      if (pcVar9 == (code *)0x0) {
                        uVar7 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                        FUN_180114c40(uVar7,0);
                      }
                      DAT_1826cdea0 = pcVar9;
                    }
                    (*DAT_1826cdea0)(pUVar5,1);
                    pUVar5 = (__this->fields).countdownAnima;
                    if (pUVar5 != (UnityEngine_Animator_o *)0x0) {
                      UnityEngine_Animator__Play(pUVar5,STR__270fd88,0,0,0);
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
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZBearUIPanel$$ShowEnergyBarFillAmount @ 181cf3930

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBearUIPanel__ShowEnergyBarFillAmount
               (RZBearUIPanel_o *__this,float number,float time,MethodInfo *method)

{
  DG_Tweening_DOTweenModuleUI__DOFillAmount((__this->fields).EnergyBarImg,number,time,0);
  return;
}


// ==== RZBearUIPanel$$ShowAddCombo @ 181cf3940

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBearUIPanel__ShowAddCombo(RZBearUIPanel_o *__this,int32_t cnt,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_Animator_o *pUVar2;
  UnityEngine_UI_Text_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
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
  
  if (DAT_1826d5672 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b5e8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b5ec + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5672 = '\x01';
  }
  if (cnt < 1) {
    RZBearUIPanel__ShowSubCombo(__this,(MethodInfo *)0x0);
    return;
  }
  pUVar1 = (__this->fields).ComboTrans;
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
          pUVar1 = (__this->fields).ComboTrans;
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
              pUVar3 = (__this->fields).ComboNumText;
              local_res10[0] = cnt;
              uVar6 = FUN_18011de60(int_TypeInfo,local_res10);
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


// ==== RZBearUIPanel$$ShowSubCombo @ 181cf3c40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBearUIPanel__ShowSubCombo(RZBearUIPanel_o *__this,MethodInfo *method)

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
  
  if (DAT_1826d5682 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b608 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b60c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5682 = '\x01';
  }
  pUVar1 = (__this->fields).ComboNumText;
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
    pUVar2 = (__this->fields).ComboTrans;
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
                    /* WARNING: Could not recover jumptable at 0x000181cf3da8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826ccce0)(lVar6,0);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZBearUIPanel$$ShowHot @ 181cf3de0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBearUIPanel__ShowHot(RZBearUIPanel_o *__this,bool isHot,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  UnityEngine_Animator_o *pUVar2;
  code *pcVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d56b0 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b600 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b604 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56b0 = '\x01';
  }
  pUVar1 = (__this->fields).CircleEffTrans;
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
      (*DAT_1826ccce0)(lVar4,isHot);
      pUVar1 = (__this->fields).BarEffTrans;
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
          (*DAT_1826ccce0)(lVar4,isHot);
          pUVar2 = (__this->fields).EnergyBarAnim;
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
            (*DAT_1826cdea0)(pUVar2,isHot);
            if (isHot) {
              pUVar2 = (__this->fields).EnergyBarAnim;
              if (pUVar2 == (UnityEngine_Animator_o *)0x0) goto LAB_181cf3fd5;
              UnityEngine_Animator__Play(pUVar2,STR__270fd88,0,0,0);
            }
            return;
          }
        }
      }
    }
  }
LAB_181cf3fd5:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZBearUIPanel$$CreateDecisionBox @ 181cf4040

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

BearDecisionBox_o *
RZBearUIPanel__CreateDecisionBox
          (RZBearUIPanel_o *__this,BearTime_o *_timeCom,bool _hot,MethodInfo *method)

{
  int iVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  System_Boolean_array *pSVar4;
  UnityEngine_Vector2Int_array *pUVar5;
  UnityEngine_Vector2Int_o UVar6;
  UnityEngine_RectTransform_o *pUVar7;
  int32_t _dir;
  longlong lVar8;
  UnityEngine_Vector2Int_o _pos;
  code *pcVar9;
  longlong lVar10;
  BearDecisionBox_o *__this_00;
  UnityEngine_Sprite_o *_bg;
  undefined8 uVar11;
  uint uVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float local_res8;
  float fStackX_c;
  UnityEngine_Sprite_o *_keycode;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  
  if (DAT_1826d5685 == '\0') {
    local_78 = 0;
    local_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b5b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b5bc + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5685 = '\x01';
  }
  pUVar2 = (__this->fields).DecisionObj;
  pUVar3 = (__this->fields).DecisionTrans;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  lVar8 = UnityEngine_Object__Instantiate<object>
                    (pUVar2,pUVar3,Method_UnityEngine_Object_Instantiate<GameObject>__);
  _pos = RZBearUIPanel__RandomRangePos(__this,(MethodInfo *)0x0);
  pSVar4 = (__this->fields)._______;
  if (pSVar4 != (System_Boolean_array *)0x0) {
    uVar12 = _pos.fields.m_Y;
    uVar13 = _pos.fields.m_X;
    if ((uint)pSVar4->bounds->length <= uVar13) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    lVar10 = pSVar4->bounds[1].length;
    if ((uint)lVar10 <= uVar12) {
      uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
      FUN_18015bcd0(uVar11,0);
    }
    pSVar4->m_Items[lVar10 * (int)uVar13 + (longlong)(int)uVar12] = true;
    pUVar5 = (__this->fields).dicPos;
    if (pUVar5 != (UnityEngine_Vector2Int_array *)0x0) {
      if ((uint)pUVar5->bounds->length <= uVar13) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      lVar10 = pUVar5->bounds[1].length;
      if ((uint)lVar10 <= uVar12) {
        uVar11 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar11,0);
      }
      UVar6.fields = pUVar5->m_Items[(int)uVar13 * lVar10 + (longlong)(int)uVar12].fields;
      _local_res8 = CONCAT44(fStackX_c,(__this->fields).rangeAge);
      pUVar7 = (__this->fields).DecRangeTrans;
      if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
        local_88 = 0;
        if (DAT_1826cec70 == (code *)0x0) {
          pcVar9 = (code *)FUN_180117fa0(
                                        "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                        );
          if (pcVar9 == (code *)0x0) {
            uVar11 = FUN_180116240(
                                  "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                  );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar11,0);
          }
          DAT_1826cec70 = pcVar9;
        }
        (*DAT_1826cec70)(pUVar7,&local_88);
        iVar1 = (__this->fields).rangeAge;
        pUVar7 = (__this->fields).DecRangeTrans;
        if (pUVar7 != (UnityEngine_RectTransform_o *)0x0) {
          local_80 = 0;
          if (DAT_1826cec70 == (code *)0x0) {
            pcVar9 = (code *)FUN_180117fa0(
                                          "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                          );
            if (pcVar9 == (code *)0x0) {
              uVar11 = FUN_180116240(
                                    "UnityEngine.RectTransform::get_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                    );
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar11,0);
            }
            DAT_1826cec70 = pcVar9;
          }
          (*DAT_1826cec70)(pUVar7,&local_80);
          fVar14 = (float)(UVar6.fields.m_X * (int)local_res8) + (float)local_88;
          fVar15 = (float)(UVar6.fields.m_Y * iVar1) + local_80._4_4_;
          if (lVar8 != 0) {
            lVar10 = UnityEngine_GameObject__GetComponent<Renderer>
                               (lVar8,Method_UnityEngine_GameObject_GetComponent<RectTransform>__);
            _local_res8 = CONCAT44(fVar15,fVar14);
            if (lVar10 != 0) {
              if (DAT_1826ced28 == (code *)0x0) {
                pcVar9 = (code *)FUN_180117fa0(
                                              "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                              );
                if (pcVar9 == (code *)0x0) {
                  uVar11 = FUN_180116240(
                                        "UnityEngine.RectTransform::set_anchoredPosition_Injected(UnityEngine.Vector2&)"
                                        );
                    /* WARNING: Subroutine does not return */
                  FUN_180114c40(uVar11,0);
                }
                DAT_1826ced28 = pcVar9;
              }
              (*DAT_1826ced28)(lVar10,&local_res8);
              __this_00 = (BearDecisionBox_o *)
                          UnityEngine_GameObject__GetComponent<Renderer>
                                    (lVar8,
                                     Method_UnityEngine_GameObject_GetComponent<BearDecisionBox>__);
              if (_hot) {
                if (__this_00 == (BearDecisionBox_o *)0x0) goto LAB_181cf43d0;
                _dir = 4;
                _keycode = (__this->fields).keyCodeHotSprite;
                _bg = (__this->fields).bgHotSprite;
              }
              else {
                if (DAT_1826cef00 == (code *)0x0) {
                  pcVar9 = (code *)FUN_180117fa0(
                                                "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                                );
                  if (pcVar9 == (code *)0x0) {
                    uVar11 = FUN_180116240(
                                          "UnityEngine.Random::RandomRangeInt(System.Int32,System.Int32)"
                                          );
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar11,0);
                  }
                  DAT_1826cef00 = pcVar9;
                }
                _dir = (*DAT_1826cef00)(0,4);
                if (__this_00 == (BearDecisionBox_o *)0x0) goto LAB_181cf43d0;
                _keycode = (__this->fields).keyCodeSprite;
                _bg = (__this->fields).bgSprite;
              }
              BearDecisionBox__Init
                        (__this_00,_pos,_timeCom,__this,_bg,_keycode,_dir,(MethodInfo *)0x0);
              return __this_00;
            }
          }
        }
      }
    }
  }
LAB_181cf43d0:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZBearUIPanel$$ShowTask @ 181cf4460

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBearUIPanel__ShowTask
               (RZBearUIPanel_o *__this,int32_t count,int32_t achieve,MethodInfo *method)

{
  BearGameManager_o *pBVar1;
  FrameWork_GameManager_o *pFVar2;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_GameObject_o *pUVar3;
  UnityEngine_Transform_o *pUVar4;
  longlong *plVar5;
  LanguageTools_o *pLVar6;
  System_Object_array *pSVar7;
  longlong lVar8;
  System_String_o *pSVar9;
  Il2CppObject *pIVar10;
  longlong lVar11;
  undefined8 uVar12;
  code *pcVar13;
  undefined8 uVar14;
  UnityEngine_UI_Text_o *pUVar15;
  MethodInfo *pMVar16;
  UnityEngine_UI_Text_c *pUVar17;
  float local_res10 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (DAT_1826d56a1 == '\0') {
    local_68 = 0;
    uStack_60 = 0;
    local_58 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b610 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b614 + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56a1 = '\x01';
  }
  if (count < achieve) {
    pUVar15 = (__this->fields).TaskText;
    plVar5 = (longlong *)FUN_18010dcc0(object___TypeInfo,8);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar7 != (System_Object_array *)0x0) {
      if ((STR______2710cb0 != (Il2CppObject *)0x0) &&
         (lVar8 = FUN_18011e180(STR______2710cb0,(((pSVar7->obj).klass)->_1).element_class),
         lVar8 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((int)pSVar7->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar7->m_Items[0] = STR______2710cb0;
      if ((pLVar6 != (LanguageTools_o *)0x0) &&
         (pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
         plVar5 != (longlong *)0x0)) {
        if ((pSVar9 != (System_String_o *)0x0) &&
           (lVar8 = FUN_18011e180(pSVar9,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if ((int)plVar5[3] == 0) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        plVar5[4] = (longlong)pSVar9;
        if ((STR_____26dc0e0 != 0) &&
           (lVar8 = FUN_18011e180(STR_____26dc0e0,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if (*(uint *)(plVar5 + 3) < 2) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        plVar5[5] = STR_____26dc0e0;
        pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pSVar7 != (System_Object_array *)0x0) {
          if ((STR______0_______2735428 != (Il2CppObject *)0x0) &&
             (lVar8 = FUN_18011e180(STR______0_______2735428,
                                    (((pSVar7->obj).klass)->_1).element_class), lVar8 == 0)) {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if ((int)pSVar7->max_length == 0) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          pSVar7->m_Items[0] = STR______0_______2735428;
          pBVar1 = BearGameManager_TypeInfo->static_fields->SP;
          if (pBVar1 == (BearGameManager_o *)0x0) goto LAB_181cf4d6d;
          local_res10[0] = (float)(pBVar1->fields).achieveNumber;
          pIVar10 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
          if ((pIVar10 != (Il2CppObject *)0x0) &&
             (lVar8 = FUN_18011e180(pIVar10,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0))
          {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if ((uint)pSVar7->max_length < 2) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          pSVar7->m_Items[1] = pIVar10;
          if (pLVar6 == (LanguageTools_o *)0x0) goto LAB_181cf4d6d;
          pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0);
          if ((pSVar9 != (System_String_o *)0x0) &&
             (lVar8 = FUN_18011e180(pSVar9,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if (*(uint *)(plVar5 + 3) < 3) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          plVar5[6] = (longlong)pSVar9;
          if ((STR____26d6710 != 0) &&
             (lVar8 = FUN_18011e180(STR____26d6710,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if (*(uint *)(plVar5 + 3) < 4) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          plVar5[7] = STR____26d6710;
          local_res10[0] = (float)count;
          lVar8 = FUN_18011de60(int_TypeInfo,local_res10);
          if ((lVar8 != 0) &&
             (lVar11 = FUN_18011e180(lVar8,*(undefined8 *)(*plVar5 + 0x40)), lVar11 == 0)) {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if (*(uint *)(plVar5 + 3) < 5) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          plVar5[8] = lVar8;
          if ((STR___2712dd8 != 0) &&
             (lVar8 = FUN_18011e180(STR___2712dd8,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if (*(uint *)(plVar5 + 3) < 6) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          plVar5[9] = STR___2712dd8;
          local_res10[0] = (float)achieve;
          lVar8 = FUN_18011de60(int_TypeInfo,local_res10);
          if ((lVar8 != 0) &&
             (lVar11 = FUN_18011e180(lVar8,*(undefined8 *)(*plVar5 + 0x40)), lVar11 == 0)) {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if (*(uint *)(plVar5 + 3) < 7) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          plVar5[10] = lVar8;
          if ((STR___27058c8 != 0) &&
             (lVar8 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if (*(uint *)(plVar5 + 3) < 8) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          plVar5[0xb] = STR___27058c8;
          uVar12 = System_String__Concat(plVar5,0);
          if (pUVar15 == (UnityEngine_UI_Text_o *)0x0) goto LAB_181cf4d6d;
          pUVar17 = pUVar15->klass;
          pMVar16 = (pUVar17->vtable)._75_set_text.method;
LAB_181cf4860:
                    /* WARNING: Could not recover jumptable at 0x000181cf4878. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(pUVar17->vtable)._75_set_text.methodPtr)(pUVar15,uVar12,pMVar16);
          return;
        }
      }
    }
  }
  else {
    if ((__this->fields).isTask == false) {
      pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar2 == (FrameWork_GameManager_o *)0x0) ||
         (__this_00 = (pFVar2->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)
         ) goto LAB_181cf4d6d;
      FrameWork_AudioManager__PlaySound(__this_00,STR_MissionAccomplished_26fb9a8,(MethodInfo *)0x0)
      ;
      pUVar3 = (__this->fields).TaskEff;
      pUVar4 = (__this->fields).TaskTrans;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      lVar8 = UnityEngine_Object__Instantiate<object>(pUVar3,pUVar4);
      if ((lVar8 == 0) ||
         (lVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                            (lVar8,Method_UnityEngine_GameObject_GetComponent<ParticleSystem>__),
         lVar8 == 0)) goto LAB_181cf4d6d;
      if (DAT_1826d25c0 == (code *)0x0) {
        pcVar13 = (code *)FUN_180117fa0("UnityEngine.ParticleSystem::Play(System.Boolean)");
        if (pcVar13 == (code *)0x0) {
          uVar12 = FUN_180116240("UnityEngine.ParticleSystem::Play(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar12,0);
        }
        DAT_1826d25c0 = pcVar13;
      }
      (*DAT_1826d25c0)(lVar8,1);
    }
    (__this->fields).isTask = true;
    pUVar15 = (__this->fields).TaskText;
    plVar5 = (longlong *)FUN_18010dcc0(string___TypeInfo,6);
    if ((((LanguageTools_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((LanguageTools_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
    pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
    if (pSVar7 != (System_Object_array *)0x0) {
      if ((STR______2710cb0 != (Il2CppObject *)0x0) &&
         (lVar8 = FUN_18011e180(STR______2710cb0,(((pSVar7->obj).klass)->_1).element_class),
         lVar8 == 0)) {
        uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      if ((int)pSVar7->max_length == 0) {
        uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar12,0);
      }
      pSVar7->m_Items[0] = STR______2710cb0;
      if ((pLVar6 != (LanguageTools_o *)0x0) &&
         (pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0),
         plVar5 != (longlong *)0x0)) {
        if ((pSVar9 != (System_String_o *)0x0) &&
           (lVar8 = FUN_18011e180(pSVar9,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if ((int)plVar5[3] == 0) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        plVar5[4] = (longlong)pSVar9;
        if ((STR_____26dc0e0 != 0) &&
           (lVar8 = FUN_18011e180(STR_____26dc0e0,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
          uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        if (*(uint *)(plVar5 + 3) < 2) {
          uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar12,0);
        }
        plVar5[5] = STR_____26dc0e0;
        pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
        pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,2);
        if (pSVar7 != (System_Object_array *)0x0) {
          if ((STR______0_______2735428 != (Il2CppObject *)0x0) &&
             (lVar8 = FUN_18011e180(STR______0_______2735428,
                                    (((pSVar7->obj).klass)->_1).element_class), lVar8 == 0)) {
            uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          if ((int)pSVar7->max_length == 0) {
            uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
            FUN_18015bcd0(uVar12,0);
          }
          pSVar7->m_Items[0] = STR______0_______2735428;
          pBVar1 = BearGameManager_TypeInfo->static_fields->SP;
          if (pBVar1 != (BearGameManager_o *)0x0) {
            local_res10[0] = (float)(pBVar1->fields).achieveNumber;
            pIVar10 = (Il2CppObject *)FUN_18011de60(int_TypeInfo,local_res10);
            if ((pIVar10 != (Il2CppObject *)0x0) &&
               (lVar8 = FUN_18011e180(pIVar10,(((pSVar7->obj).klass)->_1).element_class), lVar8 == 0
               )) {
              uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            if ((uint)pSVar7->max_length < 2) {
              uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
              FUN_18015bcd0(uVar12,0);
            }
            pSVar7->m_Items[1] = pIVar10;
            if (pLVar6 != (LanguageTools_o *)0x0) {
              pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0);
              if ((pSVar9 != (System_String_o *)0x0) &&
                 (lVar8 = FUN_18011e180(pSVar9,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
                uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              if (*(uint *)(plVar5 + 3) < 3) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              plVar5[6] = (longlong)pSVar9;
              if ((STR____26d6710 != 0) &&
                 (lVar8 = FUN_18011e180(STR____26d6710,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)
                 ) {
                uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              if (*(uint *)(plVar5 + 3) < 4) {
                uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                FUN_18015bcd0(uVar12,0);
              }
              plVar5[7] = STR____26d6710;
              pLVar6 = LanguageTools__get_Inst((MethodInfo *)0x0);
              pSVar7 = (System_Object_array *)FUN_18010dcc0(object___TypeInfo,1);
              if (pSVar7 != (System_Object_array *)0x0) {
                if ((STR_____2711230 != (Il2CppObject *)0x0) &&
                   (lVar8 = FUN_18011e180(STR_____2711230,(((pSVar7->obj).klass)->_1).element_class)
                   , lVar8 == 0)) {
                  uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                if ((int)pSVar7->max_length == 0) {
                  uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                  FUN_18015bcd0(uVar12,0);
                }
                pSVar7->m_Items[0] = STR_____2711230;
                if (pLVar6 != (LanguageTools_o *)0x0) {
                  pSVar9 = LanguageTools__GetLanguage(pLVar6,pSVar7,(MethodInfo *)0x0);
                  if ((pSVar9 != (System_String_o *)0x0) &&
                     (lVar8 = FUN_18011e180(pSVar9,*(undefined8 *)(*plVar5 + 0x40)), lVar8 == 0)) {
                    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  if (*(uint *)(plVar5 + 3) < 5) {
                    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  plVar5[8] = (longlong)pSVar9;
                  if ((STR___27058c8 != 0) &&
                     (lVar8 = FUN_18011e180(STR___27058c8,*(undefined8 *)(*plVar5 + 0x40)),
                     lVar8 == 0)) {
                    uVar12 = FUN_18015bd40();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  if (*(uint *)(plVar5 + 3) < 6) {
                    uVar12 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
                    FUN_18015bcd0(uVar12,0);
                  }
                  plVar5[9] = STR___27058c8;
                  uVar12 = System_String__Concat(plVar5,0);
                  if (pUVar15 != (UnityEngine_UI_Text_o *)0x0) {
                    (*(pUVar15->klass->vtable)._75_set_text.methodPtr)
                              (pUVar15,uVar12,(pUVar15->klass->vtable)._75_set_text.method);
                    pUVar15 = (__this->fields).wagesText;
                    pBVar1 = BearGameManager_TypeInfo->static_fields->SP;
                    if (pBVar1 != (BearGameManager_o *)0x0) {
                      local_res10[0] =
                           SmallBaseManager__GetBaseMoney
                                     ((pBVar1->fields).super.workID,(MethodInfo *)0x0);
                      uVar14 = FUN_18011de60(float_TypeInfo,local_res10);
                      uVar12 = STR__0_N0__271ac18;
                      local_68 = 0;
                      uStack_60 = 0;
                      local_58 = 0;
                      uStack_50 = 0;
                      FUN_181694ea0(&local_68,uVar14);
                      local_48 = (undefined4)local_68;
                      uStack_44 = local_68._4_4_;
                      uStack_40 = (undefined4)uStack_60;
                      uStack_3c = uStack_60._4_4_;
                      local_38 = (undefined4)local_58;
                      uStack_34 = local_58._4_4_;
                      uStack_30 = (undefined4)uStack_50;
                      uStack_2c = uStack_50._4_4_;
                      uVar12 = System_String__FormatHelper(0,uVar12,&local_48,0);
                      if (pUVar15 != (UnityEngine_UI_Text_o *)0x0) {
                        pUVar17 = pUVar15->klass;
                        pMVar16 = (pUVar17->vtable)._75_set_text.method;
                        goto LAB_181cf4860;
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
LAB_181cf4d6d:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== RZBearUIPanel$$ShowAddKPIAnima @ 181cf5020

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBearUIPanel__ShowAddKPIAnima
               (RZBearUIPanel_o *__this,float money,float addmoney,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_Transform_o *pUVar3;
  FrameWork_GameManager_o *pFVar4;
  FrameWork_CoroutineManager_o *__this_00;
  intptr_t *piVar5;
  Il2CppObject *pIVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  Il2CppClass *pIVar9;
  code *pcVar10;
  longlong lVar11;
  longlong *plVar12;
  System_Action_o *pCallback;
  float local_res10 [2];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  if (DAT_1826d56f0 == '\0') {
    local_78 = 0;
    uStack_70 = 0;
    local_68 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b5f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3b5f4 + DAT_1826bf490),&local_78);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d56f0 = '\x01';
  }
  pIVar6 = (Il2CppObject *)FUN_18011e230(RZBearUIPanel_<>c__DisplayClass63_0_TypeInfo);
  pUVar1 = (__this->fields).kpiText;
  local_res10[0] = money;
  uVar7 = FUN_18011de60(float_TypeInfo,local_res10);
  uVar8 = STR__0_F1__272edb0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  FUN_181694ea0(&local_78,uVar7);
  local_58 = (undefined4)local_78;
  uStack_54 = local_78._4_4_;
  uStack_50 = (undefined4)uStack_70;
  uStack_4c = uStack_70._4_4_;
  local_48 = (undefined4)local_68;
  uStack_44 = local_68._4_4_;
  uStack_40 = (undefined4)uStack_60;
  uStack_3c = uStack_60._4_4_;
  uVar8 = System_String__FormatHelper(0,uVar8,&local_58,0);
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
    (*(pUVar1->klass->vtable)._75_set_text.methodPtr)
              (pUVar1,uVar8,(pUVar1->klass->vtable)._75_set_text.method);
    pUVar2 = (__this->fields).EffObj;
    pUVar3 = (__this->fields).EffTrans;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    pIVar9 = (Il2CppClass *)
             UnityEngine_Object__Instantiate<object>
                       (pUVar2,pUVar3,Method_UnityEngine_Object_Instantiate<GameObject>__);
    if ((pIVar6 != (Il2CppObject *)0x0) && (pIVar6[1].klass = pIVar9, pIVar9 != (Il2CppClass *)0x0))
    {
      if (DAT_1826cbf40 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.GameObject::get_transform()");
        if (pcVar10 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.GameObject::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cbf40 = pcVar10;
      }
      lVar11 = (*DAT_1826cbf40)(pIVar9);
      if (lVar11 != 0) {
        if (DAT_1826cac48 == (code *)0x0) {
          pcVar10 = (code *)FUN_180117fa0("UnityEngine.Transform::GetChild(System.Int32)");
          if (pcVar10 == (code *)0x0) {
            uVar8 = FUN_180116240("UnityEngine.Transform::GetChild(System.Int32)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar8,0);
          }
          DAT_1826cac48 = pcVar10;
        }
        lVar11 = (*DAT_1826cac48)(lVar11,0);
        if (lVar11 != 0) {
          plVar12 = (longlong *)
                    UnityEngine_Component__GetComponent<Renderer>
                              (lVar11,Method_UnityEngine_Component_GetComponent<Text>__);
          local_res10[0] = addmoney;
          uVar7 = FUN_18011de60(float_TypeInfo,local_res10);
          uVar8 = STR___0_F1__27243e0;
          local_78 = 0;
          uStack_70 = 0;
          local_68 = 0;
          uStack_60 = 0;
          FUN_181694ea0(&local_78,uVar7);
          local_58 = (undefined4)local_78;
          uStack_54 = local_78._4_4_;
          uStack_50 = (undefined4)uStack_70;
          uStack_4c = uStack_70._4_4_;
          local_48 = (undefined4)local_68;
          uStack_44 = local_68._4_4_;
          uStack_40 = (undefined4)uStack_60;
          uStack_3c = uStack_60._4_4_;
          uVar8 = System_String__FormatHelper(0,uVar8,&local_58,0);
          if (plVar12 != (longlong *)0x0) {
            (**(code **)(*plVar12 + 0x5e0))(plVar12,uVar8,*(undefined8 *)(*plVar12 + 0x5e8));
            if (pIVar6[1].klass != (Il2CppClass *)0x0) {
              lVar11 = UnityEngine_GameObject__GetComponent<Renderer>
                                 (pIVar6[1].klass,
                                  Method_UnityEngine_GameObject_GetComponent<Animator>__);
              if (lVar11 != 0) {
                if (DAT_1826cdea0 == (code *)0x0) {
                  pcVar10 = (code *)FUN_180117fa0(
                                                 "UnityEngine.Behaviour::set_enabled(System.Boolean)"
                                                 );
                  if (pcVar10 == (code *)0x0) {
                    uVar8 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                    FUN_180114c40(uVar8,0);
                  }
                  DAT_1826cdea0 = pcVar10;
                }
                (*DAT_1826cdea0)(lVar11,1);
                UnityEngine_Animator__Play(lVar11,STR__270fd88,0,0,0);
                pFVar4 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar4 != (FrameWork_GameManager_o *)0x0) {
                  __this_00 = (pFVar4->fields).m_CoroutineManager;
                  pCallback = (System_Action_o *)FUN_18011e230(System_Action_TypeInfo);
                  piVar5 = Method_RZBearUIPanel_<>c__DisplayClass63_0_<ShowAddKPIAnima>b__0__;
                  (pCallback->fields).super.super.method_ptr =
                       *Method_RZBearUIPanel_<>c__DisplayClass63_0_<ShowAddKPIAnima>b__0__;
                  (pCallback->fields).super.super.method = (intptr_t)piVar5;
                  (pCallback->fields).super.super.m_target = pIVar6;
                  if (__this_00 != (FrameWork_CoroutineManager_o *)0x0) {
                    FrameWork_CoroutineManager__CallDelay
                              (__this_00,DAT_182365fc8,pCallback,(MethodInfo *)0x0);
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


// ==== RZBearUIPanel$$OnStop @ 181cf53c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBearUIPanel__OnStop(RZBearUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  char cVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).countdownAnima;
  if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
LAB_181cf544f:
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  if (DAT_1826cde70 == (code *)0x0) {
    pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::get_enabled()");
    if (pcVar3 == (code *)0x0) {
      uVar4 = FUN_180116240("UnityEngine.Behaviour::get_enabled()");
                    /* WARNING: Subroutine does not return */
      FUN_180114c40(uVar4,0);
    }
    DAT_1826cde70 = pcVar3;
  }
  cVar2 = (*DAT_1826cde70)(pUVar1);
  if (cVar2 != '\0') {
    pUVar1 = (__this->fields).countdownAnima;
    if (pUVar1 == (UnityEngine_Animator_o *)0x0) goto LAB_181cf544f;
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar3 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar3 == (code *)0x0) {
        uVar4 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar4,0);
      }
      DAT_1826cdea0 = pcVar3;
    }
    (*DAT_1826cdea0)(pUVar1,0);
    (__this->fields).isStop = true;
  }
  return;
}


// ==== RZBearUIPanel$$OnContinue @ 181cf5490

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBearUIPanel__OnContinue(RZBearUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Animator_o *pUVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if ((__this->fields).isStop != false) {
    pUVar1 = (__this->fields).countdownAnima;
    if (pUVar1 == (UnityEngine_Animator_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    if (DAT_1826cdea0 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Behaviour::set_enabled(System.Boolean)");
      if (pcVar2 == (code *)0x0) {
        uVar3 = FUN_180116240("UnityEngine.Behaviour::set_enabled(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar3,0);
      }
      DAT_1826cdea0 = pcVar2;
    }
    (*DAT_1826cdea0)(pUVar1,1);
    (__this->fields).isStop = false;
  }
  return;
}


// ==== RZBearUIPanel$$.ctor @ 181cf5510

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBearUIPanel___ctor(RZBearUIPanel_o *__this,MethodInfo *method)

{
  (__this->fields).overtime = 10;
  (__this->fields).super.panelType = 1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== RZBearUIPanel$$<ShowEffBear>b__50_0 @ 181cf5530

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBearUIPanel__<ShowEffBear>b__50_0(RZBearUIPanel_o *__this,MethodInfo *method)

{
  UnityEngine_Transform_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  pUVar1 = (__this->fields).EffBearTrans;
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
      pUVar1 = (__this->fields).EffBearEnglishTrans;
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
                    /* WARNING: Could not recover jumptable at 0x000181cf5625. Too many branches */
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


// ==== RZBearUIPanel.<>c__DisplayClass63_0$$<ShowAddKPIAnima>b__0 @ 181d8f260

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZBearUIPanel_<>c__DisplayClass63_0__<ShowAddKPIAnima>b__0
               (RZBearUIPanel___c__DisplayClass63_0_o *__this,MethodInfo *method)

{
  UnityEngine_GameObject_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5a28 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x529f0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x529f4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5a28 = '\x01';
  }
  pUVar1 = (__this->fields).obj;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  UnityEngine_Object__Destroy(pUVar1,0);
  return;
}


