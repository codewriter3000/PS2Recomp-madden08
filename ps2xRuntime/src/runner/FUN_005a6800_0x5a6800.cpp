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

// Function: FUN_005a6800
// Address: 0x5a6800 - 0x5a6918
void FUN_005a6800_0x5a6800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a6800_0x5a6800");
#endif

    switch (ctx->pc) {
        case 0x5a6830u: goto label_5a6830;
        case 0x5a6838u: goto label_5a6838;
        case 0x5a6844u: goto label_5a6844;
        case 0x5a6854u: goto label_5a6854;
        case 0x5a6868u: goto label_5a6868;
        case 0x5a687cu: goto label_5a687c;
        case 0x5a68b4u: goto label_5a68b4;
        case 0x5a68c0u: goto label_5a68c0;
        case 0x5a68d4u: goto label_5a68d4;
        case 0x5a68e4u: goto label_5a68e4;
        case 0x5a68f0u: goto label_5a68f0;
        case 0x5a68f8u: goto label_5a68f8;
        default: break;
    }

    ctx->pc = 0x5a6800u;

    // 0x5a6800: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5a6800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5a6804: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5a6804u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5a6808: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5a6808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5a680c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5a680cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6810: 0x327100ff  andi        $s1, $s3, 0xFF
    ctx->pc = 0x5a6810u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x5a6814: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5a6814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5a6818: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x5a6818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x5a681c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5a681cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6820: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5a6820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5a6824: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a6824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a6828: 0xc16a450  jal         func_5A9140
    ctx->pc = 0x5A6828u;
    SET_GPR_U32(ctx, 31, 0x5A6830u);
    ctx->pc = 0x5A682Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6828u;
    // 0x5a682c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9140u, 0x5A6828u, 0x5A6830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6830u;
label_5a6830:
    // 0x5a6830: 0xc16a756  jal         func_5A9D58
    ctx->pc = 0x5A6830u;
    SET_GPR_U32(ctx, 31, 0x5A6838u);
    ctx->pc = 0x5A6834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6830u;
    // 0x5a6834: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D58u, 0x5A6830u, 0x5A6838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6838u;
label_5a6838:
    // 0x5a6838: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5a6838u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a683c: 0xc16a74c  jal         func_5A9D30
    ctx->pc = 0x5A683Cu;
    SET_GPR_U32(ctx, 31, 0x5A6844u);
    ctx->pc = 0x5A6840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A683Cu;
    // 0x5a6840: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D30u, 0x5A683Cu, 0x5A6844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6844u;
label_5a6844:
    // 0x5a6844: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a6844u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6848: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5a6848u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a684c: 0xc169c94  jal         func_5A7250
    ctx->pc = 0x5A684Cu;
    SET_GPR_U32(ctx, 31, 0x5A6854u);
    ctx->pc = 0x5A6850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A684Cu;
    // 0x5a6850: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7250u, 0x5A684Cu, 0x5A6854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A6854u;
label_5a6854:
    // 0x5a6854: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x5A6854u;
    {
        const bool branch_taken_0x5a6854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5a6854) {
            ctx->pc = 0x5A6858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A6854u;
            // 0x5a6858: 0x327100ff  andi        $s1, $s3, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 17, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A68ACu;
            goto label_5a68ac;
        }
    }
    ctx->pc = 0x5A685Cu;
    // 0x5a685c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5a685cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6860: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5A6860u;
    {
        const bool branch_taken_0x5a6860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A6864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6860u;
        // 0x5a6864: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a6860) {
            ctx->pc = 0x5A686Cu;
            goto label_5a686c;
        }
    }
    ctx->pc = 0x5A6868u;
label_5a6868:
    // 0x5a6868: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x5a6868u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_5a686c:
    // 0x5a686c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5a686cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6870: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5a6870u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a6874: 0xc169c94  jal         func_5A7250
    ctx->pc = 0x5A6874u;
    SET_GPR_U32(ctx, 31, 0x5A687Cu);
    ctx->pc = 0x5A6878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A6874u;
    // 0x5a6878: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7250u, 0x5A6874u, 0x5A687Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A687Cu;
label_5a687c:
    // 0x5a687c: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5A687Cu;
    {
        const bool branch_taken_0x5a687c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A6880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A687Cu;
        // 0x5a6880: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a687c) {
            ctx->pc = 0x5A6868u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a6868;
        }
    }
    ctx->pc = 0x5A6884u;
    // 0x5a6884: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a6884u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a6888: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a6888u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a688c: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5a688cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5a6890: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x5a6890u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a6894: 0x2621018  mult        $v0, $s3, $v0
    ctx->pc = 0x5a6894u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a6898: 0x622021  addu        $a0, $v1, $v0
    ctx->pc = 0x5a6898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5a689c: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x5a689cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a68a0: 0xac920030  sw          $s2, 0x30($a0)
    ctx->pc = 0x5a68a0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 48), GPR_U32(ctx, 18));
    // 0x5a68a4: 0xac600034  sw          $zero, 0x34($v1)
    ctx->pc = 0x5a68a4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 0));
    // 0x5a68a8: 0x327100ff  andi        $s1, $s3, 0xFF
    ctx->pc = 0x5a68a8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
label_5a68ac:
    // 0x5a68ac: 0xc16a756  jal         func_5A9D58
    ctx->pc = 0x5A68ACu;
    SET_GPR_U32(ctx, 31, 0x5A68B4u);
    ctx->pc = 0x5A68B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A68ACu;
    // 0x5a68b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D58u, 0x5A68ACu, 0x5A68B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A68B4u;
label_5a68b4:
    // 0x5a68b4: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x5a68b4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5a68b8: 0xc16a74c  jal         func_5A9D30
    ctx->pc = 0x5A68B8u;
    SET_GPR_U32(ctx, 31, 0x5A68C0u);
    ctx->pc = 0x5A68BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A68B8u;
    // 0x5a68bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D30u, 0x5A68B8u, 0x5A68C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A68C0u;
label_5a68c0:
    // 0x5a68c0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a68c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a68c4: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x5a68c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5a68c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5a68c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a68cc: 0xc16a5f8  jal         func_5A97E0
    ctx->pc = 0x5A68CCu;
    SET_GPR_U32(ctx, 31, 0x5A68D4u);
    ctx->pc = 0x5A68D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A68CCu;
    // 0x5a68d0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A97E0u, 0x5A68CCu, 0x5A68D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A68D4u;
label_5a68d4:
    // 0x5a68d4: 0x52800004  beql        $s4, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5A68D4u;
    {
        const bool branch_taken_0x5a68d4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a68d4) {
            ctx->pc = 0x5A68D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A68D4u;
            // 0x5a68d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A68E8u;
            goto label_5a68e8;
        }
    }
    ctx->pc = 0x5A68DCu;
    // 0x5a68dc: 0xc16a8c6  jal         func_5AA318
    ctx->pc = 0x5A68DCu;
    SET_GPR_U32(ctx, 31, 0x5A68E4u);
    ctx->pc = 0x5A68E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A68DCu;
    // 0x5a68e0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA318u, 0x5A68DCu, 0x5A68E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A68E4u;
label_5a68e4:
    // 0x5a68e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5a68e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5a68e8:
    // 0x5a68e8: 0xc16a252  jal         func_5A8948
    ctx->pc = 0x5A68E8u;
    SET_GPR_U32(ctx, 31, 0x5A68F0u);
    ctx->pc = 0x5A68ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A68E8u;
    // 0x5a68ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8948u, 0x5A68E8u, 0x5A68F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A68F0u;
label_5a68f0:
    // 0x5a68f0: 0xc16a15c  jal         func_5A8570
    ctx->pc = 0x5A68F0u;
    SET_GPR_U32(ctx, 31, 0x5A68F8u);
    ctx->pc = 0x5A68F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A68F0u;
    // 0x5a68f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8570u, 0x5A68F0u, 0x5A68F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A68F8u;
label_5a68f8:
    // 0x5a68f8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5a68f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a68fc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5a68fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a6900: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5a6900u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a6904: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5a6904u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a6908: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x5a6908u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a690c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a690cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a6910: 0x3e00008  jr          $ra
    ctx->pc = 0x5A6910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A6914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A6910u;
        // 0x5a6914: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A6910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A6918u;
}
