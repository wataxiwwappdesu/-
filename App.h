#pragma once
#include <wx/wxprec.h>
#include "Frame.h"
#include "id.h"

#ifndef WX_PRECOMP
#include <wx/wx.h>
#endif

class App :public wxApp
{
public:
    App();
    bool OnInit();
    ~App();
};

DECLARE_APP(App);