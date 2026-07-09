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

// Function: FUN_00234348
// Address: 0x234348 - 0x234388
void FUN_00234348_0x234348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00234348_0x234348");
#endif

    switch (ctx->pc) {
        case 0x234358u: goto label_234358;
        default: break;
    }

    ctx->pc = 0x234348u;

    // 0x234348: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x234348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23434c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23434cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x234350: 0xc11be70  jal         func_46F9C0
    ctx->pc = 0x234350u;
    SET_GPR_U32(ctx, 31, 0x234358u);
    ctx->pc = 0x46F9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9C0u, 0x234350u, 0x234358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234358u;
label_234358:
    // 0x234358: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x234358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x23435c: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x23435cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x234360: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x234360u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x234364: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x234364u;
    {
        const bool branch_taken_0x234364 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x234364) {
            ctx->pc = 0x234368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x234364u;
            // 0x234368: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x23436Cu;
            goto label_23436c;
        }
    }
    ctx->pc = 0x23436Cu;
label_23436c:
    // 0x23436c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23436cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x234370: 0x2012  mflo        $a0
    ctx->pc = 0x234370u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x234374: 0x3010  mfhi        $a2
    ctx->pc = 0x234374u;
    SET_GPR_U64(ctx, 6, ctx->hi);
    // 0x234378: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x234378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x23437c: 0x86100a  movz        $v0, $a0, $a2
    ctx->pc = 0x23437cu;
    if (GPR_U64(ctx, 6) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x234380: 0x3e00008  jr          $ra
    ctx->pc = 0x234380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x234384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234380u;
        // 0x234384: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x234380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x234388u;
}
