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

// Function: sub_007F9868
// Address: 0x7f9868 - 0x7f9938
void sub_007F9868_0x7f9868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F9868_0x7f9868");
#endif

    switch (ctx->pc) {
        case 0x7f98bcu: goto label_7f98bc;
        case 0x7f98dcu: goto label_7f98dc;
        case 0x7f9900u: goto label_7f9900;
        case 0x7f990cu: goto label_7f990c;
        default: break;
    }

    ctx->pc = 0x7f9868u;

    // 0x7f9868: 0x27bdfe30  addiu       $sp, $sp, -0x1D0
    ctx->pc = 0x7f9868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966832));
    // 0x7f986c: 0x7fb001c0  sq          $s0, 0x1C0($sp)
    ctx->pc = 0x7f986cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 448), GPR_VEC(ctx, 16));
    // 0x7f9870: 0x7fb30190  sq          $s3, 0x190($sp)
    ctx->pc = 0x7f9870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 19));
    // 0x7f9874: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7f9874u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9878: 0x7fb201a0  sq          $s2, 0x1A0($sp)
    ctx->pc = 0x7f9878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 18));
    // 0x7f987c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7f987cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9880: 0x7fb40180  sq          $s4, 0x180($sp)
    ctx->pc = 0x7f9880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 20));
    // 0x7f9884: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x7f9884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9888: 0x7fb50170  sq          $s5, 0x170($sp)
    ctx->pc = 0x7f9888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 21));
    // 0x7f988c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x7f988cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9890: 0x7fb101b0  sq          $s1, 0x1B0($sp)
    ctx->pc = 0x7f9890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 17));
    // 0x7f9894: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x7f9894u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9898: 0xffbf0160  sd          $ra, 0x160($sp)
    ctx->pc = 0x7f9898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 31));
    // 0x7f989c: 0x140902d  daddu       $s2, $t2, $zero
    ctx->pc = 0x7f989cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f98a0: 0x16400003  bnez        $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F98A0u;
    {
        const bool branch_taken_0x7f98a0 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F98A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F98A0u;
        // 0x7f98a4: 0x120282d  daddu       $a1, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f98a0) {
            ctx->pc = 0x7F98B0u;
            goto label_7f98b0;
        }
    }
    ctx->pc = 0x7F98A8u;
    // 0x7f98a8: 0x51600001  beql        $t3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7F98A8u;
    {
        const bool branch_taken_0x7f98a8 = (GPR_U64(ctx, 11) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f98a8) {
            ctx->pc = 0x7F98ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F98A8u;
            // 0x7f98ac: 0x3a0902d  daddu       $s2, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F98B0u;
            goto label_7f98b0;
        }
    }
    ctx->pc = 0x7F98B0u;
label_7f98b0:
    // 0x7f98b0: 0x27a60150  addiu       $a2, $sp, 0x150
    ctx->pc = 0x7f98b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x7f98b4: 0xc1fe042  jal         func_7F8108
    ctx->pc = 0x7F98B4u;
    SET_GPR_U32(ctx, 31, 0x7F98BCu);
    ctx->pc = 0x7F98B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F98B4u;
    // 0x7f98b8: 0x27a70154  addiu       $a3, $sp, 0x154 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8108u, 0x7F98B4u, 0x7F98BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F98BCu;
label_7f98bc:
    // 0x7f98bc: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7F98BCu;
    {
        const bool branch_taken_0x7f98bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F98C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F98BCu;
        // 0x7f98c0: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f98bc) {
            ctx->pc = 0x7F9910u;
            goto label_7f9910;
        }
    }
    ctx->pc = 0x7F98C4u;
    // 0x7f98c4: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x7f98c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7f98c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7f98c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f98cc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7f98ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f98d0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7f98d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f98d4: 0xc202414  jal         func_809050
    ctx->pc = 0x7F98D4u;
    SET_GPR_U32(ctx, 31, 0x7F98DCu);
    ctx->pc = 0x7F98D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F98D4u;
    // 0x7f98d8: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x809050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x809050u, 0x7F98D4u, 0x7F98DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F98DCu;
label_7f98dc:
    // 0x7f98dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7f98dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f98e0: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x7F98E0u;
    {
        const bool branch_taken_0x7f98e0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F98E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F98E0u;
        // 0x7f98e4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f98e0) {
            ctx->pc = 0x7F9910u;
            goto label_7f9910;
        }
    }
    ctx->pc = 0x7F98E8u;
    // 0x7f98e8: 0x8fa70154  lw          $a3, 0x154($sp)
    ctx->pc = 0x7f98e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x7f98ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7f98ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f98f0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x7f98f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f98f4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x7f98f4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f98f8: 0xc20308e  jal         func_80C238
    ctx->pc = 0x7F98F8u;
    SET_GPR_U32(ctx, 31, 0x7F9900u);
    ctx->pc = 0x7F98FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F98F8u;
    // 0x7f98fc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80C238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80C238u, 0x7F98F8u, 0x7F9900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F9900u;
label_7f9900:
    // 0x7f9900: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7f9900u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f9904: 0xc2024d2  jal         func_809348
    ctx->pc = 0x7F9904u;
    SET_GPR_U32(ctx, 31, 0x7F990Cu);
    ctx->pc = 0x7F9908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F9904u;
    // 0x7f9908: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x809348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x809348u, 0x7F9904u, 0x7F990Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F990Cu;
label_7f990c:
    // 0x7f990c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7f990cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7f9910:
    // 0x7f9910: 0x7bb001c0  lq          $s0, 0x1C0($sp)
    ctx->pc = 0x7f9910u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x7f9914: 0x7bb101b0  lq          $s1, 0x1B0($sp)
    ctx->pc = 0x7f9914u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x7f9918: 0x7bb201a0  lq          $s2, 0x1A0($sp)
    ctx->pc = 0x7f9918u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x7f991c: 0x7bb30190  lq          $s3, 0x190($sp)
    ctx->pc = 0x7f991cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x7f9920: 0x7bb40180  lq          $s4, 0x180($sp)
    ctx->pc = 0x7f9920u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x7f9924: 0x7bb50170  lq          $s5, 0x170($sp)
    ctx->pc = 0x7f9924u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x7f9928: 0xdfbf0160  ld          $ra, 0x160($sp)
    ctx->pc = 0x7f9928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x7f992c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F992Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F9930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F992Cu;
        // 0x7f9930: 0x27bd01d0  addiu       $sp, $sp, 0x1D0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F992Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F9934u;
    // 0x7f9934: 0x0  nop
    ctx->pc = 0x7f9934u;
    // NOP
}
