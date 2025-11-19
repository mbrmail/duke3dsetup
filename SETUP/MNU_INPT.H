//****************************************************************************
//
// mnu_inpt.h
//
// public header for menu_input.c
//
//****************************************************************************

#ifndef _mnu_input_public_
#define _mnu_input_public_

boolean MenuInputString
   (
   char * buf,
   char * nameofstring,
   boolean escok,
   int32 maxwidth
   );

boolean MenuInputValue
   (
   int32 * value,
   char * nameofvalue,
   boolean escok,
   boolean hexadecimal,
   int32 minvalue,
   int32 maxvalue
   );

void MenuInputSlider
   (
   int32 * value,
   char * header,
   int32 minimum,
   int32 maximum
   );

//******************************************************************************
//
// DrawSlider()
//
///******************************************************************************

void DrawSlider
   (
   int32 windowhandle,
   int32 x,
   int32 y,
   int32 position,
   int32 length,
   boolean vertical
   );
#endif

