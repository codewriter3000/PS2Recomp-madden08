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

// Function: FUN_003b0630
// Address: 0x3b0630 - 0x3b06f8
void FUN_003b0630_0x3b0630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b0630_0x3b0630");
#endif

    switch (ctx->pc) {
        case 0x3b065cu: goto label_3b065c;
        case 0x3b0670u: goto label_3b0670;
        case 0x3b0680u: goto label_3b0680;
        case 0x3b068cu: goto label_3b068c;
        case 0x3b0694u: goto label_3b0694;
        case 0x3b069cu: goto label_3b069c;
        case 0x3b06b0u: goto label_3b06b0;
        case 0x3b06c0u: goto label_3b06c0;
        case 0x3b06ccu: goto label_3b06cc;
        case 0x3b06d8u: goto label_3b06d8;
        case 0x3b06e0u: goto label_3b06e0;
        default: break;
    }

    ctx->pc = 0x3b0630u;

    // 0x3b0630: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x3b0630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x3b0634: 0x8f8243a0  lw          $v0, 0x43A0($gp)
    ctx->pc = 0x3b0634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17312)));
    // 0x3b0638: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x3b0638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x3b063c: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x3b063cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x3b0640: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b0640u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b0644: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x3b0644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x3b0648: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x3b0648u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b064c: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x3b064cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x3b0650: 0x8c51000c  lw          $s1, 0xC($v0)
    ctx->pc = 0x3b0650u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x3b0654: 0xc0ec18a  jal         func_3B0628
    ctx->pc = 0x3B0654u;
    SET_GPR_U32(ctx, 31, 0x3B065Cu);
    ctx->pc = 0x3B0658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0654u;
    // 0x3b0658: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0628u, 0x3B0654u, 0x3B065Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B065Cu;
label_3b065c:
    // 0x3b065c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3B065Cu;
    {
        const bool branch_taken_0x3b065c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b065c) {
            ctx->pc = 0x3B0660u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B065Cu;
            // 0x3b0660: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B0674u;
            goto label_3b0674;
        }
    }
    ctx->pc = 0x3B0664u;
    // 0x3b0664: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b0664u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b0668: 0xc0ec172  jal         func_3B05C8
    ctx->pc = 0x3B0668u;
    SET_GPR_U32(ctx, 31, 0x3B0670u);
    ctx->pc = 0x3B066Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0668u;
    // 0x3b066c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B05C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B05C8u, 0x3B0668u, 0x3B0670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0670u;
label_3b0670:
    // 0x3b0670: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x3b0670u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3b0674:
    // 0x3b0674: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b0674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b0678: 0xc0fe078  jal         func_3F81E0
    ctx->pc = 0x3B0678u;
    SET_GPR_U32(ctx, 31, 0x3B0680u);
    ctx->pc = 0x3B067Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0678u;
    // 0x3b067c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F81E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F81E0u, 0x3B0678u, 0x3B0680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0680u;
label_3b0680:
    // 0x3b0680: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b0680u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b0684: 0xc0ec172  jal         func_3B05C8
    ctx->pc = 0x3B0684u;
    SET_GPR_U32(ctx, 31, 0x3B068Cu);
    ctx->pc = 0x3B0688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0684u;
    // 0x3b0688: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B05C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B05C8u, 0x3B0684u, 0x3B068Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B068Cu;
label_3b068c:
    // 0x3b068c: 0xc117a02  jal         func_45E808
    ctx->pc = 0x3B068Cu;
    SET_GPR_U32(ctx, 31, 0x3B0694u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3B068Cu, 0x3B0694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B0694u;
label_3b0694:
    // 0x3b0694: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3B0694u;
    SET_GPR_U32(ctx, 31, 0x3B069Cu);
    ctx->pc = 0x3B0698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0694u;
    // 0x3b0698: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B0694u, 0x3B069Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B069Cu;
label_3b069c:
    // 0x3b069c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3b069cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b06a0: 0x240402b0  addiu       $a0, $zero, 0x2B0
    ctx->pc = 0x3b06a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 688));
    // 0x3b06a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3b06a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b06a8: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3B06A8u;
    SET_GPR_U32(ctx, 31, 0x3B06B0u);
    ctx->pc = 0x3B06ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B06A8u;
    // 0x3b06ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3B06A8u, 0x3B06B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B06B0u;
label_3b06b0:
    // 0x3b06b0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3b06b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b06b4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3b06b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b06b8: 0xc0eb858  jal         func_3AE160
    ctx->pc = 0x3B06B8u;
    SET_GPR_U32(ctx, 31, 0x3B06C0u);
    ctx->pc = 0x3B06BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B06B8u;
    // 0x3b06bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AE160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AE160u, 0x3B06B8u, 0x3B06C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B06C0u;
label_3b06c0:
    // 0x3b06c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3b06c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b06c4: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x3B06C4u;
    SET_GPR_U32(ctx, 31, 0x3B06CCu);
    ctx->pc = 0x3B06C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B06C4u;
    // 0x3b06c8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3B06C4u, 0x3B06CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B06CCu;
label_3b06cc:
    // 0x3b06cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3b06ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b06d0: 0xc0ec164  jal         func_3B0590
    ctx->pc = 0x3B06D0u;
    SET_GPR_U32(ctx, 31, 0x3B06D8u);
    ctx->pc = 0x3B06D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B06D0u;
    // 0x3b06d4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B0590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B0590u, 0x3B06D0u, 0x3B06D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B06D8u;
label_3b06d8:
    // 0x3b06d8: 0xc0ec1be  jal         func_3B06F8
    ctx->pc = 0x3B06D8u;
    SET_GPR_U32(ctx, 31, 0x3B06E0u);
    ctx->pc = 0x3B06DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B06D8u;
    // 0x3b06dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B06F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B06F8u, 0x3B06D8u, 0x3B06E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B06E0u;
label_3b06e0:
    // 0x3b06e0: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x3b06e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x3b06e4: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x3b06e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x3b06e8: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x3b06e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3b06ec: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x3b06ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3b06f0: 0x3e00008  jr          $ra
    ctx->pc = 0x3B06F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B06F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B06F0u;
        // 0x3b06f4: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B06F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B06F8u;
}
