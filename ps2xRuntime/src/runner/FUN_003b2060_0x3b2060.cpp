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

// Function: FUN_003b2060
// Address: 0x3b2060 - 0x3b20a8
void FUN_003b2060_0x3b2060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b2060_0x3b2060");
#endif

    switch (ctx->pc) {
        case 0x3b2078u: goto label_3b2078;
        case 0x3b2084u: goto label_3b2084;
        case 0x3b208cu: goto label_3b208c;
        case 0x3b209cu: goto label_3b209c;
        default: break;
    }

    ctx->pc = 0x3b2060u;

    // 0x3b2060: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b2060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b2064: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b2064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b2068: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3B2068u;
    {
        const bool branch_taken_0x3b2068 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B206Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B2068u;
        // 0x3b206c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b2068) {
            ctx->pc = 0x3B2094u;
            goto label_3b2094;
        }
    }
    ctx->pc = 0x3B2070u;
    // 0x3b2070: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B2070u;
    SET_GPR_U32(ctx, 31, 0x3B2078u);
    ctx->pc = 0x3B2074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2070u;
    // 0x3b2074: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B2070u, 0x3B2078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2078u;
label_3b2078:
    // 0x3b2078: 0x8f844500  lw          $a0, 0x4500($gp)
    ctx->pc = 0x3b2078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17664)));
    // 0x3b207c: 0xc0ec6fc  jal         func_3B1BF0
    ctx->pc = 0x3B207Cu;
    SET_GPR_U32(ctx, 31, 0x3B2084u);
    ctx->pc = 0x3B2080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B207Cu;
    // 0x3b2080: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B1BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B1BF0u, 0x3B207Cu, 0x3B2084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B2084u;
label_3b2084:
    // 0x3b2084: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B2084u;
    SET_GPR_U32(ctx, 31, 0x3B208Cu);
    ctx->pc = 0x3B2088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B2084u;
    // 0x3b2088: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B2084u, 0x3B208Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B208Cu;
label_3b208c:
    // 0x3b208c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B208Cu;
    {
        const bool branch_taken_0x3b208c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B2090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B208Cu;
        // 0x3b2090: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b208c) {
            ctx->pc = 0x3B20A0u;
            goto label_3b20a0;
        }
    }
    ctx->pc = 0x3B2094u;
label_3b2094:
    // 0x3b2094: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B2094u;
    SET_GPR_U32(ctx, 31, 0x3B209Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B2094u, 0x3B209Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B209Cu;
label_3b209c:
    // 0x3b209c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b209cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b20a0:
    // 0x3b20a0: 0x3e00008  jr          $ra
    ctx->pc = 0x3B20A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B20A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B20A0u;
        // 0x3b20a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B20A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B20A8u;
}
