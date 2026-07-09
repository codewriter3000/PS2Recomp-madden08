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

// Function: FUN_00456758
// Address: 0x456758 - 0x4567fc
void FUN_00456758_0x456758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00456758_0x456758");
#endif

    switch (ctx->pc) {
        case 0x456758u: goto label_456758;
        case 0x45675cu: goto label_45675c;
        case 0x456760u: goto label_456760;
        case 0x456764u: goto label_456764;
        case 0x456768u: goto label_456768;
        case 0x45676cu: goto label_45676c;
        case 0x456770u: goto label_456770;
        case 0x456774u: goto label_456774;
        case 0x456778u: goto label_456778;
        case 0x45677cu: goto label_45677c;
        case 0x456780u: goto label_456780;
        case 0x456784u: goto label_456784;
        case 0x456788u: goto label_456788;
        case 0x45678cu: goto label_45678c;
        case 0x456790u: goto label_456790;
        case 0x456794u: goto label_456794;
        case 0x456798u: goto label_456798;
        case 0x45679cu: goto label_45679c;
        case 0x4567a0u: goto label_4567a0;
        case 0x4567a4u: goto label_4567a4;
        case 0x4567a8u: goto label_4567a8;
        case 0x4567acu: goto label_4567ac;
        case 0x4567b0u: goto label_4567b0;
        case 0x4567b4u: goto label_4567b4;
        case 0x4567b8u: goto label_4567b8;
        case 0x4567bcu: goto label_4567bc;
        case 0x4567c0u: goto label_4567c0;
        case 0x4567c4u: goto label_4567c4;
        case 0x4567c8u: goto label_4567c8;
        case 0x4567ccu: goto label_4567cc;
        case 0x4567d0u: goto label_4567d0;
        case 0x4567d4u: goto label_4567d4;
        case 0x4567d8u: goto label_4567d8;
        case 0x4567dcu: goto label_4567dc;
        case 0x4567e0u: goto label_4567e0;
        case 0x4567e4u: goto label_4567e4;
        case 0x4567e8u: goto label_4567e8;
        case 0x4567ecu: goto label_4567ec;
        case 0x4567f0u: goto label_4567f0;
        case 0x4567f4u: goto label_4567f4;
        case 0x4567f8u: goto label_4567f8;
        default: break;
    }

    ctx->pc = 0x456758u;

label_456758:
    // 0x456758: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x456758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_45675c:
    // 0x45675c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x45675cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_456760:
    // 0x456760: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x456760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_456764:
    // 0x456764: 0xc117a02  jal         func_45E808
label_456768:
    if (ctx->pc == 0x456768u) {
        ctx->pc = 0x456768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456764u;
        // 0x456768: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45676Cu;
        goto label_45676c;
    }
    ctx->pc = 0x456764u;
    SET_GPR_U32(ctx, 31, 0x45676Cu);
    ctx->pc = 0x456768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456764u;
    // 0x456768: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x456764u, 0x45676Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45676Cu;
label_45676c:
    // 0x45676c: 0xc117a80  jal         func_45EA00
label_456770:
    if (ctx->pc == 0x456770u) {
        ctx->pc = 0x456770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45676Cu;
        // 0x456770: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456774u;
        goto label_456774;
    }
    ctx->pc = 0x45676Cu;
    SET_GPR_U32(ctx, 31, 0x456774u);
    ctx->pc = 0x456770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45676Cu;
    // 0x456770: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EA00u, 0x45676Cu, 0x456774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456774u;
label_456774:
    // 0x456774: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x456774u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_456778:
    // 0x456778: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x456778u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_45677c:
    // 0x45677c: 0xc115ddc  jal         func_457770
label_456780:
    if (ctx->pc == 0x456780u) {
        ctx->pc = 0x456780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45677Cu;
        // 0x456780: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456784u;
        goto label_456784;
    }
    ctx->pc = 0x45677Cu;
    SET_GPR_U32(ctx, 31, 0x456784u);
    ctx->pc = 0x456780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45677Cu;
    // 0x456780: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457770u, 0x45677Cu, 0x456784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456784u;
label_456784:
    // 0x456784: 0xc115a00  jal         func_456800
label_456788:
    if (ctx->pc == 0x456788u) {
        ctx->pc = 0x456788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456784u;
        // 0x456788: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45678Cu;
        goto label_45678c;
    }
    ctx->pc = 0x456784u;
    SET_GPR_U32(ctx, 31, 0x45678Cu);
    ctx->pc = 0x456788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456784u;
    // 0x456788: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456800u, 0x456784u, 0x45678Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45678Cu;
label_45678c:
    // 0x45678c: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
label_456790:
    if (ctx->pc == 0x456790u) {
        ctx->pc = 0x456790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45678Cu;
        // 0x456790: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x456794u;
        goto label_456794;
    }
    ctx->pc = 0x45678Cu;
    {
        const bool branch_taken_0x45678c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45678c) {
            ctx->pc = 0x456790u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45678Cu;
            // 0x456790: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4567F0u;
            goto label_4567f0;
        }
    }
    ctx->pc = 0x456794u;
label_456794:
    // 0x456794: 0xc0f4880  jal         func_3D2200
label_456798:
    if (ctx->pc == 0x456798u) {
        ctx->pc = 0x45679Cu;
        goto label_45679c;
    }
    ctx->pc = 0x456794u;
    SET_GPR_U32(ctx, 31, 0x45679Cu);
    ctx->pc = 0x3D2200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2200u, 0x456794u, 0x45679Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45679Cu;
label_45679c:
    // 0x45679c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x45679cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_4567a0:
    // 0x4567a0: 0x846400f0  lh          $a0, 0xF0($v1)
    ctx->pc = 0x4567a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 240)));
label_4567a4:
    // 0x4567a4: 0x8c6200f4  lw          $v0, 0xF4($v1)
    ctx->pc = 0x4567a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 244)));
label_4567a8:
    // 0x4567a8: 0x40f809  jalr        $v0
label_4567ac:
    if (ctx->pc == 0x4567ACu) {
        ctx->pc = 0x4567ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4567A8u;
        // 0x4567ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4567B0u;
        goto label_4567b0;
    }
    ctx->pc = 0x4567A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x4567B0u);
        ctx->pc = 0x4567ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4567A8u;
        // 0x4567ac: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4567A8u, 0x4567B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4567B0u;
label_4567b0:
    // 0x4567b0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_4567b4:
    if (ctx->pc == 0x4567B4u) {
        ctx->pc = 0x4567B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4567B0u;
        // 0x4567b4: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4567B8u;
        goto label_4567b8;
    }
    ctx->pc = 0x4567B0u;
    {
        const bool branch_taken_0x4567b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4567B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4567B0u;
        // 0x4567b4: 0x8e020018  lw          $v0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4567b0) {
            ctx->pc = 0x4567C8u;
            goto label_4567c8;
        }
    }
    ctx->pc = 0x4567B8u;
label_4567b8:
    // 0x4567b8: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x4567b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_4567bc:
    // 0x4567bc: 0xc0f59c6  jal         func_3D6718
label_4567c0:
    if (ctx->pc == 0x4567C0u) {
        ctx->pc = 0x4567C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4567BCu;
        // 0x4567c0: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4567C4u;
        goto label_4567c4;
    }
    ctx->pc = 0x4567BCu;
    SET_GPR_U32(ctx, 31, 0x4567C4u);
    ctx->pc = 0x4567C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4567BCu;
    // 0x4567c0: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6718u, 0x4567BCu, 0x4567C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4567C4u;
label_4567c4:
    // 0x4567c4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x4567c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_4567c8:
    // 0x4567c8: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x4567c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_4567cc:
    // 0x4567cc: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x4567ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_4567d0:
    // 0x4567d0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x4567d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_4567d4:
    // 0x4567d4: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x4567d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_4567d8:
    // 0x4567d8: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x4567d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_4567dc:
    // 0x4567dc: 0x60f809  jalr        $v1
label_4567e0:
    if (ctx->pc == 0x4567E0u) {
        ctx->pc = 0x4567E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4567DCu;
        // 0x4567e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4567E4u;
        goto label_4567e4;
    }
    ctx->pc = 0x4567DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4567E4u);
        ctx->pc = 0x4567E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4567DCu;
        // 0x4567e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4567DCu, 0x4567E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4567E4u;
label_4567e4:
    // 0x4567e4: 0xc0f4880  jal         func_3D2200
label_4567e8:
    if (ctx->pc == 0x4567E8u) {
        ctx->pc = 0x4567ECu;
        goto label_4567ec;
    }
    ctx->pc = 0x4567E4u;
    SET_GPR_U32(ctx, 31, 0x4567ECu);
    ctx->pc = 0x3D2200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2200u, 0x4567E4u, 0x4567ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4567ECu;
label_4567ec:
    // 0x4567ec: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4567ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4567f0:
    // 0x4567f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4567f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4567f4:
    // 0x4567f4: 0x3e00008  jr          $ra
label_4567f8:
    if (ctx->pc == 0x4567F8u) {
        ctx->pc = 0x4567F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4567F4u;
        // 0x4567f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4567FCu;
        goto label_fallthrough_0x4567f4;
    }
    ctx->pc = 0x4567F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4567F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4567F4u;
        // 0x4567f8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4567F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4567f4:
    ctx->pc = 0x4567FCu;
}
