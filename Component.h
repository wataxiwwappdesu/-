#pragma once
#include <wx/wxprec.h>
#include "json_ope.h"

#ifndef WX_PRECOMP
#include <wx/wx.h>
#endif

class Component : public wxObject
{
public:
	Component() {};
	Component(int id, wxPoint pt, vector<int> borders,vector<int> connectpoints);
	Component(Json::Value target);
	~Component() {}

	bool isSelected(const wxPoint& point);
	void Draw(wxMemoryDC& memDC, Json::Value root);

	wxPoint FindPoint(const wxPoint& mousePosition);
	vector<int> GetPoint();

	wxPoint GetPos() const { return centrePos; }
	void Move(const wxPoint& pos) { centrePos = pos; }

	int GetId() const { return jsonId; }
	void SetId(int id) { jsonId = id; }

	vector<int> GetBorder() const { return vector<int>(border, border + 4); }
	wxRect GetRect() { return wxRect(centrePos.x + border[0], centrePos.y + border[1], border[2] - border[0], border[3] - border[1]); }

	bool IsShown() const { return isShown; }
	void SetShown(bool show) { isShown = show; }

	std::string GetType() const { return type; }
	void SetType(const std::string& newType) { type = newType; }

private:
	wxPoint centrePos; //元件中心点的位置
	int jsonId; //对应元件在json文件中的id
	int border[4]; //保存元件四周边框与中心点的相对位置
	bool isShown;
	int connectpoint[6];//保存元件连接点与中心点的相对位置
	std::string type;
};


