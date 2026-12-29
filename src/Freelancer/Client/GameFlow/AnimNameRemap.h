// Remaps male body/hand/head animation script names to their female equivalents.
//
// Scenes authored for the male PC (player_fidget, base enter scenes, GCS dialogs) reference
// Sc_MLBODY_*/Sc_MLHAND_*/Sc_MLHEAD_* scripts. A female body deforms under those; the
// CThornDeformable::StartMotion path translates the name when the character's costume is
// female. Male NPCs are unaffected (their bodies are male, so the remap never runs for them).

#pragma once

// Returns false when the name needs no remap (not a male body/hand/head script, or null).
// Otherwise returns true and sets *outName: the female-equivalent script name, or nullptr
// when no female equivalent exists (the caller then skips the motion).
bool TryRemapAnimNameForFemaleBody(char const* name, char const** outName);
