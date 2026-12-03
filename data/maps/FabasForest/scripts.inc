FabasForest_MapScripts::
	map_script MAP_SCRIPT_ON_TRANSITION, FabasForest_OnTransition
	.byte 0

@ ---------- MAPA LOAD ----------

FabasForest_OnTransition:
    setflag FLAG_HIDE_SC_SCLAIR
    checkflag FLAG_FBHOUSE_TALKED
    goto_if FALSE, FabasForest_OnTransition_End
    clearflag FLAG_HIDE_SC_SCLAIR

FabasForest_OnTransition_End:
    end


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