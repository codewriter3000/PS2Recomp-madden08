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

// Function: FUN_003973d8
// Address: 0x3973d8 - 0x397420
void FUN_003973d8_0x3973d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003973d8_0x3973d8");
#endif

    switch (ctx->pc) {
        case 0x3973f8u: goto label_3973f8;
        case 0x39740cu: goto label_39740c;
        default: break;
    }

    ctx->pc = 0x3973d8u;

    // 0x3973d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3973d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3973dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3973dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3973e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3973e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3973e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3973e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3973e8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3973e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3973ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3973ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3973f0: 0xc1197de  jal         func_465F78
    ctx->pc = 0x3973F0u;
    SET_GPR_U32(ctx, 31, 0x3973F8u);
    ctx->pc = 0x3973F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3973F0u;
    // 0x3973f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465F78u, 0x3973F0u, 0x3973F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3973F8u;
label_3973f8:
    // 0x3973f8: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3973f8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3973fc: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3973FCu;
    {
        const bool branch_taken_0x3973fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x397400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3973FCu;
        // 0x397400: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3973fc) {
            ctx->pc = 0x397410u;
            goto label_397410;
        }
    }
    ctx->pc = 0x397404u;
    // 0x397404: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x397404u;
    SET_GPR_U32(ctx, 31, 0x39740Cu);
    ctx->pc = 0x397408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x397404u;
    // 0x397408: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x397404u, 0x39740Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39740Cu;
label_39740c:
    // 0x39740c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39740cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_397410:
    // 0x397410: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x397410u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x397414: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x397414u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x397418: 0x3e00008  jr          $ra
    ctx->pc = 0x397418u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39741Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x397418u;
        // 0x39741c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x397418u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x397420u;
}
