// ==== ImageLanguage$$Awake @ 18064ddc0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ImageLanguage__Awake(ImageLanguage_o *__this,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3f28 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x283d8 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x283dc + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f28 = '\x01';
  }
  pUVar1 = (UnityEngine_UI_Image_o *)
           UnityEngine_Component__GetComponent<Renderer>
                     (__this,Method_UnityEngine_Component_GetComponent<Image>__);
  (__this->fields).im = pUVar1;
  return;
}


// ==== ImageLanguage$$OnEnable @ 18064de40

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ImageLanguage__OnEnable(ImageLanguage_o *__this,MethodInfo *method)

{
  UnityEngine_Sprite_o *pUVar1;
  FrameWork_GameManager_o *pFVar2;
  UnityEngine_UI_Image_o *pUVar3;
  bool bVar4;
  char cVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  int iVar9;
  longlong *plVar10;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  if (DAT_1826c3f51 == '\0') {
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x283e0 + DAT_1826bf490),
                  *(undefined4 *)
                   ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0x283e4 + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c3f51 = '\x01';
  }
  pUVar1 = (__this->fields).ChineseSprite;
  if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
     ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
    FUN_180125050();
  }
  cVar5 = UnityEngine_Object__op_Equality(pUVar1,0,0);
  if (cVar5 == '\0') {
    pUVar1 = (__this->fields).EnglishSprite;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar5 = UnityEngine_Object__op_Equality(pUVar1,0,0);
    if (cVar5 != '\0') {
      return;
    }
    pFVar2 = FrameWork_GameManager_TypeInfo->static_fields->Instance;
    if (pFVar2 == (FrameWork_GameManager_o *)0x0) goto LAB_18064e17b;
    pUVar3 = (__this->fields).im;
    if ((pFVar2->fields).CurLanguage == 1) {
      if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18064e17b;
      pUVar1 = (pUVar3->fields).m_Sprite;
      if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
         ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
        FUN_180125050();
      }
      cVar5 = UnityEngine_Object__op_Inequality(pUVar1,0,0);
      if (cVar5 != '\0') {
        pUVar3 = (__this->fields).im;
        if ((pUVar3 == (UnityEngine_UI_Image_o *)0x0) ||
           (pUVar1 = (pUVar3->fields).m_Sprite, pUVar1 == (UnityEngine_Sprite_o *)0x0))
        goto LAB_18064e17b;
        lVar6 = UnityEngine_Object__get_name(pUVar1,0);
        pUVar1 = (__this->fields).ChineseSprite;
        if (pUVar1 == (UnityEngine_Sprite_o *)0x0) goto LAB_18064e17b;
        lVar7 = UnityEngine_Object__get_name(pUVar1,0);
        if (lVar6 == lVar7) {
          return;
        }
        if (((lVar6 != 0) && (lVar7 != 0)) &&
           (iVar9 = *(int *)(lVar6 + 0x10), iVar9 == *(int *)(lVar7 + 0x10))) {
          plVar8 = (longlong *)(lVar6 + 0x14);
          plVar10 = (longlong *)(lVar7 + 0x14);
          for (; 0xb < iVar9; iVar9 = iVar9 + -0xc) {
            if (((*plVar8 != *plVar10) || (plVar8[1] != plVar10[1])) || (plVar8[2] != plVar10[2])) {
              bVar4 = false;
              goto LAB_18064e150;
            }
            plVar8 = plVar8 + 3;
            plVar10 = plVar10 + 3;
          }
          if (0 < iVar9) {
            lVar6 = (longlong)plVar10 - (longlong)plVar8;
            do {
              if ((int)*plVar8 != *(int *)(lVar6 + (longlong)plVar8)) break;
              plVar8 = (longlong *)((longlong)plVar8 + 4);
              iVar9 = iVar9 + -2;
            } while (0 < iVar9);
          }
          bVar4 = iVar9 < 1;
LAB_18064e150:
          if (bVar4) {
            return;
          }
        }
      }
      pUVar3 = (__this->fields).im;
      if (pUVar3 != (UnityEngine_UI_Image_o *)0x0) {
        UnityEngine_UI_Image__set_sprite(pUVar3,(__this->fields).ChineseSprite,0);
        return;
      }
      goto LAB_18064e17b;
    }
    if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) goto LAB_18064e17b;
    pUVar1 = (pUVar3->fields).m_Sprite;
    if ((((UnityEngine_Object_TypeInfo->_2).bitflags2 & 2) != 0) &&
       ((UnityEngine_Object_TypeInfo->_2).cctor_finished == 0)) {
      FUN_180125050();
    }
    cVar5 = UnityEngine_Object__op_Inequality(pUVar1,0,0);
    if (cVar5 != '\0') {
      pUVar3 = (__this->fields).im;
      if ((pUVar3 == (UnityEngine_UI_Image_o *)0x0) ||
         (pUVar1 = (pUVar3->fields).m_Sprite, pUVar1 == (UnityEngine_Sprite_o *)0x0))
      goto LAB_18064e17b;
      lVar6 = UnityEngine_Object__get_name(pUVar1,0);
      pUVar1 = (__this->fields).EnglishSprite;
      if (pUVar1 == (UnityEngine_Sprite_o *)0x0) goto LAB_18064e17b;
      lVar7 = UnityEngine_Object__get_name(pUVar1,0);
      if (lVar6 == lVar7) {
        return;
      }
      if (((lVar6 != 0) && (lVar7 != 0)) &&
         (iVar9 = *(int *)(lVar6 + 0x10), iVar9 == *(int *)(lVar7 + 0x10))) {
        plVar8 = (longlong *)(lVar6 + 0x14);
        plVar10 = (longlong *)(lVar7 + 0x14);
        for (; 0xb < iVar9; iVar9 = iVar9 + -0xc) {
          if (((*plVar8 != *plVar10) || (plVar8[1] != plVar10[1])) || (plVar8[2] != plVar10[2])) {
            bVar4 = false;
            goto LAB_18064e030;
          }
          plVar8 = plVar8 + 3;
          plVar10 = plVar10 + 3;
        }
        if (0 < iVar9) {
          lVar6 = (longlong)plVar10 - (longlong)plVar8;
          do {
            if ((int)*plVar8 != *(int *)(lVar6 + (longlong)plVar8)) break;
            plVar8 = (longlong *)((longlong)plVar8 + 4);
            iVar9 = iVar9 + -2;
          } while (0 < iVar9);
        }
        bVar4 = iVar9 < 1;
LAB_18064e030:
        if (bVar4) {
          return;
        }
      }
    }
    pUVar3 = (__this->fields).im;
    if (pUVar3 == (UnityEngine_UI_Image_o *)0x0) {
LAB_18064e17b:
                    /* WARNING: Subroutine does not return */
      FUN_18015bce0();
    }
    UnityEngine_UI_Image__set_sprite(pUVar3,(__this->fields).EnglishSprite,0);
  }
  return;
}


