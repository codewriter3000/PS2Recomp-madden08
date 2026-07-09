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

// Function: FUN_003ada00
// Address: 0x3ada00 - 0x3ada38
void FUN_003ada00_0x3ada00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ada00_0x3ada00");
#endif

    switch (ctx->pc) {
        case 0x3ada1cu: goto label_3ada1c;
        case 0x3ada2cu: goto label_3ada2c;
        default: break;
    }

    ctx->pc = 0x3ada00u;

    // 0x3ada00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ada00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ada04: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3ada04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3ada08: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3ADA08u;
    {
        const bool branch_taken_0x3ada08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ADA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADA08u;
        // 0x3ada0c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ada08) {
            ctx->pc = 0x3ADA24u;
            goto label_3ada24;
        }
    }
    ctx->pc = 0x3ADA10u;
    // 0x3ada10: 0x8f854358  lw          $a1, 0x4358($gp)
    ctx->pc = 0x3ada10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17240)));
    // 0x3ada14: 0xc0eb79a  jal         func_3ADE68
    ctx->pc = 0x3ADA14u;
    SET_GPR_U32(ctx, 31, 0x3ADA1Cu);
    ctx->pc = 0x3ADA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ADA14u;
    // 0x3ada18: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ADE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ADE68u, 0x3ADA14u, 0x3ADA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADA1Cu;
label_3ada1c:
    // 0x3ada1c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3ADA1Cu;
    {
        const bool branch_taken_0x3ada1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ADA20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADA1Cu;
        // 0x3ada20: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ada1c) {
            ctx->pc = 0x3ADA2Cu;
            goto label_3ada2c;
        }
    }
    ctx->pc = 0x3ADA24u;
label_3ada24:
    // 0x3ada24: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3ADA24u;
    SET_GPR_U32(ctx, 31, 0x3ADA2Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3ADA24u, 0x3ADA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ADA2Cu;
label_3ada2c:
    // 0x3ada2c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3ada2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ada30: 0x3e00008  jr          $ra
    ctx->pc = 0x3ADA30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ADA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ADA30u;
        // 0x3ada34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ADA30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ADA38u;
}
