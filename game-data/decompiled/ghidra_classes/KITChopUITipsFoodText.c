// ==== KITChopUITipsFoodText$$Init @ 18095f990

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopUITipsFoodText__Init
               (KITChopUITipsFoodText_o *__this,UnityEngine_Sprite_o *_bg,System_String_o *name,
               int32_t _id,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  UnityEngine_GameObject_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  undefined8 uVar6;
  
  (__this->fields).ID = _id;
  pUVar1 = (__this->fields).bg_image;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_sprite(pUVar1,_bg,0);
    pUVar2 = (__this->fields).name_text;
    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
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
        (*DAT_1826ccce0)(lVar5,1);
        pUVar2 = (__this->fields).name_text;
        if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                    (pUVar2,name,(pUVar2->klass->vtable)._75_set_text.method);
          pUVar3 = (__this->fields).active_obj;
          if (pUVar3 != (UnityEngine_GameObject_o *)0x0) {
            if (DAT_1826ccce0 == (code *)0x0) {
              pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
              if (pcVar4 == (code *)0x0) {
                uVar6 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
                FUN_180114c40(uVar6,0);
              }
              DAT_1826ccce0 = pcVar4;
            }
                    /* WARNING: Could not recover jumptable at 0x00018095fa90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*DAT_1826ccce0)(pUVar3,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopUITipsFoodText$$SetActiveToTrue @ 18095fae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopUITipsFoodText__SetActiveToTrue
               (KITChopUITipsFoodText_o *__this,UnityEngine_Color_o *color,MethodInfo *method)

{
  UnityEngine_UI_Text_o *pUVar1;
  UnityEngine_GameObject_o *pUVar2;
  UnityEngine_UI_Image_o *pUVar3;
  code *pcVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined8 uVar7;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c4f76 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd18 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x2cd1c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c4f76 = '\x01';
  }
  pUVar1 = (__this->fields).name_text;
  if (pUVar1 != (UnityEngine_UI_Text_o *)0x0) {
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
      (*DAT_1826ccce0)(lVar5,0);
      pUVar2 = (__this->fields).active_obj;
      if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
        if (DAT_1826ccce0 == (code *)0x0) {
          pcVar4 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
          if (pcVar4 == (code *)0x0) {
            uVar7 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
            FUN_180114c40(uVar7,0);
          }
          DAT_1826ccce0 = pcVar4;
        }
        (*DAT_1826ccce0)(pUVar2,1);
        pUVar2 = (__this->fields).active_obj;
        if (pUVar2 != (UnityEngine_GameObject_o *)0x0) {
          plVar6 = (longlong *)
                   UnityEngine_GameObject__GetComponent<Renderer>
                             (pUVar2,Method_UnityEngine_GameObject_GetComponent<Image>__);
          if (plVar6 != (longlong *)0x0) {
            local_28._0_4_ = (color->fields).r;
            local_28._4_4_ = (color->fields).g;
            uStack_20._0_4_ = (color->fields).b;
            uStack_20._4_4_ = (color->fields).a;
            (**(code **)(*plVar6 + 0x2a0))(plVar6,&local_28,*(undefined8 *)(*plVar6 + 0x2a8));
            pUVar3 = (__this->fields).bg_image;
            if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
              local_28._0_4_ = (color->fields).r;
              local_28._4_4_ = (color->fields).g;
              uStack_20._0_4_ = (color->fields).b;
              uStack_20._4_4_ = (color->fields).a;
              (*(pUVar3->klass->vtable)._23_set_color.methodPtr)
                        (pUVar3,&local_28,(pUVar3->klass->vtable)._23_set_color.method);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== KITChopUITipsFoodText$$.ctor @ 18095fcc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void KITChopUITipsFoodText___ctor(KITChopUITipsFoodText_o *__this,MethodInfo *method)

{
  (__this->fields).ID = -1;
  UnityEngine_Component___ctor(__this,0);
  return;
}


