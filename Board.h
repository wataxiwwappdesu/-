#pragma once
#pragma once
#include <wx/wxprec.h>
#include <cstdlib>
#include <cmath>
#include "Component.h"

#ifndef WX_PRECOMP
#include <wx/wx.h>
#endif

class Board :public wxPanel
{
public:
    Board(wxFrame* parent);
public:
    void onPaint(wxPaintEvent& event);
    wxPoint findNearestTen(const wxPoint& inputPoint);
    void DrawGrid(wxGraphicsContext* gc, int gridSize);
    void onLeftClick(wxMouseEvent& event);
    void onLeftUp(wxMouseEvent& event);
    void onRightClick(wxMouseEvent& event);
    void onMouseMove(wxMouseEvent& event);


    wxPoint lineStartPos;
    wxPoint lineEndPos;
    wxPoint circlePos;
    /*
    bool circleClicked;
    bool circleSelected;
    */
    bool lineClicked;
    bool lineHori;
    bool lineVerti;
    bool lineStarted;

    std::vector< std::pair<wxPoint, wxPoint>> lines;//存储直线的列表
    std::vector<std::tuple<wxPoint, int, int>> circles;//存储圆的列表
    std::string jsonFilename; // 保存JSON文件路径

    void DrawComponents(wxMemoryDC& memDC);
    void AddComponent(wxString id, wxPoint& pt);
    wxList* GetComponentList() { return &componentList; }
    Component* FindComponent(const wxPoint& point);
    wxPoint FindConnectPoint(const wxPoint& point);
    void DrawPicture(const Json::Value& root);
    void SaveToJson(const std::string& filePath);

    wxPoint componentPos;

    bool resistorClicked;
    bool andgateClicked;
    bool notgateClicked;
    bool orgateClicked;
    bool nearPoint;

    bool componentSelected;
    Component* selectedComponent;
    
    wxPoint line1StartPos;
    wxPoint line2StartPos;
    wxPoint line3StartPos;

    wxPoint line1EndPos;
    wxPoint line2EndPos;
    wxPoint line3EndPos;

    bool line1Started;
    bool line1Hori;
    bool line1Verti;

    bool line2Started;
    bool line2Hori;
    bool line2Verti;

    bool line3Started;
    bool line3Hori;
    bool line3Verti;


    wxList componentList; //存储元器件的列表
    
    void showButtons(wxPoint mousePosition);
    void onDeleteButtonClick(wxCommandEvent& event);

    Component* rightSelectedComponent;
    std::pair<wxPoint, wxPoint> rightSelectedLine;

    bool rightSelectComponent;
    bool rightSelectLine;

    wxList buttonList;//存储按钮的列表

    wxDECLARE_EVENT_TABLE();
};


