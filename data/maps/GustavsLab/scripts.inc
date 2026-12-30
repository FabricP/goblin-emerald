GustavsLab_MapScripts::
	.byte 0

GustavsLab_EventScript_RandomEncounter::
	lock
	faceplayer
	goto_if_unset FLAG_GUSTAVS_LAB_ENCOUNTERS_UNLOCKED, GustavsLab_EventScript_EncountersLocked
	random 6
	goto_if_eq VAR_RESULT, 0, GustavsLab_EventScript_EncounterPokemon0
	goto_if_eq VAR_RESULT, 1, GustavsLab_EventScript_EncounterPokemon1
	goto_if_eq VAR_RESULT, 2, GustavsLab_EventScript_EncounterPokemon2
	goto_if_eq VAR_RESULT, 3, GustavsLab_EventScript_EncounterPokemon3
	goto_if_eq VAR_RESULT, 4, GustavsLab_EventScript_EncounterPokemon4
	goto_if_eq VAR_RESULT, 5, GustavsLab_EventScript_EncounterPokemon5

GustavsLab_EventScript_EncounterPokemon0::
	msgbox SlateportCity_Text_NoPokemon, MSGBOX_SIGN
	release
	end

SlateportCity_Text_NoPokemon:
	.string "NO POKEMON FOUND!$"

GustavsLab_EventScript_EncounterPokemon1::
	setwildbattle SPECIES_MAGNEMITE, 5
	goto GustavsLab_EventScript_StartBattle

GustavsLab_EventScript_EncounterPokemon2::
	setwildbattle SPECIES_MAGNEMITE, 7
	goto GustavsLab_EventScript_StartBattle

GustavsLab_EventScript_EncounterPokemon3::
	setwildbattle SPECIES_PIKACHU, 5
	goto GustavsLab_EventScript_StartBattle

GustavsLab_EventScript_EncounterPokemon4::
	setwildbattle SPECIES_GRIMER, 5
	goto GustavsLab_EventScript_StartBattle

GustavsLab_EventScript_EncounterPokemon5::
	setwildbattle SPECIES_MEW, 5
	goto GustavsLab_EventScript_StartBattle

GustavsLab_EventScript_StartBattle::
	dowildbattle
	release
	end

GustavsLab_EventScript_EncountersLocked::
	release
	end
