FabasForest_MapScripts::
	.byte 0

@ ---------- FABAS QUEST ----------

FabasForest_EventScript_BugRock::
	playfanfare MUS_OBTAIN_ITEM
	msgbox FabasForest_Text_BugRock, MSGBOX_SIGN
	setflag FLAG_FB_QUEST_BUG
	setflag FLAG_HIDE_BUG_FBFRST
	removeobject LOCALID_FABASFOREST_BUGROCK
	end

FabasForest_Text_BugRock:
	.string "You found a rock full of SMALL BUGS!\n"
	.string "You pick up a few.$"


@ ---------- OUTROS EVENTOS ----------

FabasForest_EventScript_RiverSign::
	msgbox FabasForest_Text_RiverSign, MSGBOX_SIGN
	end

FabasForest_Text_RiverSign:
	.string "RIVER OF STONES\n"
	.string "“A beautiful and peaceful place!”\p"
	.string "WARNING: NO SWIMMING\n"
	.string "SUBJECT TO A WHACKING!$"

FabasForest_EventScript_HouseSign::
	msgbox FabasForest_Text_HouseSign, MSGBOX_SIGN
	end

FabasForest_Text_HouseSign:
	.string "BUG CATCHERS' RETREAT$"

FabasForest_EventScript_LairSign::
	msgbox FabasForest_Text_LairSign, MSGBOX_SIGN
	end

FabasForest_Text_LairSign:
	.string "BEWARE OF WILD BUGS!!!$"