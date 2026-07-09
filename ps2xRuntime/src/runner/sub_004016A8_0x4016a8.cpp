#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_004016A8
// Address: 0x4016a8 - 0x401ab8
void sub_004016A8_0x4016a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004016A8_0x4016a8");
#endif

    switch (ctx->pc) {
        case 0x4016ecu: goto label_4016ec;
        case 0x4016fcu: goto label_4016fc;
        case 0x401718u: goto label_401718;
        case 0x401728u: goto label_401728;
        case 0x40173cu: goto label_40173c;
        case 0x401750u: goto label_401750;
        case 0x401760u: goto label_401760;
        case 0x401774u: goto label_401774;
        case 0x401784u: goto label_401784;
        case 0x401798u: goto label_401798;
        case 0x4017a8u: goto label_4017a8;
        case 0x4017bcu: goto label_4017bc;
        case 0x4017ccu: goto label_4017cc;
        case 0x4017e0u: goto label_4017e0;
        case 0x4017f0u: goto label_4017f0;
        case 0x401804u: goto label_401804;
        case 0x401814u: goto label_401814;
        case 0x401828u: goto label_401828;
        case 0x401838u: goto label_401838;
        case 0x40184cu: goto label_40184c;
        case 0x40185cu: goto label_40185c;
        case 0x401870u: goto label_401870;
        case 0x401880u: goto label_401880;
        case 0x401894u: goto label_401894;
        case 0x4018a4u: goto label_4018a4;
        case 0x4018b8u: goto label_4018b8;
        case 0x4018c8u: goto label_4018c8;
        case 0x4018dcu: goto label_4018dc;
        case 0x4018ecu: goto label_4018ec;
        case 0x401900u: goto label_401900;
        case 0x401910u: goto label_401910;
        case 0x401934u: goto label_401934;
        case 0x40195cu: goto label_40195c;
        case 0x40197cu: goto label_40197c;
        case 0x401984u: goto label_401984;
        case 0x401998u: goto label_401998;
        case 0x4019b0u: goto label_4019b0;
        case 0x4019b8u: goto label_4019b8;
        case 0x4019ccu: goto label_4019cc;
        case 0x4019e4u: goto label_4019e4;
        case 0x4019ecu: goto label_4019ec;
        case 0x401a00u: goto label_401a00;
        case 0x401a18u: goto label_401a18;
        case 0x401a20u: goto label_401a20;
        case 0x401a28u: goto label_401a28;
        case 0x401a48u: goto label_401a48;
        case 0x401a60u: goto label_401a60;
        case 0x401a80u: goto label_401a80;
        default: break;
    }

    ctx->pc = 0x4016a8u;

    // 0x4016a8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4016a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4016ac: 0x240609ac  addiu       $a2, $zero, 0x9AC
    ctx->pc = 0x4016acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2476));
    // 0x4016b0: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4016b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4016b4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4016b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4016b8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4016b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4016bc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4016bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4016c0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4016c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4016c4: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4016c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4016c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4016c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4016cc: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4016ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4016d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4016d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4016d4: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4016d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4016d8: 0x26920314  addiu       $s2, $s4, 0x314
    ctx->pc = 0x4016d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 788));
    // 0x4016dc: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4016dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x4016e0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4016e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4016e4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4016E4u;
    SET_GPR_U32(ctx, 31, 0x4016ECu);
    ctx->pc = 0x4016E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4016E4u;
    // 0x4016e8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4016E4u, 0x4016ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4016ECu;
label_4016ec:
    // 0x4016ec: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4016ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x4016f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4016f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4016f4: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x4016F4u;
    SET_GPR_U32(ctx, 31, 0x4016FCu);
    ctx->pc = 0x4016F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4016F4u;
    // 0x4016f8: 0x24a52cf8  addiu       $a1, $a1, 0x2CF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x4016F4u, 0x4016FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4016FCu;
label_4016fc:
    // 0x4016fc: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x4016fcu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x401700: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x401700u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x401704: 0x26102a68  addiu       $s0, $s0, 0x2A68
    ctx->pc = 0x401704u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 10856));
    // 0x401708: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x401708u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40170c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x40170cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401710: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x401710u;
    SET_GPR_U32(ctx, 31, 0x401718u);
    ctx->pc = 0x401714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401710u;
    // 0x401714: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x401710u, 0x401718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401718u;
label_401718:
    // 0x401718: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x401718u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40171c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x40171cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401720: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x401720u;
    SET_GPR_U32(ctx, 31, 0x401728u);
    ctx->pc = 0x401724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401720u;
    // 0x401724: 0x24a52d00  addiu       $a1, $a1, 0x2D00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x401720u, 0x401728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401728u;
label_401728:
    // 0x401728: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x401728u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40172c: 0x24060400  addiu       $a2, $zero, 0x400
    ctx->pc = 0x40172cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x401730: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x401730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401734: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x401734u;
    SET_GPR_U32(ctx, 31, 0x40173Cu);
    ctx->pc = 0x401738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401734u;
    // 0x401738: 0x26250040  addiu       $a1, $s1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x401734u, 0x40173Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40173Cu;
label_40173c:
    // 0x40173c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x40173cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x401740: 0x26250440  addiu       $a1, $s1, 0x440
    ctx->pc = 0x401740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1088));
    // 0x401744: 0x24c62d18  addiu       $a2, $a2, 0x2D18
    ctx->pc = 0x401744u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11544));
    // 0x401748: 0xc0ffdda  jal         func_3FF768
    ctx->pc = 0x401748u;
    SET_GPR_U32(ctx, 31, 0x401750u);
    ctx->pc = 0x40174Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401748u;
    // 0x40174c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF768u, 0x401748u, 0x401750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401750u;
label_401750:
    // 0x401750: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x401750u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x401754: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x401754u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401758: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x401758u;
    SET_GPR_U32(ctx, 31, 0x401760u);
    ctx->pc = 0x40175Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401758u;
    // 0x40175c: 0x24a52d40  addiu       $a1, $a1, 0x2D40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x401758u, 0x401760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401760u;
label_401760:
    // 0x401760: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x401760u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x401764: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x401764u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401768: 0x262504f8  addiu       $a1, $s1, 0x4F8
    ctx->pc = 0x401768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1272));
    // 0x40176c: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x40176Cu;
    SET_GPR_U32(ctx, 31, 0x401774u);
    ctx->pc = 0x401770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40176Cu;
    // 0x401770: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x40176Cu, 0x401774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401774u;
label_401774:
    // 0x401774: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x401774u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x401778: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x401778u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40177c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x40177Cu;
    SET_GPR_U32(ctx, 31, 0x401784u);
    ctx->pc = 0x401780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40177Cu;
    // 0x401780: 0x24a52d50  addiu       $a1, $a1, 0x2D50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x40177Cu, 0x401784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401784u;
label_401784:
    // 0x401784: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x401784u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x401788: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x401788u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40178c: 0x2625055c  addiu       $a1, $s1, 0x55C
    ctx->pc = 0x40178cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1372));
    // 0x401790: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x401790u;
    SET_GPR_U32(ctx, 31, 0x401798u);
    ctx->pc = 0x401794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401790u;
    // 0x401794: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x401790u, 0x401798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401798u;
label_401798:
    // 0x401798: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x401798u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40179c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x40179cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4017a0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x4017A0u;
    SET_GPR_U32(ctx, 31, 0x4017A8u);
    ctx->pc = 0x4017A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4017A0u;
    // 0x4017a4: 0x24a52d60  addiu       $a1, $a1, 0x2D60 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x4017A0u, 0x4017A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4017A8u;
label_4017a8:
    // 0x4017a8: 0x240600c8  addiu       $a2, $zero, 0xC8
    ctx->pc = 0x4017a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x4017ac: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4017acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4017b0: 0x262505c0  addiu       $a1, $s1, 0x5C0
    ctx->pc = 0x4017b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1472));
    // 0x4017b4: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x4017B4u;
    SET_GPR_U32(ctx, 31, 0x4017BCu);
    ctx->pc = 0x4017B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4017B4u;
    // 0x4017b8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x4017B4u, 0x4017BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4017BCu;
label_4017bc:
    // 0x4017bc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4017bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x4017c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4017c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4017c4: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x4017C4u;
    SET_GPR_U32(ctx, 31, 0x4017CCu);
    ctx->pc = 0x4017C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4017C4u;
    // 0x4017c8: 0x24a52d70  addiu       $a1, $a1, 0x2D70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x4017C4u, 0x4017CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4017CCu;
label_4017cc:
    // 0x4017cc: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x4017ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x4017d0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4017d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4017d4: 0x26250688  addiu       $a1, $s1, 0x688
    ctx->pc = 0x4017d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1672));
    // 0x4017d8: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x4017D8u;
    SET_GPR_U32(ctx, 31, 0x4017E0u);
    ctx->pc = 0x4017DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4017D8u;
    // 0x4017dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x4017D8u, 0x4017E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4017E0u;
label_4017e0:
    // 0x4017e0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4017e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x4017e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4017e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4017e8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x4017E8u;
    SET_GPR_U32(ctx, 31, 0x4017F0u);
    ctx->pc = 0x4017ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4017E8u;
    // 0x4017ec: 0x24a52d80  addiu       $a1, $a1, 0x2D80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11648));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x4017E8u, 0x4017F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4017F0u;
label_4017f0:
    // 0x4017f0: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x4017f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x4017f4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4017f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4017f8: 0x262506ec  addiu       $a1, $s1, 0x6EC
    ctx->pc = 0x4017f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1772));
    // 0x4017fc: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x4017FCu;
    SET_GPR_U32(ctx, 31, 0x401804u);
    ctx->pc = 0x401800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4017FCu;
    // 0x401800: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x4017FCu, 0x401804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401804u;
label_401804:
    // 0x401804: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x401804u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x401808: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x401808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40180c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x40180Cu;
    SET_GPR_U32(ctx, 31, 0x401814u);
    ctx->pc = 0x401810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40180Cu;
    // 0x401810: 0x24a52d90  addiu       $a1, $a1, 0x2D90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x40180Cu, 0x401814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401814u;
label_401814:
    // 0x401814: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x401814u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x401818: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x401818u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40181c: 0x26250750  addiu       $a1, $s1, 0x750
    ctx->pc = 0x40181cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1872));
    // 0x401820: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x401820u;
    SET_GPR_U32(ctx, 31, 0x401828u);
    ctx->pc = 0x401824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401820u;
    // 0x401824: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x401820u, 0x401828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401828u;
label_401828:
    // 0x401828: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x401828u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40182c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x40182cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401830: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x401830u;
    SET_GPR_U32(ctx, 31, 0x401838u);
    ctx->pc = 0x401834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401830u;
    // 0x401834: 0x24a52d98  addiu       $a1, $a1, 0x2D98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11672));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x401830u, 0x401838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401838u;
label_401838:
    // 0x401838: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x401838u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x40183c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x40183cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401840: 0x262507b4  addiu       $a1, $s1, 0x7B4
    ctx->pc = 0x401840u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1972));
    // 0x401844: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x401844u;
    SET_GPR_U32(ctx, 31, 0x40184Cu);
    ctx->pc = 0x401848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401844u;
    // 0x401848: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x401844u, 0x40184Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40184Cu;
label_40184c:
    // 0x40184c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40184cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x401850: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x401850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401854: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x401854u;
    SET_GPR_U32(ctx, 31, 0x40185Cu);
    ctx->pc = 0x401858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401854u;
    // 0x401858: 0x24a52da0  addiu       $a1, $a1, 0x2DA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11680));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x401854u, 0x40185Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40185Cu;
label_40185c:
    // 0x40185c: 0x24060028  addiu       $a2, $zero, 0x28
    ctx->pc = 0x40185cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x401860: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x401860u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401864: 0x262507dc  addiu       $a1, $s1, 0x7DC
    ctx->pc = 0x401864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 2012));
    // 0x401868: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x401868u;
    SET_GPR_U32(ctx, 31, 0x401870u);
    ctx->pc = 0x40186Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401868u;
    // 0x40186c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x401868u, 0x401870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401870u;
label_401870:
    // 0x401870: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x401870u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x401874: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x401874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401878: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x401878u;
    SET_GPR_U32(ctx, 31, 0x401880u);
    ctx->pc = 0x40187Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401878u;
    // 0x40187c: 0x24a52db0  addiu       $a1, $a1, 0x2DB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x401878u, 0x401880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401880u;
label_401880:
    // 0x401880: 0x24060032  addiu       $a2, $zero, 0x32
    ctx->pc = 0x401880u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x401884: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x401884u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401888: 0x26250808  addiu       $a1, $s1, 0x808
    ctx->pc = 0x401888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 2056));
    // 0x40188c: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x40188Cu;
    SET_GPR_U32(ctx, 31, 0x401894u);
    ctx->pc = 0x401890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40188Cu;
    // 0x401890: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x40188Cu, 0x401894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401894u;
label_401894:
    // 0x401894: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x401894u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x401898: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x401898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40189c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x40189Cu;
    SET_GPR_U32(ctx, 31, 0x4018A4u);
    ctx->pc = 0x4018A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40189Cu;
    // 0x4018a0: 0x24a52db8  addiu       $a1, $a1, 0x2DB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11704));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x40189Cu, 0x4018A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4018A4u;
label_4018a4:
    // 0x4018a4: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x4018a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x4018a8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4018a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4018ac: 0x2625083a  addiu       $a1, $s1, 0x83A
    ctx->pc = 0x4018acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 2106));
    // 0x4018b0: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x4018B0u;
    SET_GPR_U32(ctx, 31, 0x4018B8u);
    ctx->pc = 0x4018B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4018B0u;
    // 0x4018b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x4018B0u, 0x4018B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4018B8u;
label_4018b8:
    // 0x4018b8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4018b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x4018bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4018bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4018c0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x4018C0u;
    SET_GPR_U32(ctx, 31, 0x4018C8u);
    ctx->pc = 0x4018C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4018C0u;
    // 0x4018c4: 0x24a52dc0  addiu       $a1, $a1, 0x2DC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11712));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x4018C0u, 0x4018C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4018C8u;
label_4018c8:
    // 0x4018c8: 0x24060050  addiu       $a2, $zero, 0x50
    ctx->pc = 0x4018c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x4018cc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4018ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4018d0: 0x262508a4  addiu       $a1, $s1, 0x8A4
    ctx->pc = 0x4018d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 2212));
    // 0x4018d4: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x4018D4u;
    SET_GPR_U32(ctx, 31, 0x4018DCu);
    ctx->pc = 0x4018D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4018D4u;
    // 0x4018d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x4018D4u, 0x4018DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4018DCu;
label_4018dc:
    // 0x4018dc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4018dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x4018e0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4018e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4018e4: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x4018E4u;
    SET_GPR_U32(ctx, 31, 0x4018ECu);
    ctx->pc = 0x4018E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4018E4u;
    // 0x4018e8: 0x24a52dd0  addiu       $a1, $a1, 0x2DD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x4018E4u, 0x4018ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4018ECu;
label_4018ec:
    // 0x4018ec: 0x262508f4  addiu       $a1, $s1, 0x8F4
    ctx->pc = 0x4018ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 2292));
    // 0x4018f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4018f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4018f4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4018f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4018f8: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x4018F8u;
    SET_GPR_U32(ctx, 31, 0x401900u);
    ctx->pc = 0x4018FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4018F8u;
    // 0x4018fc: 0x24060028  addiu       $a2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x4018F8u, 0x401900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401900u;
label_401900:
    // 0x401900: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x401900u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x401904: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x401904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401908: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x401908u;
    SET_GPR_U32(ctx, 31, 0x401910u);
    ctx->pc = 0x40190Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401908u;
    // 0x40190c: 0x24a52de0  addiu       $a1, $a1, 0x2DE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x401908u, 0x401910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401910u;
label_401910:
    // 0x401910: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x401910u;
    {
        const bool branch_taken_0x401910 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x401914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x401910u;
        // 0x401914: 0xae2208a0  sw          $v0, 0x8A0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2208), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x401910) {
            ctx->pc = 0x401924u;
            goto label_401924;
        }
    }
    ctx->pc = 0x401918u;
    // 0x401918: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x401918u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x40191c: 0x24422df0  addiu       $v0, $v0, 0x2DF0
    ctx->pc = 0x40191cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11760));
    // 0x401920: 0xae2208a0  sw          $v0, 0x8A0($s1)
    ctx->pc = 0x401920u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2208), GPR_U32(ctx, 2));
label_401924:
    // 0x401924: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x401924u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x401928: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x401928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40192c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x40192Cu;
    SET_GPR_U32(ctx, 31, 0x401934u);
    ctx->pc = 0x401930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40192Cu;
    // 0x401930: 0x24a52df8  addiu       $a1, $a1, 0x2DF8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x40192Cu, 0x401934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401934u;
label_401934:
    // 0x401934: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x401934u;
    {
        const bool branch_taken_0x401934 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x401938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x401934u;
        // 0x401938: 0xae220804  sw          $v0, 0x804($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2052), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x401934) {
            ctx->pc = 0x401948u;
            goto label_401948;
        }
    }
    ctx->pc = 0x40193Cu;
    // 0x40193c: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x40193cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x401940: 0x24422df0  addiu       $v0, $v0, 0x2DF0
    ctx->pc = 0x401940u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11760));
    // 0x401944: 0xae220804  sw          $v0, 0x804($s1)
    ctx->pc = 0x401944u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2052), GPR_U32(ctx, 2));
label_401948:
    // 0x401948: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x401948u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40194c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x40194cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401950: 0x24a52e08  addiu       $a1, $a1, 0x2E08
    ctx->pc = 0x401950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11784));
    // 0x401954: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x401954u;
    SET_GPR_U32(ctx, 31, 0x40195Cu);
    ctx->pc = 0x401958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401954u;
    // 0x401958: 0x3c150010  lui         $s5, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)16 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x401954u, 0x40195Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40195Cu;
label_40195c:
    // 0x40195c: 0x3c160010  lui         $s6, 0x10
    ctx->pc = 0x40195cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16 << 16));
    // 0x401960: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x401960u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x401964: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x401964u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401968: 0x24e72e18  addiu       $a3, $a3, 0x2E18
    ctx->pc = 0x401968u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11800));
    // 0x40196c: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x40196cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x401970: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x401970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401974: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x401974u;
    SET_GPR_U32(ctx, 31, 0x40197Cu);
    ctx->pc = 0x401978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401974u;
    // 0x401978: 0x2410002d  addiu       $s0, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x401974u, 0x40197Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40197Cu;
label_40197c:
    // 0x40197c: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x40197Cu;
    SET_GPR_U32(ctx, 31, 0x401984u);
    ctx->pc = 0x401980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40197Cu;
    // 0x401980: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x40197Cu, 0x401984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401984u;
label_401984:
    // 0x401984: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x401984u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x401988: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x401988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40198c: 0x24a52e20  addiu       $a1, $a1, 0x2E20
    ctx->pc = 0x40198cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11808));
    // 0x401990: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x401990u;
    SET_GPR_U32(ctx, 31, 0x401998u);
    ctx->pc = 0x401994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401990u;
    // 0x401994: 0xae22091c  sw          $v0, 0x91C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2332), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x401990u, 0x401998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401998u;
label_401998:
    // 0x401998: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x401998u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x40199c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x40199cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4019a0: 0x24e72e30  addiu       $a3, $a3, 0x2E30
    ctx->pc = 0x4019a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11824));
    // 0x4019a4: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x4019a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x4019a8: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x4019A8u;
    SET_GPR_U32(ctx, 31, 0x4019B0u);
    ctx->pc = 0x4019ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4019A8u;
    // 0x4019ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x4019A8u, 0x4019B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4019B0u;
label_4019b0:
    // 0x4019b0: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x4019B0u;
    SET_GPR_U32(ctx, 31, 0x4019B8u);
    ctx->pc = 0x4019B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4019B0u;
    // 0x4019b4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x4019B0u, 0x4019B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4019B8u;
label_4019b8:
    // 0x4019b8: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4019b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x4019bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4019bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4019c0: 0x24a52e38  addiu       $a1, $a1, 0x2E38
    ctx->pc = 0x4019c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11832));
    // 0x4019c4: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x4019C4u;
    SET_GPR_U32(ctx, 31, 0x4019CCu);
    ctx->pc = 0x4019C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4019C4u;
    // 0x4019c8: 0xae220920  sw          $v0, 0x920($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2336), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x4019C4u, 0x4019CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4019CCu;
label_4019cc:
    // 0x4019cc: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x4019ccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x4019d0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4019d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4019d4: 0x24e72e48  addiu       $a3, $a3, 0x2E48
    ctx->pc = 0x4019d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11848));
    // 0x4019d8: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x4019d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x4019dc: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x4019DCu;
    SET_GPR_U32(ctx, 31, 0x4019E4u);
    ctx->pc = 0x4019E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4019DCu;
    // 0x4019e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x4019DCu, 0x4019E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4019E4u;
label_4019e4:
    // 0x4019e4: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x4019E4u;
    SET_GPR_U32(ctx, 31, 0x4019ECu);
    ctx->pc = 0x4019E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4019E4u;
    // 0x4019e8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x4019E4u, 0x4019ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4019ECu;
label_4019ec:
    // 0x4019ec: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x4019ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x4019f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4019f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4019f4: 0x24a52e50  addiu       $a1, $a1, 0x2E50
    ctx->pc = 0x4019f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11856));
    // 0x4019f8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x4019F8u;
    SET_GPR_U32(ctx, 31, 0x401A00u);
    ctx->pc = 0x4019FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4019F8u;
    // 0x4019fc: 0xae220924  sw          $v0, 0x924($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2340), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x4019F8u, 0x401A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401A00u;
label_401a00:
    // 0x401a00: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x401a00u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x401a04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x401a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401a08: 0x24e72e60  addiu       $a3, $a3, 0x2E60
    ctx->pc = 0x401a08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 11872));
    // 0x401a0c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x401a0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401a10: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x401A10u;
    SET_GPR_U32(ctx, 31, 0x401A18u);
    ctx->pc = 0x401A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401A10u;
    // 0x401a14: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x401A10u, 0x401A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401A18u;
label_401a18:
    // 0x401a18: 0xc1eba78  jal         func_7AE9E0
    ctx->pc = 0x401A18u;
    SET_GPR_U32(ctx, 31, 0x401A20u);
    ctx->pc = 0x401A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401A18u;
    // 0x401a1c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE9E0u, 0x401A18u, 0x401A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401A20u;
label_401a20:
    // 0x401a20: 0xae220928  sw          $v0, 0x928($s1)
    ctx->pc = 0x401a20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2344), GPR_U32(ctx, 2));
    // 0x401a24: 0x2703018  mult        $a2, $s3, $s0
    ctx->pc = 0x401a24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_401a28:
    // 0x401a28: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x401a28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x401a2c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x401a2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401a30: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x401a30u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401a34: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x401a34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401a38: 0x26a52d28  addiu       $a1, $s5, 0x2D28
    ctx->pc = 0x401a38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 11560));
    // 0x401a3c: 0x24c60444  addiu       $a2, $a2, 0x444
    ctx->pc = 0x401a3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1092));
    // 0x401a40: 0xc0ffe0e  jal         func_3FF838
    ctx->pc = 0x401A40u;
    SET_GPR_U32(ctx, 31, 0x401A48u);
    ctx->pc = 0x401A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401A40u;
    // 0x401a44: 0x2263021  addu        $a2, $s1, $a2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FF838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FF838u, 0x401A40u, 0x401A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401A48u;
label_401a48:
    // 0x401a48: 0x2a620004  slti        $v0, $s3, 0x4
    ctx->pc = 0x401a48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x401a4c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x401A4Cu;
    {
        const bool branch_taken_0x401a4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x401A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x401A4Cu;
        // 0x401a50: 0x2703018  mult        $a2, $s3, $s0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x401a4c) {
            ctx->pc = 0x401A28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_401a28;
        }
    }
    ctx->pc = 0x401A54u;
    // 0x401a54: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x401a54u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401a58: 0x133140  sll         $a2, $s3, 5
    ctx->pc = 0x401a58u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 19), 5));
    // 0x401a5c: 0x0  nop
    ctx->pc = 0x401a5cu;
    // NOP
label_401a60:
    // 0x401a60: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x401a60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x401a64: 0x24c6092c  addiu       $a2, $a2, 0x92C
    ctx->pc = 0x401a64u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2348));
    // 0x401a68: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x401a68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401a6c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x401a6cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401a70: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x401a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x401a74: 0x2263021  addu        $a2, $s1, $a2
    ctx->pc = 0x401a74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
    // 0x401a78: 0xc1000a4  jal         func_400290
    ctx->pc = 0x401A78u;
    SET_GPR_U32(ctx, 31, 0x401A80u);
    ctx->pc = 0x401A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x401A78u;
    // 0x401a7c: 0x26c52e68  addiu       $a1, $s6, 0x2E68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 11880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x400290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x400290u, 0x401A78u, 0x401A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x401A80u;
label_401a80:
    // 0x401a80: 0x2a620004  slti        $v0, $s3, 0x4
    ctx->pc = 0x401a80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x401a84: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x401A84u;
    {
        const bool branch_taken_0x401a84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x401A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x401A84u;
        // 0x401a88: 0x133140  sll         $a2, $s3, 5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 19), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x401a84) {
            ctx->pc = 0x401A60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_401a60;
        }
    }
    ctx->pc = 0x401A8Cu;
    // 0x401a8c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x401a8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x401a90: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x401a90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x401a94: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x401a94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x401a98: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x401a98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x401a9c: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x401a9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x401aa0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x401aa0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x401aa4: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x401aa4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x401aa8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x401aa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x401aac: 0x3e00008  jr          $ra
    ctx->pc = 0x401AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x401AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x401AACu;
        // 0x401ab0: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x401AACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x401AB4u;
    // 0x401ab4: 0x0  nop
    ctx->pc = 0x401ab4u;
    // NOP
}
