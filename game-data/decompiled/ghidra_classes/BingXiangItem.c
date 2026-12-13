// ==== BingXiangItem$$get_Food @ 1802ae090

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CookFood_o * BingXiangItem__get_Food(BingXiangItem_o *__this,MethodInfo *method)

{
  return (__this->fields).food;
}


// ==== BingXiangItem$$Init @ 180461c90

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BingXiangItem__Init(BingXiangItem_o *__this,SpriteLoader_o *sl,MethodInfo *method)

{
  (__this->fields).spriteLoader = sl;
  return;
}


// ==== BingXiangItem$$SetData @ 1806e78b0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BingXiangItem__SetData(BingXiangItem_o *__this,CookFood_o *cf,MethodInfo *method)

{
  (__this->fields).food = cf;
  BingXiangItem__ShowData(__this,(MethodInfo *)0x0);
  return;
}


// ==== BingXiangItem$$OnSelected @ 1806e78c0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BingXiangItem__OnSelected(BingXiangItem_o *__this,bool select,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  code *pcVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined7 in_register_00000011;
  
  pUVar1 = (__this->fields).selectBox;
  if ((__this->fields).food == (CookFood_o *)0x0) {
    if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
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
                    /* WARNING: Could not recover jumptable at 0x0001806e7951. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_1826ccce0)(lVar3,0);
        return;
      }
    }
  }
  else if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar2 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()",
                                     CONCAT71(in_register_00000011,select));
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
                    /* WARNING: Could not recover jumptable at 0x0001806e79c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_1826ccce0)(lVar3,select);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


// ==== BingXiangItem$$ShowData @ 1806e7a30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BingXiangItem__ShowData(BingXiangItem_o *__this,MethodInfo *method)

{
  int iVar1;
  CookFood_o *pCVar2;
  UnityEngine_UI_Text_o *pUVar3;
  UnityEngine_UI_Image_o *pUVar4;
  SpriteLoader_o *__this_00;
  code *pcVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 uVar8;
  System_String_o *spriteName;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int local_res8 [2];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (DAT_1826c41e0 == '\0') {
    local_28 = 0;
    uStack_20 = 0;
    local_18 = 0;
    FUN_18011c660(*(undefined4 *)((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xca78 + DAT_1826bf490)
                  ,*(undefined4 *)
                    ((longlong)*(int *)(DAT_1826bf4b8 + 0xb8) + 0xca7c + DAT_1826bf490),&local_28);
    (*(code *)PTR_thunk_FUN_18024c54c_182518d50)(0);
    DAT_1826c41e0 = '\x01';
  }
  pCVar2 = (__this->fields).food;
  if (pCVar2 == (CookFood_o *)0x0) {
    if (DAT_1826cda70 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826cda70 = pcVar5;
    }
    lVar6 = (*DAT_1826cda70)(__this);
    if (lVar6 == 0) goto LAB_1806e7d8a;
    if (DAT_1826ccce0 == (code *)0x0) {
      pcVar5 = (code *)FUN_180117fa0("UnityEngine.GameObject::SetActive(System.Boolean)");
      if (pcVar5 == (code *)0x0) {
        uVar8 = FUN_180116240("UnityEngine.GameObject::SetActive(System.Boolean)");
                    /* WARNING: Subroutine does not return */
        FUN_180114c40(uVar8,0);
      }
      DAT_1826ccce0 = pcVar5;
    }
    (*DAT_1826ccce0)(lVar6,0);
  }
  else {
    if ((pCVar2->fields).freshDays < 1) {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      lVar6 = (*DAT_1826cda70)(__this);
      if (lVar6 == 0) goto LAB_1806e7d8a;
      UnityEngine_GameObject__SetActive(lVar6,1,0);
      plVar7 = (longlong *)
               UnityEngine_Component__GetComponent<Renderer>
                         (__this,Method_UnityEngine_Component_GetComponent<Image>__);
      if (plVar7 == (longlong *)0x0) goto LAB_1806e7d8a;
      local_28 = CONCAT44(_UNK_182367104,_DAT_182367100);
      uStack_20 = CONCAT44(_UNK_18236710c,_UNK_182367108);
      (**(code **)(*plVar7 + 0x2a0))(plVar7,&local_28,*(undefined8 *)(*plVar7 + 0x2a8));
      pUVar3 = (__this->fields).expireText;
      if (pUVar3 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1806e7d8a;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      lVar6 = (*DAT_1826cda70)(pUVar3);
      if (lVar6 == 0) goto LAB_1806e7d8a;
      UnityEngine_GameObject__SetActive(lVar6,1,0);
      uVar9 = _DAT_1823673c0;
      uVar10 = _UNK_1823673c4;
      uVar11 = _UNK_1823673c8;
      uVar12 = _UNK_1823673cc;
    }
    else {
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      lVar6 = (*DAT_1826cda70)(__this);
      if (lVar6 == 0) goto LAB_1806e7d8a;
      UnityEngine_GameObject__SetActive(lVar6,1,0);
      plVar7 = (longlong *)
               UnityEngine_Component__GetComponent<Renderer>
                         (__this,Method_UnityEngine_Component_GetComponent<Image>__);
      if (plVar7 == (longlong *)0x0) goto LAB_1806e7d8a;
      local_28 = CONCAT44(_UNK_182366cd4,_DAT_182366cd0);
      uStack_20 = CONCAT44(_UNK_182366cdc,_UNK_182366cd8);
      (**(code **)(*plVar7 + 0x2a0))(plVar7,&local_28,*(undefined8 *)(*plVar7 + 0x2a8));
      pUVar3 = (__this->fields).expireText;
      if (pUVar3 == (UnityEngine_UI_Text_o *)0x0) goto LAB_1806e7d8a;
      if (DAT_1826cda70 == (code *)0x0) {
        pcVar5 = (code *)FUN_180117fa0("UnityEngine.Component::get_gameObject()");
        if (pcVar5 == (code *)0x0) {
          uVar8 = FUN_180116240("UnityEngine.Component::get_gameObject()");
                    /* WARNING: Subroutine does not return */
          FUN_180114c40(uVar8,0);
        }
        DAT_1826cda70 = pcVar5;
      }
      lVar6 = (*DAT_1826cda70)(pUVar3);
      if (lVar6 == 0) goto LAB_1806e7d8a;
      UnityEngine_GameObject__SetActive(lVar6,0,0);
      uVar9 = _DAT_182367630;
      uVar10 = _UNK_182367634;
      uVar11 = _UNK_182367638;
      uVar12 = _UNK_18236763c;
    }
    pUVar4 = (__this->fields).icon;
    if (pUVar4 == (UnityEngine_UI_Image_o *)0x0) goto LAB_1806e7d8a;
    local_28 = CONCAT44(uVar10,uVar9);
    uStack_20 = CONCAT44(uVar12,uVar11);
    (*(pUVar4->klass->vtable)._23_set_color.methodPtr)
              (pUVar4,&local_28,(pUVar4->klass->vtable)._23_set_color.method);
  }
  pCVar2 = (__this->fields).food;
  if (pCVar2 == (CookFood_o *)0x0) {
    return;
  }
  iVar1 = (pCVar2->fields).id;
  __this_00 = (__this->fields).spriteLoader;
  if (iVar1 == -1) {
    if (__this_00 != (SpriteLoader_o *)0x0) {
      SpriteLoader__LoadSprite
                (__this_00,(__this->fields).icon,STR_cooKID_35000_26de938,(MethodInfo *)0x0);
      return;
    }
  }
  else {
    pUVar4 = (__this->fields).icon;
    local_res8[0] = iVar1;
    uVar8 = FUN_18011de60(int_TypeInfo,local_res8);
    spriteName = (System_String_o *)System_String__Concat(STR_cooKID__26d6948,uVar8,0);
    if (__this_00 != (SpriteLoader_o *)0x0) {
      SpriteLoader__LoadSprite(__this_00,pUVar4,spriteName,(MethodInfo *)0x0);
      return;
    }
  }
LAB_1806e7d8a:
                    /* WARNING: Subroutine does not return */
  FUN_18015bce0();
}


