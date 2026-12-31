EventScript_UseSurf::
	checkfieldmove FIELD_MOVE_SURF
	goto_if_eq VAR_RESULT, PARTY_SIZE, EventScript_EndUseSurf
	@ Fettuccine: no "Use SURF?" question and no Pokemon banner. Runs when the player
	@ walks into the water (TryWalkIntoWater) or presses A facing it.
	lockall
	setfieldeffectargument 0, SURF_WALK_IN
	dofieldeffect FLDEFF_USE_SURF
	releaseall
EventScript_EndUseSurf::
	end

EventScript_CurrentTooFast::
	lockall
	checkfieldmove FIELD_MOVE_SURF
	goto_if_eq VAR_RESULT, FALSE, EventScript_CurrentTooFastEndMsg
	playse SE_SELECT
	msgbox Text_CurrentTooFast
EventScript_CurrentTooFastEndMsg::
	releaseall
	end
