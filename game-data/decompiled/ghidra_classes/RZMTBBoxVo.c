// ==== RZMTBBoxVo$$OnTriggerExit @ 180414860

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBBoxVo__OnTriggerExit
               (RZMTBBoxVo_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  (__this->fields).colliderPlayer = false;
  return;
}


// ==== RZMTBBoxVo$$OnTriggerStay @ 180a125d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void RZMTBBoxVo__OnTriggerStay
               (RZMTBBoxVo_o *__this,UnityEngine_Collider_o *other,MethodInfo *method)

{
  uint uVar1;
  RZMTBGameMgr_o *pRVar2;
  RZMTBPlayer_o *pRVar3;
  RZMTBPlayerController_o *pRVar4;
  char cVar5;
  code *pcVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c5527 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be40 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x3be44 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c5527 = '\x01';
  }
  if (other != (UnityEngine_Collider_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar6 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar6 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cda70 = pcVar6;
    }
    lVar7 = (*DAT_1826cda70)(other);
    if (lVar7 != 0) {
      uVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                        (lVar7,Method_UnityEngine_GameObject_GetComponent<RZMTBPlayer>__);
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar5 = UnityEngine_Object__op_Equality(uVar8,0,0);
      if (cVar5 != '\0') {
        return;
      }
      pRVar2 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
      if (((pRVar2 != (RZMTBGameMgr_o *)0x0) &&
          (pRVar3 = (pRVar2->fields).player, pRVar3 != (RZMTBPlayer_o *)0x0)) &&
         (pRVar4 = (pRVar3->fields).PlayerMove, pRVar4 != (RZMTBPlayerController_o *)0x0)) {
        uVar1 = (pRVar4->fields).curstate;
        if ((uVar1 < 8) && ((0xb4U >> (uVar1 & 0x1f) & 1) != 0)) {
          return;
        }
        lVar7 = TMPro_TMP_InputField__UnityEngine_UI_ICanvasElement_get_transform(__this,0);
        if (((lVar7 != 0) && (lVar7 = UnityEngine_Transform__GetParent(lVar7,0), lVar7 != 0)) &&
           (lVar7 = UnityEngine_UI_MaskableGraphic__UnityEngine_UI_IClippable_get_gameObject
                              (lVar7,0), lVar7 != 0)) {
          uVar8 = UnityEngine_GameObject__GetComponent<Renderer>
                            (lVar7,Method_UnityEngine_GameObject_GetComponent<RZMTBBoxManager>__);
          if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
             ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
            FUN_180125050();
          }
          cVar5 = UnityEngine_Object__op_Inequality(uVar8,0,0);
          if (cVar5 == '\0') {
            return;
          }
          pRVar2 = RZMTBGameMgr_TypeInfo->static_fields->Instance;
          if ((pRVar2 != (RZMTBGameMgr_o *)0x0) &&
             (pRVar3 = (pRVar2->fields).player, pRVar3 != (RZMTBPlayer_o *)0x0)) {
            if ((pRVar3->fields).isTrigger == false) {
              return;
            }
            (__this->fields).colliderPlayer = true;
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


