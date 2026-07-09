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

// Function: FUN_003a23c8
// Address: 0x3a23c8 - 0x3a242c
void FUN_003a23c8_0x3a23c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a23c8_0x3a23c8");
#endif

    switch (ctx->pc) {
        case 0x3a23e8u: goto label_3a23e8;
        case 0x3a23f4u: goto label_3a23f4;
        case 0x3a2404u: goto label_3a2404;
        case 0x3a2410u: goto label_3a2410;
        case 0x3a2418u: goto label_3a2418;
        default: break;
    }

    ctx->pc = 0x3a23c8u;

    // 0x3a23c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a23c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a23cc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a23ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a23d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a23d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a23d4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a23d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a23d8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3A23D8u;
    {
        const bool branch_taken_0x3a23d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A23DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A23D8u;
        // 0x3a23dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a23d8) {
            ctx->pc = 0x3A2410u;
            goto label_3a2410;
        }
    }
    ctx->pc = 0x3A23E0u;
    // 0x3a23e0: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A23E0u;
    SET_GPR_U32(ctx, 31, 0x3A23E8u);
    ctx->pc = 0x3A23E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A23E0u;
    // 0x3a23e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A23E0u, 0x3A23E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A23E8u;
label_3a23e8:
    // 0x3a23e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3a23e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a23ec: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A23ECu;
    SET_GPR_U32(ctx, 31, 0x3A23F4u);
    ctx->pc = 0x3A23F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A23ECu;
    // 0x3a23f0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A23ECu, 0x3A23F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A23F4u;
label_3a23f4:
    // 0x3a23f4: 0x8f843e90  lw          $a0, 0x3E90($gp)
    ctx->pc = 0x3a23f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16016)));
    // 0x3a23f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a23f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a23fc: 0xc0e87b6  jal         func_3A1ED8
    ctx->pc = 0x3A23FCu;
    SET_GPR_U32(ctx, 31, 0x3A2404u);
    ctx->pc = 0x3A2400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A23FCu;
    // 0x3a2400: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A1ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A1ED8u, 0x3A23FCu, 0x3A2404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2404u;
label_3a2404:
    // 0x3a2404: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3a2404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a2408: 0xc0e431e  jal         func_390C78
    ctx->pc = 0x3A2408u;
    SET_GPR_U32(ctx, 31, 0x3A2410u);
    ctx->pc = 0x3A240Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A2408u;
    // 0x3a240c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x390C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x390C78u, 0x3A2408u, 0x3A2410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2410u;
label_3a2410:
    // 0x3a2410: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A2410u;
    SET_GPR_U32(ctx, 31, 0x3A2418u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A2410u, 0x3A2418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A2418u;
label_3a2418:
    // 0x3a2418: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a2418u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a241c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a241cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a2420: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a2420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a2424: 0x3e00008  jr          $ra
    ctx->pc = 0x3A2424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A2428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A2424u;
        // 0x3a2428: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A2424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A242Cu;
}
