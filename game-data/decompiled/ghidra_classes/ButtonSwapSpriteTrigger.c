// ==== ButtonSwapSpriteTrigger$$OnEnable @ 1808768b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ButtonSwapSpriteTrigger__OnEnable(ButtonSwapSpriteTrigger_o *__this,MethodInfo *method)

{
  UnityEngine_Sprite_o *pUVar1;
  char cVar2;
  longlong lVar3;
  longlong *plVar4;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c4ad6 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd608 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd60c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ad6 = '\x01';
  }
  pUVar1 = (__this->fields).normalSprite;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar2 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar2 == '\0') {
    lVar3 = UnityEngine_Component__GetComponent<Renderer>
                      (__this,Method_UnityEngine_Component_GetComponent<Image>__);
    if (lVar3 != 0) {
      UnityEngine_UI_Image__set_sprite(lVar3,(__this->fields).normalSprite,0);
      return;
    }
  }
  else {
    plVar4 = (longlong *)
             UnityEngine_Component__GetComponent<Renderer>
                       (__this,Method_UnityEngine_Component_GetComponent<Image>__);
    if (plVar4 != (longlong *)0x0) {
      local_28 = CONCAT44(_UNK_182366cd4,_DAT_182366cd0);
      uStack_20 = CONCAT44(_UNK_182366cdc,_UNK_182366cd8);
      (**(code **)(*plVar4 + 0x2a0))(plVar4,&local_28,*(undefined8 *)(*plVar4 + 0x2a8));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ButtonSwapSpriteTrigger$$OnPointerEnter @ 1808769c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ButtonSwapSpriteTrigger__OnPointerEnter
               (ButtonSwapSpriteTrigger_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  FrameWork_GameManager_o *pFVar1;
  FrameWork_AudioManager_o *__this_00;
  UnityEngine_Sprite_o *pUVar2;
  char cVar3;
  longlong *plVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c4ace == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd610 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd614 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4ace = '\x01';
  }
  plVar4 = (longlong *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Image>__);
  if (plVar4 != (longlong *)0x0) {
    cVar3 = (**(code **)(*plVar4 + 0x2b0))(plVar4,*(undefined8 *)(*plVar4 + 0x2b8));
    if (cVar3 == '\0') {
      return;
    }
    uVar5 = UnityEngine_Component__GetComponent<Renderer>
                      (__this,Method_UnityEngine_Component_GetComponent<ButtonTrigger>__);
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = UnityEngine_Object__op_Equality(uVar5,0);
    if (cVar3 != '\0') {
      pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
      if ((pFVar1 == (FrameWork_GameManager_o *)0x0) ||
         (__this_00 = (pFVar1->fields).m_AudioManager, __this_00 == (FrameWork_AudioManager_o *)0x0)
         ) goto LAB_180876bf2;
      FrameWork_AudioManager__PlaySound(__this_00,STR_UI_Across_2736930,(MethodInfo *)0x0);
    }
    pUVar2 = (__this->fields).triggerSprite;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = UnityEngine_Object__op_Equality(pUVar2,0,0);
    if (cVar3 == '\0') {
      lVar6 = UnityEngine_Component__GetComponent<Renderer>
                        (__this,Method_UnityEngine_Component_GetComponent<Image>__);
      if (lVar6 != 0) {
        UnityEngine_UI_Image__set_sprite(lVar6,(__this->fields).triggerSprite,0);
        plVar4 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (__this,Method_UnityEngine_Component_GetComponent<Image>__);
        if (plVar4 != (longlong *)0x0) {
          local_28 = CONCAT44(_UNK_182367634,_DAT_182367630);
          uStack_20 = CONCAT44(_UNK_18236763c,_UNK_182367638);
          (**(code **)(*plVar4 + 0x2a0))(plVar4,&local_28,*(undefined8 *)(*plVar4 + 0x2a8));
          pFVar1 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_Object__op_Equality(pFVar1,0,0);
          return;
        }
      }
    }
    else {
      plVar4 = (longlong *)
               UnityEngine_Component__GetComponent<Renderer>
                         (__this,Method_UnityEngine_Component_GetComponent<Image>__);
      if (plVar4 != (longlong *)0x0) {
        local_28 = CONCAT44(_UNK_182366cd4,_DAT_182366cd0);
        uStack_20 = CONCAT44(_UNK_182366cdc,_UNK_182366cd8);
        (**(code **)(*plVar4 + 0x2a0))(plVar4,&local_28,*(undefined8 *)(*plVar4 + 0x2a8));
        return;
      }
    }
  }
LAB_180876bf2:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== ButtonSwapSpriteTrigger$$OnPointerExit @ 180876c00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ButtonSwapSpriteTrigger__OnPointerExit
               (ButtonSwapSpriteTrigger_o *__this,
               UnityEngine_EventSystems_PointerEventData_o *eventData,MethodInfo *method)

{
  UnityEngine_Sprite_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  char cVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c4aa4 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd618 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xd61c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4aa4 = '\x01';
  }
  plVar4 = (longlong *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Image>__);
  if (plVar4 != (longlong *)0x0) {
    cVar3 = (**(code **)(*plVar4 + 0x2b0))(plVar4,*(undefined8 *)(*plVar4 + 0x2b8));
    if (cVar3 == '\0') {
      return;
    }
    pUVar1 = (__this->fields).normalSprite;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar3 = UnityEngine_Object__op_Equality(pUVar1,0,0);
    if (cVar3 == '\0') {
      lVar5 = UnityEngine_Component__GetComponent<Renderer>
                        (__this,Method_UnityEngine_Component_GetComponent<Image>__);
      if (lVar5 != 0) {
        UnityEngine_UI_Image__set_sprite(lVar5,(__this->fields).normalSprite,0);
        plVar4 = (longlong *)
                 UnityEngine_Component__GetComponent<Renderer>
                           (__this,Method_UnityEngine_Component_GetComponent<Image>__);
        if (plVar4 != (longlong *)0x0) {
          local_28 = CONCAT44(_UNK_182367634,_DAT_182367630);
          uStack_20 = CONCAT44(_UNK_18236763c,_UNK_182367638);
          (**(code **)(*plVar4 + 0x2a0))(plVar4,&local_28,*(undefined8 *)(*plVar4 + 0x2a8));
          pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          UnityEngine_Object__op_Equality(pFVar2,0,0);
          return;
        }
      }
    }
    else {
      plVar4 = (longlong *)
               UnityEngine_Component__GetComponent<Renderer>
                         (__this,Method_UnityEngine_Component_GetComponent<Image>__);
      if (plVar4 != (longlong *)0x0) {
        local_28 = CONCAT44(_UNK_182366cd4,_DAT_182366cd0);
        uStack_20 = CONCAT44(_UNK_182366cdc,_UNK_182366cd8);
        (**(code **)(*plVar4 + 0x2a0))(plVar4,&local_28,*(undefined8 *)(*plVar4 + 0x2a8));
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


