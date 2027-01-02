// hkbNodeType.h: enum hkbNodeType
// Written by FDecomp from 114 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum hkbNodeType : int
{
    HKB_NODE_TYPE_INVALID = 0,                                 // 26 copies, 22 cite the PDB
    HKB_NODE_TYPE_BEHAVIOR_GRAPH = 1,                          // 24 copies, 20 cite the PDB
    HKB_NODE_TYPE_BEHAVIOR_REFERENCE = 2,                      // 1 copy, 1 cites the PDB
    HKB_NODE_TYPE_BEHAVIOR_REFERENCE_GENERATOR = 2,            // also: 4 copies
    HKB_NODE_TYPE_BLENDER_GENERATOR = 3,                       // 7 copies, 2 cite the PDB
    HKB_NODE_TYPE_CLIP_GENERATOR = 4,                          // 9 copies, 2 cite the PDB
    NODE_TYPE_CLIP_GENERATOR = 4,                              // also: 1 copy
    HKB_NODE_TYPE_MANUAL_SELECTOR_GENERATOR = 5,               // 5 copies, 3 cite the PDB
    HKB_NODE_TYPE_MODIFIER_GENERATOR = 6,                      // 4 copies
    NODE_MODIFIER = 6,                                         // also: 1 copy
    HKB_NODE_TYPE_REFERENCE_POSE_GENERATOR = 7,                // 1 copy
    HKB_NODE_TYPE_STATE_MACHINE = 8,                           // 6 copies, 3 cite the PDB
    HKB_NODE_TYPE_SCRIPT_GENERATOR = 9,                        // 1 copy
    NODE_SCRIPT = 9,                                           // also: 1 copy
    HKB_NODE_TYPE_LAYER_GENERATOR = 10,                        // 6 copies, 3 cite the PDB
    HKB_NODE_TYPE_DOCKING_GENERATOR = 0xb,                     // 1 copy, 1 cites the PDB
    NODE_TYPE_PARAMETRIC_MOTION_GENERATOR = 12,                // 1 copy
    HKB_NODE_TYPE_ANIMATED_SKELETON_GENERATOR = 0xe,           // 1 copy
    HKB_NODE_TYPE_OTHER_GENERATOR = 0xE,                       // also: 1 copy
    HKB_NODE_TYPE_BS_GAMEBRYO_SEQUENCE_GENERATOR = 15,         // 3 copies, 2 cite the PDB
    HKB_NODE_TYPE_BONE_SWITCH_GENERATOR = 17,                  // 1 copy
    HKB_NODE_TYPE_SYNCHRONIZED_CLIP_GENERATOR = 18,            // 1 copy
    HKB_NODE_TYPE_STATE_TAG = 0x14,                            // 1 copy, 1 cites the PDB
    HKB_NODE_TYPE_GENERATOR = 0x17,                            // 1 copy, 1 cites the PDB
    HKB_NODE_TYPE_BLENDING_TRANSITION_EFFECT = 48,             // 4 copies, 1 cites the PDB
    HKB_NODE_TYPE_FIRST_TRANSITION_EFFECT = 48,                // also: 2 copies, 1 cites the PDB
    HKB_NODE_TRANSITION_EFFECT_FIRST = 0x30,                   // also: 1 copy
    HKB_NODE_TYPE_First = 0x30,                                // also: 1 copy
    HKB_NODE_TYPE_GENERATOR_TRANSITION_EFFECT = 49,            // 4 copies, 1 cites the PDB
    HKB_NODE_TYPE_MANUAL_SELECTOR_TRANSITION_EFFECT = 0x32,    // 2 copies, 1 cites the PDB
    HKB_NODE_TRANSITION_EFFECT_LAST = 0x3f,                    // 1 copy
    HKB_NODE_TYPE_Last = 0x3F,                                 // also: 1 copy
    HKB_NODE_TYPE_ATTACHMENT_MODIFIER = 0x40,                  // 1 copy, 1 cites the PDB
    HKB_NODE_TYPE_FIRST_MODIFIER = 64,                         // also: 2 copies
    HKB_NODE_TYPE_COMBINE_TRANSFORMS_MODIFIER = 0x43,          // 1 copy
    HKB_NODE_TYPE_COMPUTE_ROTATION_TO_TARGET_MODIFIER = 0x46,  // 1 copy, 1 cites the PDB
    HKB_NODE_TYPE_DAMPING_MODIFIER = 0x47,                     // 1 copy, 1 cites the PDB
    HKB_NODE_TYPE_EVALUATE_EXPRESSION_MODIFIER = 0x49,         // 1 copy
    HKB_NODE_TYPE_EVENT_DRIVEN_MODIFIER = 75,                  // 1 copy
    HKB_NODE_TYPE_LOOK_AT_MODIFIER = 0x50,                     // 3 copies, 1 cites the PDB
    HKB_NODE_TYPE_MODIFIER_LIST = 0x52,                        // 1 copy
    HKB_NODE_TYPE_MOVE_CHARACTER_MODIFIER = 0x54,              // 1 copy
    HKB_NODE_TYPE_POWERED_RAGDOLL_CONTROLS_MODIFIER = 0x55,    // 1 copy, 1 cites the PDB
    HKB_NODE_TYPE_RIGID_BODY_RAGDOLL_CONTROLS_MODIFIER = 0x56, // 1 copy
    HKB_NODE_TYPE_SET_WORLD_FROM_MODEL = 0x58,                 // 1 copy
    HKB_NODE_TYPE_TWIST_MODIFIER = 0x5b,                       // 1 copy, 1 cites the PDB
    HKB_NODE_TYPE_DETECT_CLOSE_TO_GROUND_MODIFIER = 0x5c,      // 1 copy
    HKB_NODE_TYPE_MODIFIER = 0x5e,                             // 1 copy
    GET_UP = 95,                                               // 1 copy
    HKB_NODE_TYPE_JIGGLER_MODIFIER = 0x60,                     // 2 copies
    HKB_NODE_TYPE_SENSE_HANDLE_MODIFIER = 0x61,                // 5 copies, 5 cite the PDB
    HKB_NODE_TYPE_COMPUTE_WORLD_FROM_MODEL_MODIFIER = 0x67,    // 1 copy
    HKB_NODE_TYPE_EXTRACT_RAGDOLL_POSE_MODIFIER = 0x67,        // also: 1 copy
    HKB_NODE_TYPE_HAND_IK_MODIFIER = 0x67,                     // also: 1 copy
    HKB_NODE_TYPE_STATE_DEPENDENT_MODIFIER = 0x67,             // also: 1 copy
    HKB_NODE_TYPE_BS_DIRECT_AT_MODIFIER = 106,                 // 1 copy
    HKB_NODE_TYPE_DIRECT_AT_MODIFIER = 0x6a,                   // also: 1 copy
    HKB_NODE_TYPE_BS_LIMB_IK_MODIFIER = 115,                   // 1 copy
    HKB_NODE_TYPE_BS_LIMB_IK_MODIFIER_141f6ac10 = 0x73,        // also: 1 copy
    NODE_BS_LOOK_AT_MODIFIER = 116,                            // 2 copies
    HKB_NODE_TYPE_BS_LOOK_AT_MODIFIER = 116,                   // also: 1 copy
    HKB_NODE_TYPE_BS_PASS_BY_TARGET_TRIGGER_MODIFIER = 118,    // 1 copy
    HKB_NODE_TYPE_REVERSE_SPINE = 0x78,                        // 1 copy
    HKB_NODE_TYPE_BS_SPEED_SAMPLER = 0x7a,                     // 1 copy
    HKB_NODE_TYPE_BS_TIMER_MODIFIER = 123,                     // 1 copy
    HKB_NODE_TYPE_TIMER_MODIFIER = 0x7b,                       // also: 1 copy
    HKB_NODE_TYPE_BS_TWEENER_MODIFIER = 124,                   // 1 copy
    HKB_NODE_TYPE_BS_ALIGN_BONE_MODIFIER = 0x7e,               // 1 copy
    HKB_NODE_TYPE_BS_LIMB_CYCLE_MODIFIER = 127,                // 1 copy
    HKB_NODE_TYPE_BS_LOOK_AT_CAPTURE_POSE = 0x80               // 1 copy
};
// the type isn't sure: none in 109, unsigned char in 5
// maybe several enumerations: no name is in two of these groups of copies: 42, 2, 2, 2, 1, 1, 1, 1, ...
// left out: HKB_NODE_TYPE_Const: a wrong name of 8
// left out: HKB_NODE_TYPE_DUMMY: another name of HKB_NODE_TYPE_INVALID, and no source uses it
// left out: HKB_NODE_TYPE_END_OF_SPU_TRANSITION_EFFECTS: another name of HKB_NODE_TYPE_MANUAL_SELECTOR_TRANSITION_EFFECT, and no source uses it
// left out: HKB_NODE_TYPE_FIRST_GENERATOR: another name of HKB_NODE_TYPE_BEHAVIOR_GRAPH, and no source uses it
// left out: HKB_NODE_TYPE_TRANSITION_EFFECT: another name of HKB_NODE_TYPE_BLENDING_TRANSITION_EFFECT, and no source uses it
// left out: HKB_NODE_TYPE_UNKNOWN: another name of HKB_NODE_TYPE_INVALID, and no source uses it
// left out: NODE_TYPE_INVALID: another name of HKB_NODE_TYPE_INVALID, and no source uses it
// left out: StateChooserNode: a wrong name of 8
