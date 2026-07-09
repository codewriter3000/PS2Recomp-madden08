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

// Function: sub_001CC2F8
// Address: 0x1cc2f8 - 0x1cc430
void sub_001CC2F8_0x1cc2f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CC2F8_0x1cc2f8");
#endif

    switch (ctx->pc) {
        case 0x1cc30cu: goto label_1cc30c;
        case 0x1cc31cu: goto label_1cc31c;
        case 0x1cc324u: goto label_1cc324;
        case 0x1cc338u: goto label_1cc338;
        case 0x1cc348u: goto label_1cc348;
        case 0x1cc35cu: goto label_1cc35c;
        case 0x1cc370u: goto label_1cc370;
        case 0x1cc380u: goto label_1cc380;
        case 0x1cc390u: goto label_1cc390;
        case 0x1cc3a0u: goto label_1cc3a0;
        case 0x1cc3b0u: goto label_1cc3b0;
        case 0x1cc3c0u: goto label_1cc3c0;
        case 0x1cc3d4u: goto label_1cc3d4;
        case 0x1cc3e8u: goto label_1cc3e8;
        case 0x1cc400u: goto label_1cc400;
        case 0x1cc418u: goto label_1cc418;
        default: break;
    }

    ctx->pc = 0x1cc2f8u;

    // 0x1cc2f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1cc2f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1cc2fc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1cc2fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1cc300: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1cc300u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1cc304: 0xc072870  jal         func_1CA1C0
    ctx->pc = 0x1CC304u;
    SET_GPR_U32(ctx, 31, 0x1CC30Cu);
    ctx->pc = 0x1CC308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC304u;
    // 0x1cc308: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CA1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CA1C0u, 0x1CC304u, 0x1CC30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC30Cu;
label_1cc30c:
    // 0x1cc30c: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x1cc30cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x1cc310: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1cc310u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc314: 0xc0724ca  jal         func_1C9328
    ctx->pc = 0x1CC314u;
    SET_GPR_U32(ctx, 31, 0x1CC31Cu);
    ctx->pc = 0x1CC318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC314u;
    // 0x1cc318: 0x24843b08  addiu       $a0, $a0, 0x3B08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C9328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9328u, 0x1CC314u, 0x1CC31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC31Cu;
label_1cc31c:
    // 0x1cc31c: 0xc0726ae  jal         func_1C9AB8
    ctx->pc = 0x1CC31Cu;
    SET_GPR_U32(ctx, 31, 0x1CC324u);
    ctx->pc = 0x1CC320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC31Cu;
    // 0x1cc320: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C9AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9AB8u, 0x1CC31Cu, 0x1CC324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC324u;
label_1cc324:
    // 0x1cc324: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cc324u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc328: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1CC328u;
    {
        const bool branch_taken_0x1cc328 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc328) {
            ctx->pc = 0x1CC378u;
            goto label_1cc378;
        }
    }
    ctx->pc = 0x1CC330u;
    // 0x1cc330: 0xc19b566  jal         func_66D598
    ctx->pc = 0x1CC330u;
    SET_GPR_U32(ctx, 31, 0x1CC338u);
    ctx->pc = 0x66D598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D598u, 0x1CC330u, 0x1CC338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC338u;
label_1cc338:
    // 0x1cc338: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1CC338u;
    {
        const bool branch_taken_0x1cc338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc338) {
            ctx->pc = 0x1CC360u;
            goto label_1cc360;
        }
    }
    ctx->pc = 0x1CC340u;
    // 0x1cc340: 0xc072ed0  jal         func_1CBB40
    ctx->pc = 0x1CC340u;
    SET_GPR_U32(ctx, 31, 0x1CC348u);
    ctx->pc = 0x1CBB40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBB40u, 0x1CC340u, 0x1CC348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC348u;
label_1cc348:
    // 0x1cc348: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cc348u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc34c: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1CC34Cu;
    {
        const bool branch_taken_0x1cc34c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc34c) {
            ctx->pc = 0x1CC378u;
            goto label_1cc378;
        }
    }
    ctx->pc = 0x1CC354u;
    // 0x1cc354: 0xc072f16  jal         func_1CBC58
    ctx->pc = 0x1CC354u;
    SET_GPR_U32(ctx, 31, 0x1CC35Cu);
    ctx->pc = 0x1CBC58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CBC58u, 0x1CC354u, 0x1CC35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC35Cu;
label_1cc35c:
    // 0x1cc35c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1cc35cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1cc360:
    // 0x1cc360: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CC360u;
    {
        const bool branch_taken_0x1cc360 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc360) {
            ctx->pc = 0x1CC378u;
            goto label_1cc378;
        }
    }
    ctx->pc = 0x1CC368u;
    // 0x1cc368: 0xc0725b6  jal         func_1C96D8
    ctx->pc = 0x1CC368u;
    SET_GPR_U32(ctx, 31, 0x1CC370u);
    ctx->pc = 0x1C96D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C96D8u, 0x1CC368u, 0x1CC370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC370u;
label_1cc370:
    // 0x1cc370: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1CC370u;
    {
        const bool branch_taken_0x1cc370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC370u;
        // 0x1cc374: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc370) {
            ctx->pc = 0x1CC380u;
            goto label_1cc380;
        }
    }
    ctx->pc = 0x1CC378u;
label_1cc378:
    // 0x1cc378: 0xc0725b6  jal         func_1C96D8
    ctx->pc = 0x1CC378u;
    SET_GPR_U32(ctx, 31, 0x1CC380u);
    ctx->pc = 0x1C96D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C96D8u, 0x1CC378u, 0x1CC380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC380u;
label_1cc380:
    // 0x1cc380: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CC380u;
    {
        const bool branch_taken_0x1cc380 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc380) {
            ctx->pc = 0x1CC398u;
            goto label_1cc398;
        }
    }
    ctx->pc = 0x1CC388u;
    // 0x1cc388: 0xc07260a  jal         func_1C9828
    ctx->pc = 0x1CC388u;
    SET_GPR_U32(ctx, 31, 0x1CC390u);
    ctx->pc = 0x1C9828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9828u, 0x1CC388u, 0x1CC390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC390u;
label_1cc390:
    // 0x1cc390: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1CC390u;
    {
        const bool branch_taken_0x1cc390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC390u;
        // 0x1cc394: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc390) {
            ctx->pc = 0x1CC3A0u;
            goto label_1cc3a0;
        }
    }
    ctx->pc = 0x1CC398u;
label_1cc398:
    // 0x1cc398: 0xc07260a  jal         func_1C9828
    ctx->pc = 0x1CC398u;
    SET_GPR_U32(ctx, 31, 0x1CC3A0u);
    ctx->pc = 0x1C9828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C9828u, 0x1CC398u, 0x1CC3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC3A0u;
label_1cc3a0:
    // 0x1cc3a0: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1CC3A0u;
    {
        const bool branch_taken_0x1cc3a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cc3a0) {
            ctx->pc = 0x1CC3B8u;
            goto label_1cc3b8;
        }
    }
    ctx->pc = 0x1CC3A8u;
    // 0x1cc3a8: 0xc074bca  jal         func_1D2F28
    ctx->pc = 0x1CC3A8u;
    SET_GPR_U32(ctx, 31, 0x1CC3B0u);
    ctx->pc = 0x1D2F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2F28u, 0x1CC3A8u, 0x1CC3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC3B0u;
label_1cc3b0:
    // 0x1cc3b0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1CC3B0u;
    {
        const bool branch_taken_0x1cc3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC3B0u;
        // 0x1cc3b4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc3b0) {
            ctx->pc = 0x1CC3C0u;
            goto label_1cc3c0;
        }
    }
    ctx->pc = 0x1CC3B8u;
label_1cc3b8:
    // 0x1cc3b8: 0xc074bca  jal         func_1D2F28
    ctx->pc = 0x1CC3B8u;
    SET_GPR_U32(ctx, 31, 0x1CC3C0u);
    ctx->pc = 0x1D2F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D2F28u, 0x1CC3B8u, 0x1CC3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC3C0u;
label_1cc3c0:
    // 0x1cc3c0: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1CC3C0u;
    {
        const bool branch_taken_0x1cc3c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CC3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC3C0u;
        // 0x1cc3c4: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc3c0) {
            ctx->pc = 0x1CC3DCu;
            goto label_1cc3dc;
        }
    }
    ctx->pc = 0x1CC3C8u;
    // 0x1cc3c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cc3c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc3cc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CC3CCu;
    SET_GPR_U32(ctx, 31, 0x1CC3D4u);
    ctx->pc = 0x1CC3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC3CCu;
    // 0x1cc3d0: 0x24a540f8  addiu       $a1, $a1, 0x40F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CC3CCu, 0x1CC3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC3D4u;
label_1cc3d4:
    // 0x1cc3d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1CC3D4u;
    {
        const bool branch_taken_0x1cc3d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC3D4u;
        // 0x1cc3d8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc3d4) {
            ctx->pc = 0x1CC3E8u;
            goto label_1cc3e8;
        }
    }
    ctx->pc = 0x1CC3DCu;
label_1cc3dc:
    // 0x1cc3dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cc3dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc3e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CC3E0u;
    SET_GPR_U32(ctx, 31, 0x1CC3E8u);
    ctx->pc = 0x1CC3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC3E0u;
    // 0x1cc3e4: 0x24a540f8  addiu       $a1, $a1, 0x40F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16632));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CC3E0u, 0x1CC3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC3E8u;
label_1cc3e8:
    // 0x1cc3e8: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1CC3E8u;
    {
        const bool branch_taken_0x1cc3e8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1CC3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC3E8u;
        // 0x1cc3ec: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc3e8) {
            ctx->pc = 0x1CC408u;
            goto label_1cc408;
        }
    }
    ctx->pc = 0x1CC3F0u;
    // 0x1cc3f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cc3f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc3f4: 0x24a540d8  addiu       $a1, $a1, 0x40D8
    ctx->pc = 0x1cc3f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16600));
    // 0x1cc3f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CC3F8u;
    SET_GPR_U32(ctx, 31, 0x1CC400u);
    ctx->pc = 0x1CC3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC3F8u;
    // 0x1cc3fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CC3F8u, 0x1CC400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC400u;
label_1cc400:
    // 0x1cc400: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1CC400u;
    {
        const bool branch_taken_0x1cc400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1CC404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC400u;
        // 0x1cc404: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1cc400) {
            ctx->pc = 0x1CC418u;
            goto label_1cc418;
        }
    }
    ctx->pc = 0x1CC408u;
label_1cc408:
    // 0x1cc408: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cc408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc40c: 0x24a540d8  addiu       $a1, $a1, 0x40D8
    ctx->pc = 0x1cc40cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16600));
    // 0x1cc410: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CC410u;
    SET_GPR_U32(ctx, 31, 0x1CC418u);
    ctx->pc = 0x1CC414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CC410u;
    // 0x1cc414: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CC410u, 0x1CC418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CC418u;
label_1cc418:
    // 0x1cc418: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1cc418u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cc41c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1cc41cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cc420: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1cc420u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cc424: 0x3e00008  jr          $ra
    ctx->pc = 0x1CC424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CC428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CC424u;
        // 0x1cc428: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CC424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CC42Cu;
    // 0x1cc42c: 0x0  nop
    ctx->pc = 0x1cc42cu;
    // NOP
}
