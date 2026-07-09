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

// Function: FUN_003a2430
// Address: 0x3a2430 - 0x3a2474
void FUN_003a2430_0x3a2430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a2430_0x3a2430");
#endif

    switch (ctx->pc) {
        case 0x3a2448u: goto label_3a2448;
        case 0x3a2450u: goto label_3a2450;
        case 0x3a2460u: goto label_3a2460;
        case 0x3a2468u: goto label_3a2468;
        default: break;
    }

    ctx->pc = 0x3a2430u;

    // 0x3a2430: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a2430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3a2434: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a2434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a2438: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3A2438u;
    {
        const bool branch_taken_0x3a2438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A243Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2438u;
        // 0x3a243c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a2438) {
            ctx->pc = 0x3A2460u;
            goto label_3a2460;
        }
    }
    ctx->pc = 0x3A2440u;
    // 0x3a2440: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A2440u;
    SET_GPR_U32(ctx, 31, 0x3A2448u);
    ctx->pc = 0x3A2444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2440u;
    // 0x3a2444: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A2440u, 0x3A2448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2448u;
label_3a2448:
    // 0x3a2448: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A2448u;
    SET_GPR_U32(ctx, 31, 0x3A2450u);
    ctx->pc = 0x3A244Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2448u;
    // 0x3a244c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A2448u, 0x3A2450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2450u;
label_3a2450:
    // 0x3a2450: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3a2450u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2454: 0x8f823e90  lw          $v0, 0x3E90($gp)
    ctx->pc = 0x3a2454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16016)));
    // 0x3a2458: 0xc0e4364  jal         func_390D90
    ctx->pc = 0x3A2458u;
    SET_GPR_U32(ctx, 31, 0x3A2460u);
    ctx->pc = 0x3A245Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2458u;
    // 0x3a245c: 0x8c440010  lw          $a0, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x390D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x390D90u, 0x3A2458u, 0x3A2460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2460u;
label_3a2460:
    // 0x3a2460: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A2460u;
    SET_GPR_U32(ctx, 31, 0x3A2468u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2460u, 0x3A2468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2468u;
label_3a2468:
    // 0x3a2468: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a246c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A246Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A246Cu;
        // 0x3a2470: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A246Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A2474u;
}
