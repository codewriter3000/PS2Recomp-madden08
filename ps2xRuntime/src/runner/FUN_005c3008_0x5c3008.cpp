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

// Function: FUN_005c3008
// Address: 0x5c3008 - 0x5c3040
void FUN_005c3008_0x5c3008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c3008_0x5c3008");
#endif

    switch (ctx->pc) {
        case 0x5c3018u: goto label_5c3018;
        case 0x5c3020u: goto label_5c3020;
        default: break;
    }

    ctx->pc = 0x5c3008u;

    // 0x5c3008: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5c3008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5c300c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5c300cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5c3010: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c3010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c3014: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5c3014u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5c3018:
    // 0x5c3018: 0xc15ffa0  jal         func_57FE80
    ctx->pc = 0x5C3018u;
    SET_GPR_U32(ctx, 31, 0x5C3020u);
    ctx->pc = 0x5C301Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3018u;
    // 0x5c301c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57FE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57FE80u, 0x5C3018u, 0x5C3020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3020u;
label_5c3020:
    // 0x5c3020: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5c3020u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5c3024: 0x2e02000c  sltiu       $v0, $s0, 0xC
    ctx->pc = 0x5c3024u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x5c3028: 0x0  nop
    ctx->pc = 0x5c3028u;
    // NOP
    // 0x5c302c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5C302Cu;
    {
        const bool branch_taken_0x5c302c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C3030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C302Cu;
        // 0x5c3030: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c302c) {
            ctx->pc = 0x5C3018u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c3018;
        }
    }
    ctx->pc = 0x5C3034u;
    // 0x5c3034: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5c3034u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c3038: 0x3e00008  jr          $ra
    ctx->pc = 0x5C3038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C303Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3038u;
        // 0x5c303c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C3038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C3040u;
}
