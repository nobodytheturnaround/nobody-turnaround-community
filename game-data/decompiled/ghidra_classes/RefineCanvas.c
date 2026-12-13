// ==== RefineCanvas$$Start @ 1805d3e20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RefineCanvas__Start(RefineCanvas_o *__this,MethodInfo *method)

{
  UICamera_o *pUVar1;
  undefined8 *puVar2;
  longlong lVar3;
  System_Action_o *pSVar4;
  System_Action_o *pSVar5;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  pSVar5 = (System_Action_o *)0x0;
  if (DAT_1826c3ad5 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d978 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d97c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ad5 = '\x01';
  }
  RefineCanvas__OnScreenSizeChanged(__this,(MethodInfo *)0x0);
  pUVar1 = UICamera_TypeInfo->static_fields->instance;
  if (pUVar1 == (UICamera_o *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_18015bce0();
  }
  pSVar4 = (pUVar1->fields).super.onScreenSizeChanged;
  lVar3 = FUN_18011e230(System_Action_TypeInfo);
  puVar2 = Method_RefineCanvas_OnScreenSizeChanged__;
  *(undefined8 *)(lVar3 + 0x10) = *Method_RefineCanvas_OnScreenSizeChanged__;
  *(undefined8 **)(lVar3 + 0x28) = puVar2;
  *(RefineCanvas_o **)(lVar3 + 0x20) = __this;
  pSVar4 = (System_Action_o *)System_Delegate__Combine(pSVar4,lVar3,0);
  if (pSVar4 != (System_Action_o *)0x0) {
    if (pSVar4->klass == System_Action_TypeInfo) {
      pSVar5 = pSVar4;
    }
    if (pSVar5 == (System_Action_o *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_18015bf90(pSVar4);
    }
  }
  (pUVar1->fields).super.onScreenSizeChanged = pSVar5;
  return;
}


// ==== RefineCanvas$$OnScreenSizeChanged @ 1805d3f20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RefineCanvas__OnScreenSizeChanged(RefineCanvas_o *__this,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_RectTransform_array *pUVar2;
  UnityEngine_RectTransform_o *pUVar3;
  code *pcVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  
  uVar6 = 0;
  if (DAT_1826c3af7 == '\0') {
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d970 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3d974 + DAT_1826bf490),&local_58);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3af7 = '\x01';
  }
  pUVar2 = (__this->fields).canvases;
  uVar7 = 0;
  if (pUVar2 != (UnityEngine_RectTransform_array *)0x0) {
    for (; uVar1 = (uint)pUVar2->max_length, (int)uVar7 < (int)uVar1; uVar7 = uVar7 + 1) {
      if (uVar1 <= uVar7) {
        uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar5,0);
      }
      pUVar3 = pUVar2->m_Items[(int)uVar7];
      if ((UICamera_TypeInfo->static_fields->instance == (UICamera_o *)0x0) ||
         (pUVar3 == (UnityEngine_RectTransform_o *)0x0)) goto LAB_1805d4112;
      if (DAT_1826cefc0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0(
                                      "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                      );
        if (pcVar4 == (code *)0x0) {
          uVar5 = FUN_180116240(
                               "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                               );
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar5,0);
        }
        DAT_1826cefc0 = pcVar4;
      }
      (*DAT_1826cefc0)(pUVar3);
    }
    pUVar2 = (__this->fields).screensizeCanvases;
    if (pUVar2 != (UnityEngine_RectTransform_array *)0x0) {
      while( true ) {
        uVar7 = (uint)pUVar2->max_length;
        if ((int)uVar7 <= (int)uVar6) {
          return;
        }
        if (uVar7 <= uVar6) {
          uVar5 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
          FUN_18015bcd0(uVar5,0);
        }
        pUVar3 = pUVar2->m_Items[(int)uVar6];
        if ((UICamera_TypeInfo->static_fields->instance == (UICamera_o *)0x0) ||
           (pUVar3 == (UnityEngine_RectTransform_o *)0x0)) break;
        if (DAT_1826cefc0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0(
                                        "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                        );
          if (pcVar4 == (code *)0x0) {
            uVar5 = FUN_180116240(
                                 "UnityEngine.RectTransform::set_sizeDelta_Injected(UnityEngine.Vector2&)"
                                 );
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar5,0);
          }
          DAT_1826cefc0 = pcVar4;
        }
        (*DAT_1826cefc0)(pUVar3);
        uVar6 = uVar6 + 1;
      }
    }
  }
LAB_1805d4112:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


