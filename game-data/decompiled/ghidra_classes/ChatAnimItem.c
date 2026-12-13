// ==== ChatAnimItem$$.ctor @ 1806d26b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChatAnimItem___ctor(ChatAnimItem_o *__this,MethodInfo *method)

{
  (__this->fields).DelayNextTime = 1.0;
  UnityEngine_Component___ctor(__this,0);
  return;
}


// ==== ChatAnimItem$$OnEnable @ 181d3ac30

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChatAnimItem__OnEnable(ChatAnimItem_o *__this,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  PhoneCommunicationPanel_o *pPVar2;
  Il2CppClass **ppIVar3;
  npcBriefConfig_o *pnVar4;
  System_String_o *pSVar5;
  ResTools_o *__this_01;
  bool bVar6;
  intptr_t *piVar7;
  longlong lVar8;
  Il2CppObject *pIVar9;
  code *pcVar10;
  Il2CppClass *pIVar11;
  System_String_o *pSVar12;
  System_Action_Sprite__o *action;
  undefined8 uVar13;
  uint16_t *puVar14;
  int iVar15;
  uint16_t *puVar16;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5812 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10c68 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10c6c + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5812 = '\x01';
  }
  pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
  if ((pFVar1 != (FrameWork_GameManager_o *)0x0) &&
     (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 != (FrameWork_AudioManager_o *)0x0)) {
    FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Massage_26ef848,(MethodInfo *)0x0);
    if (DAT_1826d58a0 == '\0') {
      local_28 = 0;
      local_20 = 0;
      local_18 = 0;
      FUN_18011c660(*(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10c70 + DAT_1826bf490),
                    *(undefined4 *)
                     ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10c74 + DAT_1826bf490),&local_28)
      ;
      (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
      DAT_1826d58a0 = '\x01';
    }
    lVar8 = FUN_18011e230(ChatAnimItem_<ToScrollRectPostion>d__6_TypeInfo);
    *(undefined4 *)(lVar8 + 0x10) = 0;
    *(ChatAnimItem_o **)(lVar8 + 0x20) = __this;
    *(undefined4 *)(lVar8 + 0x28) = 0;
    UnityEngine_MonoBehaviour__StartCoroutine(__this,lVar8,0);
    if ((__this->fields).PlayerType == 0) {
      return;
    }
    pIVar9 = (Il2CppObject *)FUN_18011e230(ChatAnimItem_<>c__DisplayClass5_0_TypeInfo);
    if (pIVar9 != (Il2CppObject *)0x0) {
      pIVar9[1].monitor = __this;
      if (DAT_1826cdc30 == (code *)0x0) {
        pcVar10 = (code *)FUN_180117fa0("UnityEngine.Component::get_transform()");
        if (pcVar10 == (code *)0x0) {
          uVar13 = FUN_180116240("UnityEngine.Component::get_transform()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar13,0);
        }
        DAT_1826cdc30 = pcVar10;
      }
      lVar8 = (*DAT_1826cdc30)(__this);
      if ((lVar8 != 0) &&
         (lVar8 = UnityEngine_Transform__Find(lVar8,STR_mask_Image_26eefa0,0), lVar8 != 0)) {
        pIVar11 = (Il2CppClass *)
                  UnityEngine_Component__GetComponent<Renderer>
                            (lVar8,Method_UnityEngine_Component_GetComponent<Image>__);
        pIVar9[1].klass = pIVar11;
        pPVar2 = (__this->fields).CommunicationPanel;
        if (pPVar2 != (PhoneCommunicationPanel_o *)0x0) {
          if ((pPVar2->fields).npcConfig == (npcBriefConfig_o *)0x0) {
            return;
          }
          if ((pIVar11 != (Il2CppClass *)0x0) &&
             (ppIVar3 = (pIVar11->_2).typeHierarchy, ppIVar3 != (Il2CppClass **)0x0)) {
            pSVar12 = (System_String_o *)UnityEngine_Object__get_name(ppIVar3,0);
            pPVar2 = (__this->fields).CommunicationPanel;
            if ((pPVar2 != (PhoneCommunicationPanel_o *)0x0) &&
               (pnVar4 = (pPVar2->fields).npcConfig, pnVar4 != (npcBriefConfig_o *)0x0)) {
              pSVar5 = (pnVar4->fields).phoneicon;
              if (pSVar12 == pSVar5) {
                return;
              }
              if (((pSVar12 != (System_String_o *)0x0) && (pSVar5 != (System_String_o *)0x0)) &&
                 (iVar15 = (pSVar12->fields).m_stringLength,
                 iVar15 == (pSVar5->fields).m_stringLength)) {
                puVar14 = &(pSVar12->fields).m_firstChar;
                puVar16 = &(pSVar5->fields).m_firstChar;
                for (; 0xb < iVar15; iVar15 = iVar15 + -0xc) {
                  if (((*(longlong *)puVar14 != *(longlong *)puVar16) ||
                      (*(longlong *)(puVar14 + 4) != *(longlong *)(puVar16 + 4))) ||
                     (*(longlong *)(puVar14 + 8) != *(longlong *)(puVar16 + 8))) {
                    bVar6 = false;
                    goto LAB_181d3aec8;
                  }
                  puVar14 = puVar14 + 0xc;
                  puVar16 = puVar16 + 0xc;
                }
                if (0 < iVar15) {
                  lVar8 = (longlong)puVar16 - (longlong)puVar14;
                  do {
                    if (*(int *)puVar14 != *(int *)((longlong)puVar14 + lVar8)) break;
                    puVar14 = puVar14 + 2;
                    iVar15 = iVar15 + -2;
                  } while (0 < iVar15);
                }
                bVar6 = iVar15 < 1;
LAB_181d3aec8:
                if (bVar6) {
                  return;
                }
              }
              if (pIVar9[1].klass != (Il2CppClass *)0x0) {
                UnityEngine_UI_Image__set_sprite(pIVar9[1].klass,0,0);
                pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
                if (pFVar1 != (FrameWork_GameManager_o *)0x0) {
                  __this_01 = (pFVar1->fields).m_ResTools;
                  pPVar2 = (__this->fields).CommunicationPanel;
                  if ((pPVar2 != (PhoneCommunicationPanel_o *)0x0) &&
                     (pnVar4 = (pPVar2->fields).npcConfig, pnVar4 != (npcBriefConfig_o *)0x0)) {
                    pSVar12 = (pnVar4->fields).phoneicon;
                    action = (System_Action_Sprite__o *)
                             FUN_18011e230(System_Action<Sprite>_TypeInfo);
                    piVar7 = Method_ChatAnimItem_<>c__DisplayClass5_0_<OnEnable>b__0__;
                    (action->fields).super.super.method_ptr =
                         *Method_ChatAnimItem_<>c__DisplayClass5_0_<OnEnable>b__0__;
                    (action->fields).super.super.method = (intptr_t)piVar7;
                    (action->fields).super.super.m_target = pIVar9;
                    if (__this_01 != (ResTools_o *)0x0) {
                      ResTools__LoadSprite(__this_01,pSVar12,action,(MethodInfo *)0x0);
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


// ==== ChatAnimItem$$ToScrollRectPostion @ 181d3af90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

System_Collections_IEnumerator_o *
ChatAnimItem__ToScrollRectPostion(ChatAnimItem_o *__this,float _pos,MethodInfo *method)

{
  System_Collections_IEnumerator_o *pSVar1;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  
  if (DAT_1826d58a0 == '\0') {
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10c70 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x10c74 + DAT_1826bf490),&local_38);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d58a0 = '\x01';
  }
  pSVar1 = (System_Collections_IEnumerator_o *)
           FUN_18011e230(ChatAnimItem_<ToScrollRectPostion>d__6_TypeInfo);
  *(undefined4 *)&pSVar1[1].klass = 0;
  pSVar1[2].klass = (System_Collections_IEnumerator_c *)__this;
  *(float *)&pSVar1[2].monitor = _pos;
  return pSVar1;
}


// ==== ChatAnimItem.<>c__DisplayClass5_0$$<OnEnable>b__0 @ 181d3b030

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChatAnimItem_<>c__DisplayClass5_0__<OnEnable>b__0
               (ChatAnimItem___c__DisplayClass5_0_o *__this,UnityEngine_Sprite_o *s,
               MethodInfo *method)

{
  ChatAnimItem_o *pCVar1;
  UnityEngine_UI_Image_o *pUVar2;
  char cVar3;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826d5843 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52990 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x52994 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d5843 = '\x01';
  }
  pCVar1 = (__this->fields).__4__this;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar3 = UnityEngine_Object__op_Equality(pCVar1,0,0);
  if (cVar3 == '\0') {
    pUVar2 = (__this->fields).im;
    if (pUVar2 == (UnityEngine_UI_Image_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar2,s,0);
  }
  return;
}


// ==== ChatAnimItem.<ToScrollRectPostion>d__6$$MoveNext @ 181d3b100

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

bool ChatAnimItem_<ToScrollRectPostion>d__6__MoveNext
               (ChatAnimItem__ToScrollRectPostion_d__6_o *__this,MethodInfo *method)

{
  float fVar1;
  int iVar2;
  ChatAnimItem_o *pCVar3;
  UnityEngine_GameObject_o *pUVar4;
  PhoneCommunicationPanel_o *__this_00;
  UnityEngine_UI_ScrollRect_o *pUVar5;
  char cVar6;
  Il2CppObject *pIVar7;
  
  if (DAT_1826d580c == '\0') {
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x506b8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x506bc + DAT_1826bf490));
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826d580c = '\x01';
  }
  pCVar3 = (__this->fields).__4__this;
  iVar2 = (__this->fields).__1__state;
  if (iVar2 == 0) {
    (__this->fields).__1__state = -1;
    pIVar7 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForEndOfFrame_TypeInfo);
    (__this->fields).__1__state = 1;
LAB_181d3b28c:
    (__this->fields).__2__current = pIVar7;
    return true;
  }
  if (iVar2 == 1) {
    (__this->fields).__1__state = -1;
    if ((pCVar3 != (ChatAnimItem_o *)0x0) &&
       (pUVar5 = (pCVar3->fields).scRect, pUVar5 != (UnityEngine_UI_ScrollRect_o *)0x0)) {
      (*(pUVar5->klass->vtable)._49_SetNormalizedPosition.methodPtr)
                (pUVar5,(__this->fields)._pos,1,
                 (pUVar5->klass->vtable)._49_SetNormalizedPosition.method);
      fVar1 = (pCVar3->fields).DelayNextTime;
      pIVar7 = (Il2CppObject *)FUN_18011e230(UnityEngine_WaitForSeconds_TypeInfo);
      *(float *)&pIVar7[1].klass = fVar1;
      (__this->fields).__1__state = 2;
      goto LAB_181d3b28c;
    }
  }
  else {
    if (iVar2 != 2) {
      return false;
    }
    (__this->fields).__1__state = -1;
    if (pCVar3 != (ChatAnimItem_o *)0x0) {
      pUVar4 = (pCVar3->fields).NextObj;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar6 = UnityEngine_Object__op_Equality(pUVar4,0);
      if (cVar6 == '\0') {
        pUVar4 = (pCVar3->fields).NextObj;
        if (pUVar4 != (UnityEngine_GameObject_o *)0x0) {
          UnityEngine_GameObject__SetActive(pUVar4,1,0);
          return false;
        }
      }
      else {
        __this_00 = (pCVar3->fields).CommunicationPanel;
        if (__this_00 != (PhoneCommunicationPanel_o *)0x0) {
          PhoneCommunicationPanel__set_CurConmmunication(__this_00,5,(MethodInfo *)0x0);
          return false;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ChatAnimItem.<ToScrollRectPostion>d__6$$System.Collections.IEnumerator.Reset @ 181d3b2b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ChatAnimItem_<ToScrollRectPostion>d__6__System_Collections_IEnumerator_Reset
               (ChatAnimItem__ToScrollRectPostion_d__6_o *__this,MethodInfo *method)

{
  undefined8 uVar1;
  
  if (DAT_1826d589c == '\0') {
    FUN_18011c880(0xa0d8);
    DAT_1826d589c = '\x01';
  }
  uVar1 = thunk_FUN_18011e230(System_NotSupportedException_TypeInfo);
  System_NotSupportedException___ctor(uVar1,0);
                    /* WARNING: Subroutine does not return */
  FUN_18015bcd0(uVar1,
                Method_ChatAnimItem_<ToScrollRectPostion>d__6_System_Collections_IEnumerator_Reset__
               );
}


