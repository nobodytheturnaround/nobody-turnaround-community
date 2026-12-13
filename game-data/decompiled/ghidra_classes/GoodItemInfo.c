// ==== GoodItemInfo$$UpdateGoodItem @ 1805f2560

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void GoodItemInfo__UpdateGoodItem
               (GoodItemInfo_o *__this,UnityEngine_Sprite_o *_sprite,System_String_o *_price,
               System_String_o *_storenum,System_String_o *_sellnum,System_String_o *_status,
               System_String_o *_priceChange,MethodInfo *method)

{
  UnityEngine_UI_Image_o *pUVar1;
  UnityEngine_UI_Text_o *pUVar2;
  
  pUVar1 = (__this->fields).iconIm;
  if (pUVar1 != (UnityEngine_UI_Image_o *)0x0) {
    UnityEngine_UI_Image__set_sprite(pUVar1,_sprite,0);
    pUVar2 = (__this->fields).priceTxt;
    if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
      (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                (pUVar2,_price,(pUVar2->klass->vtable)._75_set_text.method);
      pUVar2 = (__this->fields).storenumTxt;
      if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
        (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                  (pUVar2,_storenum,(pUVar2->klass->vtable)._75_set_text.method);
        pUVar2 = (__this->fields).sellnumTxt;
        if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
          (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                    (pUVar2,_sellnum,(pUVar2->klass->vtable)._75_set_text.method);
          pUVar2 = (__this->fields).statusTxt;
          if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
            (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                      (pUVar2,_status,(pUVar2->klass->vtable)._75_set_text.method);
            pUVar2 = (__this->fields).priceChangeTxt;
            if (pUVar2 != (UnityEngine_UI_Text_o *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001805f262c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(pUVar2->klass->vtable)._75_set_text.methodPtr)
                        (pUVar2,_priceChange,(pUVar2->klass->vtable)._75_set_text.method);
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


