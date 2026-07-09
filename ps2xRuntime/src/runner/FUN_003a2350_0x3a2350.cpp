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

// Function: FUN_003a2350
// Address: 0x3a2350 - 0x3a23c4
void FUN_003a2350_0x3a2350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a2350_0x3a2350");
#endif

    switch (ctx->pc) {
        case 0x3a2370u: goto label_3a2370;
        case 0x3a237cu: goto label_3a237c;
        case 0x3a238cu: goto label_3a238c;
        case 0x3a2398u: goto label_3a2398;
        case 0x3a23a0u: goto label_3a23a0;
        case 0x3a23b0u: goto label_3a23b0;
        default: break;
    }

    ctx->pc = 0x3a2350u;

    // 0x3a2350: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a2350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a2354: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a2354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a2358: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a2358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a235c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a235cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a2360: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3A2360u;
    {
        const bool branch_taken_0x3a2360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A2364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2360u;
        // 0x3a2364: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2360) {
            ctx->pc = 0x3A23A8u;
            goto label_3a23a8;
        }
    }
    ctx->pc = 0x3A2368u;
    // 0x3a2368: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A2368u;
    SET_GPR_U32(ctx, 31, 0x3A2370u);
    ctx->pc = 0x3A236Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2368u;
    // 0x3a236c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A2368u, 0x3A2370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2370u;
label_3a2370:
    // 0x3a2370: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a2370u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2374: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A2374u;
    SET_GPR_U32(ctx, 31, 0x3A237Cu);
    ctx->pc = 0x3A2378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2374u;
    // 0x3a2378: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A2374u, 0x3A237Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A237Cu;
label_3a237c:
    // 0x3a237c: 0x8f843e90  lw          $a0, 0x3E90($gp)
    ctx->pc = 0x3a237cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16016)));
    // 0x3a2380: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a2380u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2384: 0xc0e87b6  jal         func_3A1ED8
    ctx->pc = 0x3A2384u;
    SET_GPR_U32(ctx, 31, 0x3A238Cu);
    ctx->pc = 0x3A2388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2384u;
    // 0x3a2388: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A1ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A1ED8u, 0x3A2384u, 0x3A238Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A238Cu;
label_3a238c:
    // 0x3a238c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a238cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2390: 0xc0e42fa  jal         func_390BE8
    ctx->pc = 0x3A2390u;
    SET_GPR_U32(ctx, 31, 0x3A2398u);
    ctx->pc = 0x3A2394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2390u;
    // 0x3a2394: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x390BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x390BE8u, 0x3A2390u, 0x3A2398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2398u;
label_3a2398:
    // 0x3a2398: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A2398u;
    SET_GPR_U32(ctx, 31, 0x3A23A0u);
    ctx->pc = 0x3A239Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2398u;
    // 0x3a239c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A2398u, 0x3A23A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A23A0u;
label_3a23a0:
    // 0x3a23a0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3A23A0u;
    {
        const bool branch_taken_0x3a23a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A23A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A23A0u;
        // 0x3a23a4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a23a0) {
            ctx->pc = 0x3A23B4u;
            goto label_3a23b4;
        }
    }
    ctx->pc = 0x3A23A8u;
label_3a23a8:
    // 0x3a23a8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A23A8u;
    SET_GPR_U32(ctx, 31, 0x3A23B0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A23A8u, 0x3A23B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A23B0u;
label_3a23b0:
    // 0x3a23b0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a23b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a23b4:
    // 0x3a23b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a23b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a23b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a23b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a23bc: 0x3e00008  jr          $ra
    ctx->pc = 0x3A23BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A23C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A23BCu;
        // 0x3a23c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A23BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A23C4u;
}
