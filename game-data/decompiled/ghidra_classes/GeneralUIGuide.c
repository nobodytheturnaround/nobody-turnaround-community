// ==== GeneralUIGuide$$Start @ 1805e58d0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GeneralUIGuide__Start(GeneralUIGuide_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Button_o *pUVar1;
  UnityEngine_UI_Button_ButtonClickedEvent_o *pUVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3b2e == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e10 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e14 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b2e = '\x01';
  }
  (__this->fields).index = 1;
  pUVar1 = (__this->fields).Lbtn;
  if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
    pUVar2 = (pUVar1->fields).m_OnClick;
    lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
    puVar3 = Method_GeneralUIGuide_SubButton__;
    *(undefined8 *)(lVar4 + 0x10) = *Method_GeneralUIGuide_SubButton__;
    *(undefined8 **)(lVar4 + 0x28) = puVar3;
    *(GeneralUIGuide_o **)(lVar4 + 0x20) = __this;
    if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
      UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
      pUVar1 = (__this->fields).Rbtn;
      if (pUVar1 != (UnityEngine_UI_Button_o *)0x0) {
        pUVar2 = (pUVar1->fields).m_OnClick;
        lVar4 = FUN_18011e230(UnityEngine_Events_UnityAction_TypeInfo);
        puVar3 = Method_GeneralUIGuide_AddButton__;
        *(undefined8 *)(lVar4 + 0x10) = *Method_GeneralUIGuide_AddButton__;
        *(undefined8 **)(lVar4 + 0x28) = puVar3;
        *(GeneralUIGuide_o **)(lVar4 + 0x20) = __this;
        if (pUVar2 != (UnityEngine_UI_Button_ButtonClickedEvent_o *)0x0) {
          UnityEngine_Events_UnityEvent__AddListener(pUVar2,lVar4,0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GeneralUIGuide$$Jugde @ 1805e59e0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GeneralUIGuide__Jugde(GeneralUIGuide_o *__this,MethodInfo *method)

{
  int iVar1;
  int iVar2;
  UnityEngine_UI_Button_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  pUVar3 = (__this->fields).Lbtn;
  if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar4 == (code *)0x0) {
        uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar6,0);
      }
      DAT_1826cda70 = pcVar4;
    }
    lVar5 = (*DAT_1826cda70)(pUVar3);
    iVar1 = (__this->fields).index;
    if (lVar5 != 0) {
      if (DAT_1826ccce0 == (code *)0x0) {
        pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
        if (pcVar4 == (code *)0x0) {
          uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar6,0);
        }
        DAT_1826ccce0 = pcVar4;
      }
      (*DAT_1826ccce0)(lVar5,iVar1 != 1);
      pUVar3 = (__this->fields).Rbtn;
      if (pUVar3 != (UnityEngine_UI_Button_o *)0x0) {
        if (DAT_1826cda70 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
          if (pcVar4 == (code *)0x0) {
            uVar6 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar6,0);
          }
          DAT_1826cda70 = pcVar4;
        }
        lVar5 = (*DAT_1826cda70)(pUVar3);
        iVar1 = (__this->fields).index;
        iVar2 = (__this->fields).max;
        if (lVar5 != 0) {
          if (DAT_1826ccce0 == (code *)0x0) {
            pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
            if (pcVar4 == (code *)0x0) {
              uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
              FUN_180114c40(uVar6,0);
            }
            DAT_1826ccce0 = pcVar4;
          }
                    /* WARNING: Could not recover jumptable at 0x0001805e5aed. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*DAT_1826ccce0)(lVar5,iVar1 != iVar2);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GeneralUIGuide$$AddButton @ 1805e5b60

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GeneralUIGuide__AddButton(GeneralUIGuide_o *__this,MethodInfo *method)

{
  uint uVar1;
  UnityEngine_Sprite_array *pUVar2;
  UnityEngine_UI_Image_o *pUVar3;
  UnityEngine_UI_Text_o *pUVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int32_t local_res8 [2];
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
  
  if (DAT_1826c3b69 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e08 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e0c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3b69 = '\x01';
  }
  uVar1 = (__this->fields).index;
  (__this->fields).index = uVar1 + 1;
  pUVar2 = (__this->fields).nextimg;
  if (pUVar2 != (UnityEngine_Sprite_array *)0x0) {
    if (pUVar2->max_length != 0) {
      pUVar3 = (__this->fields).m_img;
      if ((uint)pUVar2->max_length <= uVar1) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805e5cdf;
      UnityEngine_UI_Image__set_sprite(pUVar3,pUVar2->m_Items[(int)uVar1],0);
    }
    pUVar4 = (__this->fields).text;
    local_res8[0] = (__this->fields).index;
    uVar5 = FUN_18011de60(int_TypeInfo,local_res8);
    local_res8[0] = (__this->fields).max;
    uVar6 = FUN_18011de60(int_TypeInfo,local_res8);
    uVar7 = STR__0___1__26f5b98;
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    FUN_181694f60(&local_48,uVar5,uVar6);
    local_28 = (undefined4)local_48;
    uStack_24 = local_48._4_4_;
    uStack_20 = (undefined4)uStack_40;
    uStack_1c = uStack_40._4_4_;
    local_18 = (undefined4)local_38;
    uStack_14 = local_38._4_4_;
    uStack_10 = (undefined4)uStack_30;
    uStack_c = uStack_30._4_4_;
    uVar7 = System_String__FormatHelper(0,uVar7,&local_28,0);
    if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                (pUVar4,uVar7,(pUVar4->klass->vtable)._75_set_text.method);
      GeneralUIGuide__Jugde(__this,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1805e5cdf:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== GeneralUIGuide$$SubButton @ 1805e5cf0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GeneralUIGuide__SubButton(GeneralUIGuide_o *__this,MethodInfo *method)

{
  int iVar1;
  UnityEngine_Sprite_array *pUVar2;
  UnityEngine_UI_Image_o *pUVar3;
  UnityEngine_UI_Text_o *pUVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int32_t local_res8 [2];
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
  
  if (DAT_1826c3ba9 == '\0') {
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x25e1c + DAT_1826bf490),&local_48);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3ba9 = '\x01';
  }
  iVar1 = (__this->fields).index;
  (__this->fields).index = iVar1 + -1;
  pUVar2 = (__this->fields).nextimg;
  if (pUVar2 != (UnityEngine_Sprite_array *)0x0) {
    if (pUVar2->max_length != 0) {
      pUVar3 = (__this->fields).m_img;
      if ((uint)pUVar2->max_length <= iVar1 - 2U) {
        uVar7 = FUN_180115770();
                    /* WARNING: Subroutine does not return */
        FUN_18015bcd0(uVar7,0);
      }
      if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1805e5e73;
      UnityEngine_UI_Image__set_sprite(pUVar3,pUVar2->m_Items[(longlong)iVar1 + -2],0);
    }
    pUVar4 = (__this->fields).text;
    local_res8[0] = (__this->fields).index;
    uVar5 = FUN_18011de60(int_TypeInfo,local_res8);
    local_res8[0] = (__this->fields).max;
    uVar6 = FUN_18011de60(int_TypeInfo,local_res8);
    uVar7 = STR__0___1__26f5b98;
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    FUN_181694f60(&local_48,uVar5,uVar6);
    local_28 = (undefined4)local_48;
    uStack_24 = local_48._4_4_;
    uStack_20 = (undefined4)uStack_40;
    uStack_1c = uStack_40._4_4_;
    local_18 = (undefined4)local_38;
    uStack_14 = local_38._4_4_;
    uStack_10 = (undefined4)uStack_30;
    uStack_c = uStack_30._4_4_;
    uVar7 = System_String__FormatHelper(0,uVar7,&local_28,0);
    if (pUVar4 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar4->klass->vtable)._75_set_text.methodPtr)
                (pUVar4,uVar7,(pUVar4->klass->vtable)._75_set_text.method);
      GeneralUIGuide__Jugde(__this,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1805e5e73:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


